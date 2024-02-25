using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using Zenject;
using Firebase;
using PolyAndCode.UI;

public class findyourcircle_view : MonoBehaviour, IRecyclableScrollRectDataSource
{
    Firebase_Provider firebase;

    [SerializeField]
    RecyclableScrollRect _recyclableScrollRect;

    public RectTransform outercircle;
    public GameObject democircle;

    public GameObject loding;
    public Text lodingtext;
    private List<string> _idList = new List<string>();
    private List<float> _dist_List = new List<float>();
    void Start()
    {
       
        firebase = GetComponentInParent<Firebase_Provider>();

        Debug.Log("distamce is " + getdistancebetwin(28.618340f, 77.078447f, 28.625379f, 77.067175f));

        StartCoroutine(getlocation());

        GetComponentInParent<common_assests>().inable_bottombar(true);

        loding.SetActive(true);


    }

    void test()
    {
       // _idList.Add("JfMyWkTmDWYNa9WakdCkDDI5jS23");

       // _recyclableScrollRect.DataSource = this;

        addcircle(.1f, .1f, "JfMyWkTmDWYNa9WakdCkDDI5jS23", 1);
    }

    List<GameObject> plotted_circs = new List<GameObject>();
    public void addcircle(float lat , float lon , string id , float dist)
    {
        Debug.Log("adding circle");
     GameObject circ =   Instantiate(democircle, plot(lat, lon),transform.rotation,outercircle);
        Debug.Log("added circle");
        plotted_circs.Add(circ);
        circ.SetActive(true);
        circ.GetComponent<RectTransform>().anchoredPosition = new Vector2(Mathf.Clamp(plot(lat, lon).x,outercircle.rect.xMin, outercircle.rect.xMax/2), Mathf.Clamp(plot(lat, lon).y, outercircle.rect.yMin, outercircle.rect.yMax/2));
        
        circ.GetComponent<profilecircle>().firebase = firebase;
        circ.GetComponent<profilecircle>().filter = filter;
        circ.GetComponent<profilecircle>().dist = dist;
        circ.GetComponent<profilecircle>().setup(id);
        

    }
    public Vector3 plot(float lat , float lon)
    {
        var maxboundx = outercircle.rect.xMax;
        var minboundx = outercircle.rect.xMin;

        Debug.Log("maxboundx " + maxboundx);
        Debug.Log("minboundx" + minboundx);
        var maxboundy = outercircle.rect.yMax;
        var minboundy = outercircle.rect.yMin;

    

        float xdiff = maxboundx - minboundx;
        float ydiff = maxboundy - minboundy;
        float latdiff = maxlat - minlat;
        float londiff = maxlon - minlon;

        
        float plotfactorx = xdiff / latdiff;
        float plotfactory = ydiff / londiff;

        Debug.Log("calc factors " + " xdiff= " + xdiff + " ydiff= " + ydiff + " latdiff " + latdiff + " londiff " + londiff + " plotfatorx " + plotfactorx + " plotfactory= " + plotfactory);

        Debug.Log("lat " + ( (plotfactorx * (maxlat - lat)) + minboundx ) + " lon " + ((plotfactory * (maxlon - lon)) + minboundy) );

        return new Vector3( ((plotfactorx * (maxlat - lat)) + minboundx)  , ((plotfactory * (maxlon - lon))+minboundy) , transform.position.z);

    }

