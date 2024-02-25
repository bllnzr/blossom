using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class profiles_filter : MonoBehaviour
{
    public Text minDistance_disp;
    public Text maxDistance_disp;
    public Text minAge_disp;
    public Text maxAge_disp;

    public Dropdown type;
    public Dropdown parent;
    public Dropdown sensitivity;

    public bool filter = false;

    public List<profilecell> list_blocks;
    public List<profilecircle> circle_list;
    public class filters
    {
        public string type;
        public string parent;
        public float minDistance;
        public float maxDistance;
        public float minAge;
        public float maxAge;
        public string senstivity;
        public string nationality;

        
        public filters()
        {
            type = "neurodiverse parent";
            parent = "dad";
            minDistance = 0f;
            maxDistance = 20f;
            minAge = 0f;
            maxAge = 80f;
            senstivity = "Autism";
            nationality = "INDIA";

        }

       public string gender()
        {
            if (parent == "dad") return "male";
            else return "female";
        }

    }

   public filters inst_ = new filters();

    public void setplace(string place)
    {
        inst_.nationality = place;
    }
    public void setdistance(float minDistance, float maxDistance)
    {
        inst_.minDistance = minDistance;
        inst_.maxDistance = maxDistance;
        minDistance_disp.text = inst_.minDistance.ToString("0.00");
        maxDistance_disp.text = inst_.maxDistance.ToString("0.00");
        
    }

    public void setage(float minAge, float maxAge)
    {
        inst_.minAge = minAge;
        inst_.maxAge = maxAge;
        minAge_disp.text = inst_.minAge.ToString("0");
        maxAge_disp.text = inst_.maxAge.ToString("0");

    }
    void Start()
    {
        init_sensitivity_dropdown();
        senstivity_dropdownval(0);
        init_type_dropdown();
        type_dropdownval(0);
    }

    // Update is called once per frame
    void Update()
    {
        
    }

    public void senstivity_dropdownval(int val)
    {
       
       inst_.senstivity = sensitivity.options.GetByIndexModulo(val).text;

    }
    public void init_sensitivity_dropdown()
    {

       sensitivity.ClearOptions();
        List<string> interests = new List<string>()
 {
"Autism",
"ADHD",
"Dyslexia",
"Dyspraxia",
"Dyscalculia",
"Dysgraphia",
"Meares-Irlen Syndrome",
"Hyperlexia",
"Tourette&#39;s Syndrome",
"Synaesthesia",
"Tic disorders",
"Obsessive Compulsive Disorder",
"Epilepsy",
"Down Syndrome",
"Seizure disorders",
"Intellectual disabilities",
"Developmental language disorders",
"Developmental coordination disorders",
"Specific learning difficulties and differences",
"Anxiety",
"Trauma",
"Fetal Alcohol Syndrome",
"Bipolar",
"Personality disorders",
"Giftedness",
"Sensory integration/processing disorder",
"Depression",
"Auditory processing disorder",
"Irlen Syndrome",
"Cerebral Palsy",
"Apraxia",
"Mental illnesses",
"Parkinsons",
"Multiple Sclerosis",
"Agenesis or Dysgenesis",
"other"
};
       sensitivity.AddOptions(interests);



    }

   


    public void init_type_dropdown()
    {

        type.ClearOptions();
        List<string> types = new List<string>()
 {

"neruodiverse adult" , "neurodiverse parent" , "neurotypical parent"
};
       type.AddOptions(types);



    }
    public void type_dropdownval(int val)
    {

        inst_.type = type.options.GetByIndexModulo(val).text;

    }

    public void parent_dropdownval(bool dad)
    {

    if(dad)    inst_.parent = "dad";
    else inst_.parent = "mom";
    }
  
}
