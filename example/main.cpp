
#include "libConfig.h"
#include <iostream>
#include <unistd.h>
int main() {
    initConfigClient("52.199.117.21:10001");
    std::shared_ptr<std::string> fees;
    uint version=0;
    int mode;
    std::string key;
    std::cin>>key >> mode;
    while(true){
        version = getVersion("test", key, mode);
        if (version != 0) {
            fees =getConfig("test", key, mode) ;
            if(fees){
                std::cout << "Config value: " << *fees << std::endl;
            }else{
                std::cout << "Config value: null" << std::endl;
            }
            std::cout << "Config version: " << version << std::endl;
        } else {
            std::cout << "Config version: null" << std::endl;
        }
        sleep(2);
    }
}