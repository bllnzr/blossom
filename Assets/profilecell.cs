
using UnityEngine;
using PolyAndCode.UI;
using UnityEngine.UI;
using System.Collections;
using System.Collections.Generic;


public class profilecell : MonoBehaviour , ICell
{
    public Text namelabel;
    public Text relation;
    public Text distance;
    public RawImage profileimage;
    //Model
   
    private int _cellIndex;

    public Firebase_Provider firebase;

    string desig_id;

    Dictionary<string, object> cell_data = new Dictionary<string, object>();

    profiles_filter filter;

    public GameObject hider;
    float dist;
    private void Start()
    {
        //Can also be done in the inspector
        GetComponent<Button>().onClick.AddListener(ButtonListener);
       
    }

    //This is called from the SetCell method in DataSource
    string nam = "Loading..";
    int cal_age = 0;

   IEnumerator waitfordata()
    {
        
        Debug.Log(filter.type);
        while (true)
        {
            namelabel.text = nam;
            distance.text = cal_age.ToString() + " yrs";
            Debug.Log("Name " + nam);

            if (cell_data.ContainsKey("Type"))
            {
               
                string aut = "";
                if (cell_data.ContainsKey("nurodiversity")) aut = cell_data["nurodiversity"].ToString();
                else aut = cell_data["child_nurodiversity"].ToString();

                Debug.Log("--------------------FILTER DATA-----------------------------");
                Debug.Log(cell_data["Type"].ToString());
                Debug.Log(filter.inst_.type);
                Debug.Log(cell_data["gender"].ToString());
                Debug.Log(filter.inst_.gender());
                Debug.Log(cell_data["place"].ToString());
                Debug.Log(filter.inst_.nationality);
                Debug.Log(cal_age.ToString());
                Debug.Log(filter.inst_.minAge);
                Debug.Log(filter.inst_.maxAge);
                Debug.Log(aut);
                Debug.Log(filter.inst_.senstivity);

                Debug.Log("--------------------FILTER DATA-----------------------------");

                if (cell_data["Type"].ToString() == filter.inst_.type
                   && cell_data["gender"].ToString() == filter.inst_.gender()
                   && cal_age <= filter.inst_.minAge
                   && cal_age <= filter.inst_.maxAge
                   && cell_data["place"].ToString() == filter.inst_.nationality
                   && aut == filter.inst_.senstivity
                   && dist >=  filter.inst_.minDistance
                   && dist <=  filter.inst_.maxDistance) hider.SetActive(false);
                else hider.SetActive(true);

                
            }
            yield return new WaitForSeconds(1f);
        }

       
    }
    
    
    public void ConfigureCell(string id, int cellIndex, Firebase_Provider provider ,profiles_filter filter_ , float distance)
    {
        _cellIndex = cellIndex;

        firebase = provider;
        desig_id = id;

        filter = filter_;

        dist = distance;

        StartCoroutine(waitfordata());

         



    firebase.getotheruserdata(id,

            (data) =>
            {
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
                  
                    var birthday = System.DateTime.Parse(data["birthday"].ToString());
                     cal_age = System.DateTime.Now.Year - birthday.Year;
                   
                }

                // interests.text = data["intrests"].ToString();







                cell_data = data;





            }
            ,
            (error) =>
            {
                Debug.Log("error  getting user data with uid " + id + " " + error);
            }

            


            );

       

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
