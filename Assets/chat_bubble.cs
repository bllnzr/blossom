using UnityEngine;
using PolyAndCode.UI;
using UnityEngine.UI;
using System.Collections;
using System.Collections.Generic;
public class chat_bubble : MonoBehaviour , ICell
{
    public Text namelabel;
    public Text chat;

    Texture2D profile_img;
    
    public RawImage profileimage;
    //Model

    private int _cellIndex;

    public Firebase_Provider firebase;

    string desig_id;

    Dictionary<string, object> cell_data = new Dictionary<string, object>();

   

    
   
    private void Start()
    {
        //Can also be done in the inspector
        GetComponent<Button>().onClick.AddListener(ButtonListener);
        StartCoroutine(waitfordata());

    }

    //This is called from the SetCell method in DataSource
    string nam ;
    int cal_age = 0;
    string channel;
   


    public void ConfigureCell(string id, int cellIndex, Firebase_Provider provider, string channel_)
    {
        _cellIndex = cellIndex;

        firebase = provider;
        desig_id = id;



        channel = channel_;



        firebase.getotheruserdata(id,

          (data) =>
          {
             nam = data["name"].ToString();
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
              profile_img = texture;
          }
          ,

           (error) =>
           {

               MobileUtils.ShowNativeNotification("Error loding profile", "Cant load profile image", "ok");

           }
          );

    }

    IEnumerator waitfordata()
    {

       
        while (nam == null)
        {

            yield return new WaitForSeconds(.1f);
           
           
        }
        namelabel.text = nam;

    }


   

    public void ButtonListener()
    {
        GetComponentInParent<chat_view>().on_id_seleccted(desig_id , profile_img , namelabel.text , channel);
    }
}
