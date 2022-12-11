using System.Collections;
using System.Collections.Generic;
using UnityEngine;

public class chat_init : MonoBehaviour
{
    // Start is called before the first frame update
    void Start()
    {
        gameObject.SetActive(false);
        gameObject.SetActive(true);
        gameObject.SetActive(false);
        GetComponentInParent<common_assests>().inable_bottombar(false);
    }

    // Update is called once per frame
    void Update()
    {
        
    }
}
