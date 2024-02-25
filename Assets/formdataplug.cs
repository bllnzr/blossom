using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using System;
using NativeGalleryNamespace;
using NativeCameraNamespace;
using BayatGames.SaveGameFree;
using PolyAndCode.UI;

public class formdataplug : MonoBehaviour, IRecyclableScrollRectDataSource
{
    public enum Type1Question {
        name,
    place,
     brthday,
   
     gender,
     pronouns,
     intrests,
     
        uniqueness,
       nurodiversity,
        child_name,
     child_birthday,
  
     child_gender,
   child_pronouns,
    child_interests,
    child_uniqueness,
     child_nurodiversity,
     comments, image_vidio_upload , selfie , none
}


    public Type1Question question;

    public InputField field;
    public Dropdown dropdown;
    public Dropdown[] birthdaydropdowns;
    public string dropdownoption;
    public string dob= "1";
    public string mob= "1";
    public string yob= "2022";
    public InputField other;

    public  scroll2center nextdisplay;

    Firebase_Provider firebase;
   
    public InputField seccond_field;

    [SerializeField]
    RecyclableScrollRect _recyclableScrollRect;
    private void Start()
    {
        dropdownoption = null;
        SaveGame.Save<bool>("bac2profile", true);
      if (other!=null)  other.gameObject.SetActive(false);
        if (question == Type1Question.brthday || question == Type1Question.child_birthday) initdropdown();
        if (question == Type1Question.intrests || question == Type1Question.child_interests ) init_interest_dropdown();
        if (question == Type1Question.nurodiversity || question == Type1Question.child_nurodiversity) init_autismtype_dropdown();
        if (question == Type1Question.uniqueness || question == Type1Question.child_uniqueness) init_uniqueness_dropdown();

        if (question == Type1Question.image_vidio_upload || question == Type1Question.selfie)
        {
            firebase = GetComponentInParent<Firebase_Provider>();
            uploadingoverlay.SetActive(false);
        }

         dob = "1";
     mob = "1";
     yob = "2022";

}

        public void dropdownval(int val)
    {
        if(dropdown.options.GetByIndexModulo(val).text == "other")
        {
            other.gameObject.SetActive(true);
          
           
        }
        else
        {
            other.gameObject.SetActive(false);
        }
        dropdownoption = dropdown.options.GetByIndexModulo(val).text;
        
    }
    public void dropdowndob(int val)
    {
        dob = birthdaydropdowns[0].options.GetByIndexModulo(val).text;
    }
    public void dropdownmob(int val)
    {
        mob = birthdaydropdowns[1].options.GetByIndexModulo(val).text;
    }
    public void dropdownyob(int val)
    {
        yob = birthdaydropdowns[2].options.GetByIndexModulo(val).text;
    }

    public KeyValuePair<string,string> getdata()
    {
        Debug.Log("sending data");
        if(dropdown!=null)
        {
            Debug.Log("dropdown found in " + question);

            if (dropdownoption != null)
            {
                Debug.Log("dropdown not null in " + question + "its " + dropdownoption);

                if(_recyclableScrollRect!=null)
                {
                    string interests = "";
                    foreach(var op in selected)
                    {
                        interests = interests + op+",";
                    }
                    KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), interests);
                    return data;
                }


                if (dropdownoption == "other")
                {
                    KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), other.text);


