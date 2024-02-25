
using UnityEngine;
using PolyAndCode.UI;
using UnityEngine.UI;
using System.Collections;
using System.Collections.Generic;


public class profilecell : MonoBehaviour , ICell
{
    public Text namelabel;
   
    public Text distance;
    public RawImage profileimage;
    //Model
   
    private int _cellIndex;

    public Firebase_Provider firebase;

    string desig_id;

    Dictionary<string, object> cell_data = new Dictionary<string, object>();

   

   
    float dist;
    private void Start()
    {
        //Can also be done in the inspector
        GetComponent<Button>().onClick.AddListener(ButtonListener);
       
    }

    //This is called from the SetCell method in DataSource
    string nam = "Loading..";
    int cal_age = 0;

   
    
    
    public void ConfigureCell(string id, int cellIndex, Firebase_Provider provider ,Dictionary<string,object> data, float distan)
    {
        _cellIndex = cellIndex;

        firebase = provider;
        desig_id = id;

       

        dist = distan;

       // StartCoroutine(waitfordata());

         



   
                nam = data["name"].ToString();
       
                Debug.Log("Name " + nam);
                
                if (data.ContainsKey("child_name"))
                {

                    if (data["gender"].ToString() == "male")
                    {
                       nam = nam + " ,Dad of " + data["child_name"].ToString();
                    }
                    else
                    {
                        nam = nam +  " ,Mom of " + data["child_name"].ToString();
                    }

                    var birthday = System.DateTime.Parse(data["child_birthday"].ToString());
                     cal_age = System.DateTime.Now.Year - birthday.Year;
          

        }
                else
                {
                  
                    var birthday = System.DateTime.Parse(data["brthday"].ToString());
                     cal_age = System.DateTime.Now.Year - birthday.Year;
                   
                }

        // interests.text = data["intrests"].ToString();

        namelabel.text = nam;
        distance.text = dist.ToString() + "m";





        cell_data = data;





           

       

        firebase.get_userselfie(id,

          (path) =>
          {

              Texture2D texture = NativeCamera.LoadImageAtPath(path);
              profileimage.texture = texture;

          }
          ,

           (error) =>
           {

               MobileUtils.ShowNativeNotification("Error loding profile", "Cant load profile image", "ok");

           }
          );

    }

   

    private void ButtonListener()
    {
     //   Debug.Log("Index : " + _cellIndex + ", Name : " + _contactInfo.Name + ", Gender : " + _contactInfo.Gender);
    }
}
