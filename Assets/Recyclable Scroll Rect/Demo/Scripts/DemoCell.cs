using UnityEngine;
using UnityEngine.UI;
using PolyAndCode.UI;

//Cell class for demo. A cell in Recyclable Scroll Rect must have a cell class inheriting from ICell.
//The class is required to configure the cell(updating UI elements etc) according to the data during recycling of cells.
//The configuration of a cell is done through the DataSource SetCellData method.
//Check RecyclableScrollerDemo class
public class DemoCell : MonoBehaviour, ICell
{
    //UI
    public Text nameLabel;
    

    //Model
  

    private void Start()
    {
        //Can also be done in the inspector
        GetComponent<Button>().onClick.AddListener(ButtonListener);
    }

    //This is called from the SetCell method in DataSource
    public void ConfigureCell(string name,int cellIndex,bool selected)
    {
    

        nameLabel.text = name;

        var cols = GetComponent<Button>().colors;
        if (selected)
        {
            
            cols.normalColor = new Color(144, 139, 170, 1);
           
        }
        else cols.normalColor = Color.white;
        GetComponent<Button>().colors = cols;
    }

    
    private void ButtonListener()
    {
        //  Debug.Log("Index : " + _cellIndex +  ", Name : " + _contactInfo.Name  + ", Gender : " + _contactInfo.Gender);
        GetComponentInParent<formdataplug>().add_select(nameLabel.text);
        var cols = GetComponent<Button>().colors;
        cols.normalColor = Color.blue;
        GetComponent<Button>().colors = cols;
    }
}
