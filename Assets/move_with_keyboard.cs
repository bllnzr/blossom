using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class move_with_keyboard : MonoBehaviour
{
    [SerializeField]
    protected List<InputField> _InputField;

    [SerializeField]
    protected RectTransform _TranslateContainer;

     Vector3 pos;

    public float moveheight;
        
    private void Start()
    {
        pos = _TranslateContainer.position;
    }
    public void move_ui_up()
    {

        var tomove = new Vector3(pos.x, pos.y + moveheight, pos.z);

     

        _TranslateContainer.position = tomove;

    }

    public void def_pos()
    {
        _TranslateContainer.position = pos;
        gameObject.SetActive(false);
        gameObject.SetActive(true);
    }
}
