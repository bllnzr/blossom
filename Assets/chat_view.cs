using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using Zenject;
using Firebase;
using PolyAndCode.UI;

public class chat_view : MonoBehaviour, IRecyclableScrollRectDataSource
{
    Firebase_Provider firebase;

    [SerializeField]
    RecyclableScrollRect _recyclableScrollRect;

    private List<string> _idList = new List<string>();
    private List<string> _idName = new List<string>();

    public chat_inst_handler chat_vie;

    public GameObject chat_window;


    public void on_id_seleccted(string id , Texture2D tex , string nam , string channel)
    {
        print("activating chat");
        chat_window.SetActive(true);
        print("activating chat");
        chat_vie.setup_profile(tex , nam , channel);
        _recyclableScrollRect.gameObject.SetActive(false);

    }




    void Start()
    {
        _recyclableScrollRect.gameObject.SetActive(false);
        firebase = GetComponentInParent<Firebase_Provider>();
        chat_window.SetActive(true);
        pop();
    }

    IEnumerator wait2init()
    {
        while(_idList.Count==0)
        {
            yield return new WaitForSeconds(.5f);
        }
        _recyclableScrollRect.gameObject.SetActive(true);
        Debug.Log("making list");
    }
    void pop()
    {
        StartCoroutine(wait2init());
        firebase.get_friends((suc) =>
        {
            string dummyid = "def";
            foreach( var el in suc)
            {
                Debug.Log(el.Key);
                _idList.Add(el.Key);
                _idName.Add(el.Value.ToString());
                dummyid = el.Key;
            }
            
#if UNITY_EDITOR // for debugging
            for (int i = 0; i < 10; i++)
            {
                _idList.Add(dummyid.ToString());
                _idName.Add(i.ToString());
            }
#endif            

            _recyclableScrollRect.DataSource = this;

           
           

           
        },
        (err) =>
        {
            MobileUtils.ShowNativeNotification("Cant load your friends list", "Please add friends from 'Your Circle' screen.", "ok");
        }
        
        );
        

        
    }
    // Update is called once per frame
  

    public int GetItemCount()
    {
        return _idList.Count;
    }

    /// <summary>
    /// Data source method. Called for a cell every time it is recycled.
    /// Implement this method to do the necessary cell configuration.
    /// </summary>
    public void SetCell(ICell cell, int index)
    {
        //Casting to the implemented Cell
        var item = cell as chat_bubble;
        item.ConfigureCell(_idList[index], index, firebase, _idName[index]);
        
        Debug.Log("added id " + _idList[index].ToString());

        

    }

   
    public void prev()
    {
        WindowController
                       .Instance
                       .ShowScreen(typeof(findyourcircle_controller), true);
    }
    public class Factory : Factory<chat_view> { }
}
