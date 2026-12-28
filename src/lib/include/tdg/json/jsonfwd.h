#pragma once

#include <map>
#include <string>
#include <vector>

namespace tdg::json
{
    class value;
    using array = std::vector<value>;
    using object = std::map<std::string, value>;
}