                    return data;
                }
                else
                {

                    KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), dropdownoption);


                    return data;
                }
            }
            else
            {
                Debug.Log("dropdown null in " + question);
               
                dropdownval(0);

                KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), dropdownoption);


                return data;
            }

        }

        if (question == Type1Question.none)
        {
            KeyValuePair<string, string> data = new KeyValuePair<string, string>("upload_timestamp", System.DateTime.Now.ToString());


            return data;
        }

        if (question == Type1Question.brthday || question == Type1Question.child_birthday)
        {


            DateTime birthday = new DateTime(Int32.Parse(yob), Int32.Parse(mob), Int32.Parse(dob));

            KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), birthday.ToString());


            return data;
        }


        else if (question == Type1Question.selfie)
        {

            KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), selfieuploadpath);


            return data;


        }

        else if (question == Type1Question.image_vidio_upload)
        {

            KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), "get data directly");


            return data;


        }
        else if (question == Type1Question.place)
        {

            string val = field.text;

            if (seccond_field.text.Length > 1) val = val + seccond_field.text;

            KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), val);
           


            return data;
        }
        else
        {

            KeyValuePair<string, string> data = new KeyValuePair<string, string>(question.ToString(), field.text);


            return data;
        }

       
       
    }
    public void next()
    {
        if (question == Type1Question.none || question == Type1Question.image_vidio_upload)
        {

            nextdisplay.bring();

            return ;
        }

        if (question == Type1Question.brthday || question == Type1Question.child_birthday)
        {

            if (dob != null && mob != null && yob != null)
            {
                DateTime birthday = new DateTime(Int32.Parse(yob), Int32.Parse(mob), Int32.Parse(dob));
                Debug.Log("date " + birthday.ToString());
                TimeSpan interval = DateTime.Today - birthday;



                if (question == Type1Question.brthday && interval.TotalDays < 6570)
                    MobileUtils.ShowNativeNotification("Under Age", "You should be atleast 18 year old to use the app", "Ok");
                else
                    nextdisplay.bring();
            }
        }
        else if (question == Type1Question.selfie)
        {
            StartCoroutine(check_up_prog());
            if (selfieuploaded == true)
            {
                var first = GetComponentInParent<profilequetions_neruodiverse_adult_view>();
                var second = GetComponentInParent<profilequetions_nuro_diverse_parent_view>();
                var third = GetComponentInParent<profilequetions_nuroparent_view>();

                if (first != null) first.upload_profile();
                if (second != null) second.upload_profile();
                if (third != null) third.upload_profile();
                nextdisplay.bring();

                return;
            }
            if (selfieview.mainTexture == null)
            {
                MobileUtils.ShowNativeNotification("Photo ferification required", "Please take a photo to continue", "ok");
                return;
            }
            else
            {
                selieupload();
            }


        }
        else if (question == Type1Question.comments)
        {
            nextdisplay.bring();
        }
        else if (field != null)
        {

            ValidatedInputField fieldvalidate = field.GetComponent<ValidatedInputField>();
            fieldvalidate.Validators = new List<Func<ValidatedInputField, bool>> {
            ValidatedInputField.GetNonEmptyValidator(2) };
            if (fieldvalidate.Validate()) nextdisplay.bring();
        }
        else
        {
            if (dropdownoption != "other")
            {

                nextdisplay.bring();

            }
            else
            {
                ValidatedInputField fieldvalidate = other.GetComponent<ValidatedInputField>();
                fieldvalidate.Validators = new List<Func<ValidatedInputField, bool>> {
            ValidatedInputField.GetNonEmptyValidator(2) };
                if (fieldvalidate.Validate()) nextdisplay.bring();
            }
        }
    }

    IEnumerator check_up_prog()
    {
        while(!selfieuploaded)
        {
          
            yield return new WaitForSeconds(.2f);
        }
        Debug.Log("uploaded " + selfieuploaded);
        if (selfieuploaded == true) uploadingoverlay.SetActive(false);
    }
    void initdropdown()
    {
        List<Dropdown.OptionData> dates = new List<Dropdown.OptionData>();
        for (int i = 1; i <= 31; i++)
        {
            Dropdown.OptionData data = new Dropdown.OptionData();
            data.text = i.ToString();

            dates.Add(data);


        }
        birthdaydropdowns[0].ClearOptions();
        birthdaydropdowns[0].AddOptions(dates);


        List<Dropdown.OptionData> Months = new List<Dropdown.OptionData>();
        for (int i = 1; i <= 12; i++)
        {
            Dropdown.OptionData data = new Dropdown.OptionData();
            data.text = i.ToString();

            Months.Add(data);


        }
        birthdaydropdowns[1].ClearOptions();
        birthdaydropdowns[1].AddOptions(Months);


        List<Dropdown.OptionData> Years = new List<Dropdown.OptionData>();

        for (int i = DateTime.Today.Year; i >= 1900; i--)
        {
            Dropdown.OptionData data = new Dropdown.OptionData();
            data.text = i.ToString();

            Years.Add(data);


        }
        birthdaydropdowns[2].ClearOptions();
        birthdaydropdowns[2].AddOptions(Years);
    }

    public void init_interest_dropdown()
    {

        dropdown.ClearOptions();
List<string> interests = new List<string>()
 {
"Singing",
"Woodwork",
"Painting",
"Cooking",
"Music",
"Electronics",
"Programming",
"Reading",
"Video Games",
"Photography",
"Calligraphy",
"Mathematics",
"Animals",
"Plants",
"Movies",
"Shows", 
"Cartoons",
"Politics",
"Science",
"Collectibles",
"Poetry",
"Writing",
"Lego",
"Baking",
"Tinkering",
"Trampolining",
"Swimming",
"Bowling",
"Horse Riding",
"Fishing",
"Cycling",
"Running",
"Chess",
"Hiking",
"Dungeons and Dragons",
"Knitting",
"Crocheting",
"Archery",
"Handcrafts",
"Canoeing",
"Kayaking",
"Puzzles",
"Dancing",
"Board games",
"Martial Arts",
"Trains",
"Tennis",
"Palaeontology"
,"other"
};
        InitData(interests);
        dropdown.AddOptions(interests);



    }




    public void init_autismtype_dropdown()
    {

        dropdown.ClearOptions();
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
        dropdown.AddOptions(interests);

        InitData(interests);

    }


    public void init_uniqueness_dropdown()
    {

        dropdown.ClearOptions();
        List<string> interests = new List<string>()
 {
"soft hearing",
"other"
};
        dropdown.AddOptions(interests);



    }


   public List<string> images_names = new List<string>();
   public List<string> vids_names = new List<string>();
    public GameObject uploadingoverlay;
    public RawImage userimage;
    bool user_ig_uploaded = false;
    IEnumerator waitforimageupload( string path)
    {
        while(!user_ig_uploaded)
        {
            yield return new WaitForSeconds(.1f);
        }
        MobileUtils.ShowNativeNotification("Photo uploaded", "Your image is successfully added to your profile", "Ok");
       
        Texture2D texture = NativeCamera.LoadImageAtPath(path);
        userimage.texture = texture;
        uploadingoverlay.SetActive(false);
    }
    public void PickImageOrVideo()
    {
        if (NativeGallery.CanSelectMultipleMediaTypesFromGallery())
        {
            NativeGallery.Permission permission = NativeGallery.GetImageFromGallery((path) =>
            {
                Debug.Log("Media path: " + path);
                if (path != null)
                {
                    // Determine if user has picked an image, video or neither of these
                    uploadingoverlay.SetActive(true);
                    StartCoroutine(waitforimageupload(path));
                            firebase.upload_user_images_vids(path, (success) =>

                           {
                               images_names.Add(success);
                               user_ig_uploaded = true;
                           }
                            ,
                            (faliure) =>

                            {
                                MobileUtils.ShowNativeNotification("Cant upload photo ", "Reason - "+ faliure , "Ok");
                                uploadingoverlay.SetActive(false);
                            }


                            );
                            
                            Debug.Log("Picked image");
                            
                          
                    
                }
            }, "Select an image or video", "Select an image or video");

            Debug.Log("Permission result: " + permission);
        }
    }


    public RawImage selfieview;
    string selfieuploadpath;
    string selfielocalpath;
    bool selfieuploaded = false;
    public void processselfie( string path , Texture2D tex )
    {
        selfieview.texture = tex;
        selfielocalpath = path;

    }

   
    IEnumerator waitforselfiupload()
    {
        while (!selfieuploaded)
        {
            yield return new WaitForSeconds(.1f);
        }
       

       
        uploadingoverlay.SetActive(false);
    }
    public void selieupload()
    {
        uploadingoverlay.SetActive(true);
        StartCoroutine(waitforselfiupload());

        if (firebase == null) firebase = GetComponentInParent<Firebase_Provider>();
        firebase.upload_user_selfie(selfielocalpath, (success) =>

     {
         selfieuploaded = true;
       
         selfieuploadpath = success;
        
         MobileUtils.ShowNativeNotification("Selfiie uploaded", "Your image is successfully added to your profile", "Ok");

       



     },
             (error) =>

             {
                 MobileUtils.ShowNativeNotification("Selfiie upload failed", "Image failed to upoad - " + error, "Ok");


                 selfieuploaded = false;
                 uploadingoverlay.SetActive(false);
             }
        );

    }

    public void TakePicture(int maxSize)
    {
        NativeCamera.Permission permission = NativeCamera.TakePicture((path) =>
        {
            Debug.Log("Image path: " + path);
            if (path != null)
            {
                // Create a Texture2D from the captured image
                Texture2D texture = NativeCamera.LoadImageAtPath(path, maxSize);
                if (texture == null)
                {
                    Debug.Log("Couldn't load texture from " + path);
                    return;
                }

                processselfie(path, texture);

            }
        }, maxSize);

      
       
    }

    List<string> _oplist = new List<string>();
    List<string> selected = new List<string>();
    private void InitData(List<string> ops)
    {



        _oplist = ops;

        
        _recyclableScrollRect.DataSource = this;
        _recyclableScrollRect.ReloadData();

    }

   public void add_select(string op)
    {
        selected.Add(op);
    }
    public int GetItemCount()
    {
        return _oplist.Count;
    }

    public void SetCell(ICell cell, int index)
    {
        //Casting to the implemented Cell
        var item = cell as DemoCell;
       // item.parent = this;
        item.ConfigureCell(_oplist[index], index, selected.Contains(_oplist[index]));
        

    }
}
