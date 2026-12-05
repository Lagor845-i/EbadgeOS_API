#include <core.h>

class OS {
    public:
        OS(Core* system_core);
        bool get_running();
        void set_time_between_loops(int ms);
        int get_time_between_loops();
        void delay(int ms);

        //Debug

        void debug(std::string text);

        //Display functions

        void display_error(std::string text);

        //Application managment functions

        void switch_app(std::string app_loc);
        void exit();

    private:
        Core* _system_core;
        bool running = true;
        int time_between_loops = 1;

};