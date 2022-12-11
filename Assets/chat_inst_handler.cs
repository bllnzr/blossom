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

        
    }

    private void OnChannelJoined(ChannelInfo channelInfo, bool canLeave, bool isSilenced)
    {
        Debug.Log(channelInfo.Name);
       StartCoroutine(init_chat_server());

    }
    IEnumerator init_chat_server()
    {
        Debug.Log("creating channel " + chat_id);

       

        yield return new WaitForSeconds(.1f);

        cat_behaviour.CreateChannel(chat_id);
      

        yield return new WaitForSeconds(.1f);

      
        cat_behaviour.JoinChannel(chat_id);

      

       

      
    }
}
