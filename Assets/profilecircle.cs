using System.Collections;
using System.Collections.Generic;
using System.Linq;
using UnityEngine;
using UnityEngine.UI;
public class profilecircle : MonoBehaviour
{
    public string desig_id;
    public RawImage profileimage;
    public Firebase_Provider firebase;
    public Text user_name;
    public Text relation;
    public Text age;
    public Text interests;

    public GameObject box;

    Dictionary<string, object> cell_data = new Dictionary<string, object>();
    public int age_;
    string interest;
    string relation_text;
    private void Start()
    {
        Debug.Log("Profile circ spaned");
      var trans =  GetComponent<RectTransform>();

        if(trans.position.x<0)
        {
            box.GetComponent<RectTransform>().position.Set(140,0,0);
        }
        else
        {
            box.GetComponent<RectTransform>().position.Set(-140, 0,0);
        }
        // StartCoroutine(waitfordata());
        apply_filter();
    }

    public GameObject hider;
    public  profiles_filter filter;
    public float dist;
   public void apply_filter()
    {

        Debug.Log("Type -"  + filter.inst_.type);
        


            if (cell_data.ContainsKey("Type"))
            {
                user_name.text = cell_data["name"].ToString()+", "+relation_text;
                interests.text = cell_data["intrests"].ToString();
                age.text = age_ + " yrs ";
                string aut = "";
                if (cell_data.ContainsKey("nurodiversity")) aut = cell_data["nurodiversity"].ToString();
                else aut = cell_data["child_nurodiversity"].ToString();

               Debug.Log("--------------------FILTER DATA-----------------------------");
                Debug.Log("Type " + cell_data["Type"].ToString());
                Debug.Log("Type filter " + filter.inst_.type);
                Debug.Log(cell_data["gender"].ToString());
                Debug.Log(filter.inst_.gender());
                Debug.Log(cell_data["place"].ToString());
                Debug.Log(filter.inst_.nationality);
                Debug.Log("age " + age_.ToString());
                Debug.Log("age min " + filter.inst_.minAge);
              
                Debug.Log("age max " + filter.inst_.maxAge);

                Debug.Log("distance " + "");
                Debug.Log("dist min " + filter.minDistance_disp.ToString());

                Debug.Log("age max " + filter.maxDistance_disp.ToString());
                Debug.Log(aut);
                Debug.Log(filter.inst_.senstivity);

                Debug.Log("--------------------FILTER DATA-----------------------------");
             

                if (cell_data["Type"].ToString() == filter.inst_.type
                   && cell_data["gender"].ToString() == filter.inst_.gender()
                   && age_ <= filter.inst_.minAge
                   && age_ <= filter.inst_.maxAge
                   && cell_data["place"].ToString() == filter.inst_.nationality
                   && aut == filter.inst_.senstivity
                   && dist >= filter.inst_.minDistance
                   && dist <= filter.inst_.maxDistance) hider.SetActive(false);
                else hider.SetActive(true);


            }
           // yield return new WaitForSeconds(1f);
        


    }

    public GameObject frien_button;

    public string Randomname()
    {
        const string glyphs = "abcdefghijklmnopqrstuvwxyz0123456789";
        int charAmount = UnityEngine.Random.Range(4, 8);
        string myString = "";
        for (int i = 0; i < charAmount; i++)
        {
            myString += glyphs[UnityEngine.Random.Range(0, glyphs.Length)];
        }
        return myString;
    }

    public void add_this_friend()
    {

        firebase.add_friend(desig_id, 
            () =>
            {
                MobileUtils.ShowNativeNotification("Added to friends", "You are now friends with " + cell_data["name"].ToString(), "Ok");
                frien_button.SetActive(false);

            },
            (error) =>
            {
                MobileUtils.ShowNativeNotification("Error", "Could'nt add to friends " + error, "Ok");
            },

            "channel_"+Randomname()
            
            );

    }
    public void setup(string id)
    {
        desig_id = id;
        
        firebase.get_userselfie(id,

            (path) =>
            {

                Texture2D texture = NativeCamera.LoadImageAtPath(path);
                profileimage.texture = texture;

            }
            ,

             (error) =>
             {

                 MobileUtils.ShowNativeNotification("Error loding profile", "Cant load profile image","ok");

             }
            );
        Debug.Log("Got profile data for " + id);
        firebase.getotheruserdata(id,

            (data) =>
            {
                Debug.Log("Got profile data for" + data["name"].ToString());
                
               
                if(data.ContainsKey("child_name"))
                {

                    if(data["gender"].ToString()== "male")
                    {
                        relation_text = "Dad of " + data["child_name"].ToString();
                    }
                    else
                    {
                        relation_text = "Mom of " + data["child_name"].ToString();
                    }

                    var birthday = System.DateTime.Parse(data["child_birthday"].ToString());
                    int cal_age = System.DateTime.Now.Year - birthday.Year;
                    
                    age_ = cal_age;

                }
                else
                {
                    relation_text = "";
                    var birthday = System.DateTime.Parse(data["brthday"].ToString());
                    int cal_age = System.DateTime.Now.Year - birthday.Year;
                    
                    age_ = cal_age;
                }

               
                
                cell_data = data;
                
            }
            ,
            (error) =>
            {
                Debug.Log("error  getting user data with uid " + id);
            }




            );

    }
}
