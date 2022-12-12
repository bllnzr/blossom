using System.Collections;
using System.Collections.Generic;
using UnityEngine;

public class chat_init : MonoBehaviour
{
    // Start is called before the first frame update
    RectTransform rec;
    void Start()
    {
        gameObject.SetActive(false);
        gameObject.SetActive(true);
        gameObject.SetActive(false);
        GetComponentInParent<common_assests>().inable_bottombar(false);
        rec = GetComponent<RectTransform>();
    }

    // Update is called once per frame
    void FixedUpdate()
    {
        rec.SetLeft(0);
        rec.SetRight(0);
        rec.SetTop(0);
        rec.SetBottom(0);

    }

   
    
}

public static class RectTransformExtension
{
    public static void SetLeft(this RectTransform rt, float left)
    {
        rt.offsetMin = new Vector2(left, rt.offsetMin.y);
    }

    public static void SetRight(this RectTransform rt, float right)
    {
        rt.offsetMax = new Vector2(-right, rt.offsetMax.y);
    }

    public static void SetTop(this RectTransform rt, float top)
    {
        rt.offsetMax = new Vector2(rt.offsetMax.x, -top);
    }

    public static void SetBottom(this RectTransform rt, float bottom)
    {
        rt.offsetMin = new Vector2(rt.offsetMin.x, bottom);
    }
}


