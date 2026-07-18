#include "speedywagon.h"

namespace speedywagon {

// Enter your code below:
bool connection_check(pillar_men_sensor* sensor){
    if (sensor != nullptr) return true;
    return false;
};

int activity_counter(pillar_men_sensor* sensor_array, int capacity) {
    int accumulated_activity = 0;

    pillar_men_sensor* current = sensor_array;

    for (int i = 0; i < capacity; ++i) {
        accumulated_activity += current->activity;
        ++current;
    }

    return accumulated_activity;
}

bool alarm_control(pillar_men_sensor* sensor){
    if (!connection_check(sensor))return false;
    if (sensor->activity <= 0) return false;
    return true;
};
bool uv_alarm(pillar_men_sensor* sensor){
     if (!connection_check(sensor)) return false;
    int uv_index = uv_light_heuristic(&sensor->data);
    if (uv_index > sensor->activity) return true;
    return false;
};



// Please don't change the interface of the uv_light_heuristic function
int uv_light_heuristic(std::vector<int>* data_array) {
    double avg{};
    for (auto element : *data_array) {
        avg += element;
    }
    avg /= data_array->size();
    int uv_index{};
    for (auto element : *data_array) {
        if (element > avg) ++uv_index;
    }
    return uv_index;
}

}  // namespace speedywagon
