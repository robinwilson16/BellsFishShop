using System.Text.Json.Serialization;

namespace BellsFishShop.Models
{
    public class OutletFacility
    {
        public int OutletFacilityID { get; set; }
        public int OutletID { get; set; }
        public int FacilityID { get; set; }

        [JsonIgnore]
        public Outlet? Outlet { get; set; }

        public Facility? Facility { get; set; }
    }
}
