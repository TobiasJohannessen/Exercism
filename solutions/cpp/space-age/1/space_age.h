#pragma once
const int earth_year_in_seconds = 31557600;
namespace space_age {

enum class Planet {
    Mercury,
    Venus,
    Earth,
    Mars,
    Jupiter,
    Saturn,
    Uranus,
    Neptune
};

constexpr double planet_year(Planet p) {
    switch (p) {
        case Planet::Mercury: return 0.2408467;
        case Planet::Venus:   return 0.61519726;
        case Planet::Earth:   return 1.0;
        case Planet::Mars:    return 1.8808158;
        case Planet::Jupiter: return 11.862615;
        case Planet::Saturn:  return 29.447498;
        case Planet::Uranus:  return 84.016846;
        case Planet::Neptune: return 164.79132;
    }
    return 1.0; // Unreachable, but avoids compiler warnings.
};
class space_age{
    private:
        
    
    public:
    space_age(long int seconds){this->age_in_seconds = seconds;};
    space_age(int seconds){this->age_in_seconds = seconds;};
    long int age_in_seconds = 1000000;
    long int seconds() const {return this->age_in_seconds;}
    
    double on_mercury() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Mercury);};
    double on_venus() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Venus);};
    double on_earth() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Earth);};
    double on_mars() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Mars);};
    double on_jupiter() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Jupiter);};
    double on_saturn() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Saturn);};
    double on_uranus() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Uranus);};
    double on_neptune() const {return static_cast<double>(this->age_in_seconds) / earth_year_in_seconds / planet_year(Planet::Neptune);};
};

}  // namespace space_age
