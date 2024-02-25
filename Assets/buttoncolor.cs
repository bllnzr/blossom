using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using BayatGames.SaveGameFree;

public class buttoncolor : MonoBehaviour
{
    public Text butttext;
    public Button butt;

  
    void Start()
    {
        butt = GetComponent<Button>();
        butttext = GetComponentInChildren<Text>();
        update();
        if (GetComponentInParent<profilesetupview>() != null) keep_checking = true;
        StartCoroutine(WaitAndUpdate(Random.Range(.1f, .5f)));
     
        

    }

    public bool keep_checking = false;
    private IEnumerator WaitAndUpdate(float waitTime)
    {
        while ( SaveGame.Exists("saved_uidata") && keep_checking)
        {
            update();
            yield return new WaitForSeconds(waitTime);
           
        }
    }

    // Update is called once per frame
    public void update()
    {
        var colors = butt.colors;
        colors.normalColor = getfromhex( SaveGame.Load<UIData.defaultTheme>("saved_uidata").Button_Color);

        butt.colors = colors;
       
       if(butttext!=null) butttext.color = getfromhex(SaveGame.Load<UIData.defaultTheme>("saved_uidata").Button_Text_Color );
    }
    public Color getfromhex(string col)
    {
        Color color;
        if (ColorUtility.TryParseHtmlString(col, out color))
        { return color; }
        else
        {
            return Color.white;
        }
    }
}
