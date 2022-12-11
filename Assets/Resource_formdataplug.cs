using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using System;

public class Resource_formdataplug : MonoBehaviour
{
    public enum Resource_Questions
    {
        name,
       type,
       adress,
       openhours
    }

    public Resource_Questions question;

    public InputField field;
    public Dropdown dropdown;
    public string dropdownoption;

    public scroll2center nextdisplay;

    Istaake.Locations.Location loc;

    public open_day_time day_time;
    private void Start()
    {
        dropdownoption = null;
     
            if (question == Resource_Questions.type) initdropdown();
        
        

    }

    public void setlocation(Istaake.Locations.Location val)
    {
        loc = val;
        Debug.Log(val.longitude);
    }
    public void initdropdown()
    {

        dropdown.ClearOptions();
        List<string> interests = new List<string>()
       {
         "Singing"
       };
        dropdown.AddOptions(interests);

        dropdownval(0);

    }

    public void next()
    {
        if ( question == Resource_Questions.openhours)
        {

            nextdisplay.bring();

            return;
        }
       else if (question == Resource_Questions.adress)
        {

            if (loc != null) nextdisplay.bring();
            else MobileUtils.ShowNativeNotification("Invalid Adress", "Adress cant be found please try something else", "Ok");

            return;
        }
        else if (question == Resource_Questions.name)
        {

            ValidatedInputField fieldvalidate = field.GetComponent<ValidatedInputField>();
            fieldvalidate.Validators = new List<Func<ValidatedInputField, bool>> {
            ValidatedInputField.GetNonEmptyValidator(2) };
            if (fieldvalidate.Validate()) nextdisplay.bring();

            return;
        }
        else if(question == Resource_Questions.type)
        {
            if (dropdownoption != null) nextdisplay.bring();
        }
    }

    public Dictionary<string,string> getdata()
    {
        Dictionary<string, string> data = new Dictionary<string, string>();


        if (question == Resource_Questions.openhours)
        {

            var list = day_time.day_prop;

            foreach(var day in list)
            {
                data.Add(day.day,day.opentime+"-"+day.closetime);
            }

           
        }
        else if (question == Resource_Questions.adress)
        {

            data.Add("lat", loc.latitude.ToString());
            data.Add("long", loc.longitude.ToString());
            data.Add("loc", loc.name);
            
        }
        else if (question == Resource_Questions.name)
        {

            data.Add("name", field.text);

           
        }
        else if (question == Resource_Questions.type)
        {
           data.Add("type" , dropdownoption);
        }




        return data;

    }

        public void dropdownval(int val)
    {
        
        dropdownoption = dropdown.options.GetByIndexModulo(val).text;

    }
}
