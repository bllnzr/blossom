using Shared.Model;
using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class chat_inst_handler : MonoBehaviour
{
  public  RawImage userImage;
   public Text user_name;
    public string chat_id;
    

    public FiveMinuteChat.ChatConnectionBehavior cat_behaviour;
    public void setup_profile(Texture2D img , string nam , string chanel_)
    {
       
        userImage.texture = img;
        user_name.text = nam;
        chat_id = chanel_;

        Debug.Log("chat channel " + chat_id);
   
        
        cat_behaviour.ChannelJoined += OnChannelJoined;
        if (!created) StartCoroutine(init_chat_server());
    }

  
    public void OnChannelJoined(ChannelInfo channelInfo, bool canLeave, bool isSilenced)
    {
        Debug.Log("Joined " + channelInfo.Name);
     if(channelInfo.Name == chat_id) created = true;
       
    }
   public bool created = false;
    IEnumerator init_chat_server()
    {
        Debug.Log("creating channel " + chat_id);
        yield return new WaitForSeconds(.5f);
        while (!created)
        {

            yield return new WaitForSeconds(.1f);

            cat_behaviour.CreateChannel(chat_id);


            yield return new WaitForSeconds(.1f);


            cat_behaviour.JoinChannel(chat_id);

            yield return new WaitForSeconds(5);
        }
       

        //  transform.Find("Global").gameObject.SetActive(false);

    }
}