   public  float maxlat;
   public float minlat;
   public float maxlon;
   public float minlon;
    public float currentlat;
    public float currentlon;
    public void  setmaxlat()
    {
      
     currentlat =   Input.location.lastData.latitude;
        currentlon = Input.location.lastData.longitude;
#if UNITY_EDITOR

        currentlat = 28.61861177062988f;
        currentlon = 77.069580078125f;

#endif
        maxlat = currentlat;
         maxlon = currentlon;

        Debug.Log("init distance " + getdistancebetwin(currentlat, currentlon, maxlat, currentlon));

        while (getdistancebetwin( currentlat , currentlon , maxlat , currentlon)<1.25f)
        {
            maxlat = maxlat + .001f;
        }

        minlat = (2*currentlat) - maxlat ;
        

        while (getdistancebetwin(currentlat, currentlon, currentlat , maxlon) < 1.25f)
        {
            maxlon = maxlon + .001f;
        }

        minlon = (2 * currentlon) - maxlon;

        Debug.Log("Calculated alt values are " + " maxlat= " + maxlat + " minlat= " + minlat + " maxlon= " + maxlon + " minlon= " + minlon);

    }
    public void updatelocation(float lat , float lon)
    {

        firebase.upoad_location(lat, lon ,
            
            () => { Debug.Log("Location data is on cloud"); }, (error) => { Debug.Log("Error uploading loc data " + error); });




    }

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
        var item = cell as profilecell;
        item.ConfigureCell(_idList[index], index , firebase, filtered_users[_idList[index]], _dist_List[index] );
        Debug.Log( "added id " + _idList[index].ToString());

    }

    public profiles_filter filter;

    Dictionary<string, Dictionary<string, object>> cached_locs = new Dictionary<string, Dictionary<string, object>>();
    Dictionary<string, Dictionary<string, object>> filtered_users = new Dictionary<string, Dictionary<string, object>>();
    public void plotlocations()
    {

       
       
        firebase
       .getlocations
       ( 
          (data) =>
          {
              Debug.Log("Total locs " + data.Count);
              cached_locs = data;
          }
           
           
           
       );

      



        loding.SetActive(false);
        populate_views();


    }

    public void populate_views()
    {
        var locationdata = new List<string>();
        Debug.Log("Filter dstance " + filter.inst_.maxDistance);
        int i = 0;
        _idList.Clear();
        _dist_List.Clear();
        foreach (var cir in plotted_circs) Destroy(cir);
        plotted_circs.Clear();
        filtered_users.Clear();

#if UNITY_EDITOR
        test();

#endif

        foreach (var prof in cached_locs)
        {
            Debug.Log(i + " Distance loc data " + prof.Key);
            var cell_data = prof.Value;
            var lat = prof.Value["latitude"];

            var lon = prof.Value["longitude"];

            float distance = getdistance(float.Parse(lat.ToString()), float.Parse(lon.ToString()));

            Debug.Log(i + " Distance loc data " + distance);
#if UNITY_EDITOR
            string key = "editor_test";
#else
 string key = firebase.auth.CurrentUser.UserId;


#endif


            if (distance <= filter.inst_.maxDistance && prof.Key != key)
            {
                bool filter_pass = false;

                firebase.getotheruserdata ( prof.Key ,
      (data) =>
      {
          Debug.Log("Total locs " + data.Count);


          var birthday = System.DateTime.Parse(data["brthday"].ToString());
          var cal_age = System.DateTime.Now.Year - birthday.Year;

          string aut = data["Type"].ToString();





          //------------------------Filters debug---------------------------//
          Debug.Log("------------------------------Filters Debug Start---------------------------------------------");
          Debug.Log("Type " + data["Type"].ToString() + " " + filter.inst_.type.ToString() );
          Debug.Log(data["Type"].ToString() == filter.inst_.type);
          Debug.Log("gender " + data["gender"].ToString() + " " + filter.inst_.gender() );
          Debug.Log(data["gender"].ToString() == filter.inst_.gender());
          Debug.Log("age " + cal_age + " " + filter.inst_.minAge + filter.inst_.maxAge);
          Debug.Log(cal_age >= filter.inst_.minAge);
          Debug.Log(cal_age <= filter.inst_.maxAge);
          Debug.Log("place " + data["place"].ToString() + " " + filter.inst_.nationality);
          Debug.Log(data["place"].ToString() == filter.inst_.nationality);
          Debug.Log("auti " + aut + " " + filter.inst_.type.ToString());
          Debug.Log(aut == filter.inst_.type);
          Debug.Log("senitivity " + data["nurodiversity"].ToString() + " " + filter.inst_.senstivity);
          Debug.Log(data["nurodiversity"].ToString().Contains(filter.inst_.senstivity));
          Debug.Log("distance " + distance + " " + filter.inst_.maxDistance.ToString());
          Debug.Log(distance >= filter.inst_.minDistance);
          Debug.Log(distance <= filter.inst_.maxDistance);
          Debug.Log("------------------------------Filters End---------------------------------------------");
          //---------------------------------------------------//




          if (data["Type"].ToString() == filter.inst_.type
                && data["gender"].ToString() == filter.inst_.gender()
                && cal_age >= filter.inst_.minAge
                && cal_age <= filter.inst_.maxAge
                && data["place"].ToString() == filter.inst_.nationality
                && data["nurodiversity"].ToString().Contains(filter.inst_.senstivity)
                && distance >= filter.inst_.minDistance
                && distance <= filter.inst_.maxDistance)
          {
              Debug.Log("Filtered in " + prof.Key);
              filter_pass = true;
              filtered_users.Add(prof.Key, data);


              if (filter_pass)
              {
                  Debug.Log(i + " accepting loc");
                  locationdata.Add(prof.Key);
                  _dist_List.Add(distance);
                  Debug.Log("Added loc data " + prof.Key);
                  _idList = locationdata;

                  addcircle(float.Parse(lat.ToString()), float.Parse(lon.ToString()), prof.Key, distance);
              }

          }
          else
          {
              Debug.Log("Filtered out " + prof.Key);
              filter_pass = false;
          }

      },
       (error) =>
       {
           Debug.Log("Error finding user " + error);

       });







            }
            else
            {
                Debug.Log(i + " rejecting loc");
            }

         

           



            i++;


        }
        
        _recyclableScrollRect.DataSource = this;
        _recyclableScrollRect.Initialize(this);
        _recyclableScrollRect.ReloadData();
    }
    public float getdistance(float lat , float lon)
    {

        

        var radlat1 = Mathf.PI * lat / 180;
        var radlat2 = Mathf.PI * Input.location.lastData.latitude / 180;

        var theta = lon - Input.location.lastData.longitude;

        var radtheta = Mathf.PI * theta / 180;
        var dist = Mathf.Sin(radlat1) * Mathf.Sin(radlat2) + Mathf.Cos(radlat1) * Mathf.Cos(radlat2) * Mathf.Cos(radtheta);

        dist = Mathf.Acos(dist);

        dist = dist * 180 / Mathf.PI;
        dist = dist * 60 * 1.1515f;

        return dist;

    }

    public float getdistancebetwin(float lat, float lon , float lat1 , float lon1)
    {



        var radlat1 = Mathf.PI * lat / 180;
        var radlat2 = Mathf.PI * lat1 / 180;

        var theta = lon - lon1;

        var radtheta = Mathf.PI * theta / 180;
        var dist = Mathf.Sin(radlat1) * Mathf.Sin(radlat2) + Mathf.Cos(radlat1) * Mathf.Cos(radlat2) * Mathf.Cos(radtheta);

        dist = Mathf.Acos(dist);

        dist = dist * 180 / Mathf.PI;
        dist = dist * 60 * 1.1515f;

        return dist;

    }
    IEnumerator getlocation()
    {

#if UNITY_EDITOR

       

        lodingtext.text = "finding users near you (Debug mode)";
        updatelocation(Input.location.lastData.latitude, Input.location.lastData.longitude);
        setmaxlat();
        plotlocations();
        Input.location.Stop();
        yield return null;
        StopCoroutine(getlocation());

        yield return null;

#endif
        lodingtext.text = "determinig your location";
        Input.location.Start(500f,500f);
        
        
        int Maxwait = 5;

      //  yield return new WaitForSeconds(10);

        while (Input.location.status != LocationServiceStatus.Running && Maxwait > 0)
        {
            yield return new WaitForSeconds(1);
            Maxwait--;
            
        }
        Debug.Log("Location status " + Input.location.status);

        if (Maxwait<1)
        {
            lodingtext.text = "Failed to initialize location services please try again" ;
           
        }

        if(Input.location.status == LocationServiceStatus.Failed)
        {
            lodingtext.text =  "Failed to determine your location" ;
            yield break;
        }
        else
        {
            lodingtext.text = "finding users near you";
            updatelocation(Input.location.lastData.latitude, Input.location.lastData.longitude);
            setmaxlat();
            plotlocations();
            Input.location.Stop();
            yield return null;
            StopCoroutine(getlocation());
        }
       
    }

   public void addresource()
    {
        WindowController
                       .Instance
                       .ShowScreen(typeof(add_resource_controller), true);
    }
    public class Factory : Factory<findyourcircle_view> { }

}
