using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using Zenject;
using UnityEngine.UI;
public class add_resource_view : MonoBehaviour
{
    public Resource_formdataplug[] forms;
    string name_f;
    Istaake.Locations.Location loc;
    string typeofresource;
    Dictionary<string, string> time;

    Firebase_Provider firebase;

    public scroll2center uploaded;
    void Start()
    {
        firebase = GetComponent<Firebase_Provider>();
        GetComponentInParent<common_assests>().inable_bottombar(false);
    }

    // Update is called once per frame
   public void uploadresource()
    {
        Dictionary<string, string> data = new Dictionary<string, string>();
        foreach(var form in forms)
        {
            foreach(var val in form.getdata())
            {
                data.Add(val.Key, val.Value);
               
            }
        }
        data.Add("verified", "false");

        firebase.upoad_resourceedata(data,
            () =>
            {
                MobileUtils.ShowNativeNotification("Resource added", "Your resource is added to iinddex", "Ok");
                uploaded.bring();
            },
            (fail) =>
            {
                MobileUtils.ShowNativeNotification("Error", "Failed to add resource. Error - " + fail , "Ok");
            });

    }

    public class Factory : Factory<add_resource_view> { }
}
