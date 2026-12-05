#include <core.h>

class OS {
    public:
        OS(Core* system_core);
        void start_app();

        //Debug

        void debug(std::string text);

        //Display functions

        void display_error(std::string text);

        //Application managment functions

        void OS::switch_app(std::string app_loc);
        void OS::exit();

    private:
        Core* _system_core;
        bool running;

}