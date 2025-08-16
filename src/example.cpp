#include <print>
#include "./format.hpp"
int main(int argc, char** argv)
{
    std::println("{}", libfmt::format("{1:_>10x} {0:_<10#b} {2}", 113, 114, "SSS"));
    
    return 0;
}
