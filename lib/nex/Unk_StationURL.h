#pragma once
// nn::nex::StationURL as <nn/nex/StationURL.h> has it, for the files that call
// its functions instead of inlining them.
#include <nn/nex/RootObject.h>

namespace nn {
namespace nex {

// As <nn/nex/StationURL.h> has it, for a file that calls its functions.
class StationURL : public RootObject {
public:
    // 0x71015e9650
    StationURL();
    // 0x71015e9780
    explicit StationURL(const char* text);
    // 0x71015e9870
    StationURL(const StationURL& other);
    // 0x71015e9a40
    ~StationURL() override;
    // 0x71015e47e0
    StationURL& operator=(const StationURL& other);

    u64 _8[13];
};
PKMN_SIZE_ASSERT(StationURL, 0x70);

}  // namespace nex
}  // namespace nn
