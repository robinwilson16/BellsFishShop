namespace BellsFishShop.Models
{
    public class OpeningDay
    {
        public int OpeningDayID { get; set; }
        public string? DayName { get; set; }

        public OutletOpeningTime? OutletOpeningTime { get; set; }
    }
}
