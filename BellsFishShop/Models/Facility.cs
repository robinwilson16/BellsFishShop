using System.Text.Json.Serialization;

namespace BellsFishShop.Models
{
    public class Facility
    {
        public int FacilityID { get; set; }
        public string? Name { get; set; }

        [JsonIgnore]
        public ICollection<OutletFacility>? OutletFacility { get; set; }
    }
}
