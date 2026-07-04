#include <iostream>
#include <string>
#include <vector>
#include <filesystem>
#include <dlfcn.h>

#include <SDL3/SDL.h>

int main(int argc, char* argv[]) {
    std::vector<std::string> paths;
    std::cout << argv[0];

    std::filesystem::path exe_path = std::filesystem::canonical("/proc/self/exe");
    std::string path = exe_path.parent_path().string();
    for(const auto & entry : std::filesystem::directory_iterator(path))
        paths.push_back(entry.path().string());

    if(argc <= 2) {
        SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Error.", "Please pass a -game argument.", NULL);
    }

    if(argc > 2) {
        std::cout << argc << '\n';
        if(strcmp(argv[1],"-game") && !strcmp(argv[2],"bin")) {
            void *handle;
            void(*startGame)(std::string);
            char *error;
            handle = dlopen("bin/libengine.so", RTLD_LAZY);
            if(!handle) {
                SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Error.", "Couldn't load engine", NULL);
            }

            dlerror();

            startGame = (void (*)(std::string))dlsym(handle, "startGame");
            error = dlerror();
            if(error != NULL) {
                SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Error.", "dlsym failed", NULL);
                dlclose(handle);
            }

            startGame(argv[2]);

            dlclose(handle);
        }
    }
}