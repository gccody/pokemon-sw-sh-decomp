#pragma once
// The parts of nn::account the game uses: names from the symbols it imports.
#include <types.h>

namespace nn {
namespace os {
class SystemEvent;
}  // namespace os

namespace account {

struct UserHandle {
    u64 _internal[3];
};

class AsyncContext {
public:
    AsyncContext();
    ~AsyncContext();
    // These return an nn::Result.
    u32 GetSystemEvent(os::SystemEvent* event);
    u32 HasDone(bool* done);
    u32 GetResult();
    u32 Cancel();

private:
    u64 m_Data[2];
};

// Its destructor is the base's, inlined (0x71010c30a0 calls AsyncContext's D2).
class AsyncNetworkServiceLicenseInfoContext : public AsyncContext {
public:
    AsyncNetworkServiceLicenseInfoContext();
    u32 GetNetworkServiceLicenseKind();
};

// An nn::Result: 0 when it worked.
u32 LoadNetworkServiceLicenseInfoAsync(AsyncNetworkServiceLicenseInfoContext* context,
                                       const UserHandle& user);

}  // namespace account
}  // namespace nn
