#pragma once
#include <string>
#include <memory>

const int SYNC = 1;
const int ASYNC = 2;

void initConfigClient(const char* server_addr);
void stopConfigClient();


//默认同步，通过指定mode参数可选择异步
std::shared_ptr<std::string> getConfig(const std::string& group,
               const std::string& key, int mode = SYNC);

uint getVersion(const std::string& group,
               const std::string& key, int mode = SYNC);       
