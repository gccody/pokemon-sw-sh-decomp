#pragma once
// The parts of nn::account the game uses: names from the symbols it imports.
#include <types.h>

namespace nn {
namespace account {

class AsyncContext {
public:
    AsyncContext();
    ~AsyncContext();

private:
    u64 m_Data[2];
};

// Its destructor is the base's, inlined (0x71010c30a0 calls AsyncContext's D2).
class AsyncNetworkServiceLicenseInfoContext : public AsyncContext {
public:
    AsyncNetworkServiceLicenseInfoContext();
};

}  // namespace account
}  // namespace nn
