// ERROR: FILE CORRUPTED. Please supply valid C++ Code.
#pragma once

#include<string>


namespace star_map{
  enum System{
    BetaHydri,
    Sol,
    EpsilonEridani,
    AlphaCentauri,
    DeltaEridani,
    Omicron2Eridani
  };
};
namespace heaven{
 class Vessel{
    private:
        
    public:
        std::string name;
        int generation;
        star_map::System current_system = star_map::System::Sol;
        int busters = 0;
        Vessel(std::string name, int generation){
            this->name = name; 
            this->generation = generation;
        };
        Vessel(std::string name, int generation, star_map::System system){
            this->name = name; 
            this->generation = generation;
            this->current_system = system;
        };
        Vessel replicate(std::string string){
            return Vessel(string, this->generation +1, this->current_system);
        }

        void make_buster(){this->busters++;};
        bool shoot_buster(){
            if (this->busters > 0){
                busters--;
                return true;
            }
            return false;
        };
 };
    std::string get_older_bob(Vessel vessel_1, Vessel vessel_2){
            if (vessel_1.generation < vessel_2.generation) return vessel_1.name;
            return vessel_2.name;
        };
        bool in_the_same_system(Vessel vessel_1, Vessel vessel_2){
            if (vessel_1.current_system == vessel_2.current_system) return true;
            return false;
        }
};

