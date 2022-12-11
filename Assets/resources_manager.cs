using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using NativeGalleryNamespace;
using UnityEngine.UI;
public class resources_manager : MonoBehaviour
{


    Firebase_Provider firebase;

    private void Start()
    {
        firebase = GetComponentInParent<Firebase_Provider>();
    }

   

    public InputField name_fiels;
    public InputField raint_field;
    public InputField details;
    
    
    public void getdata()
    {
       



    }

}
