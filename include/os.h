#include <core.h>

class OS {
    public:
        OS(Core* system_core);
        bool get_running();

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

};