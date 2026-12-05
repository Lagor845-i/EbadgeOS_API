# The following five lines of boilerplate have to be in your project's
# CMakeLists in this exact order for cmake to work correctly
cmake_minimum_required(VERSION 3.22)

idf_component_register  (SRCS 
                            "src/core_queues.cpp"
                            "src/os.cpp"
                            "src/entry.cpp"
                        INCLUDE_DIRS "include"
                        REQUIRES
                            freertos
                            cxx
                        )