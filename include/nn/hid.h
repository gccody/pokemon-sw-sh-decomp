#pragma once

// Declarations for the parts of nn::hid (controllers) that decompiled code
// calls, in the way of nn/os.h: every function here is an import of `main`,
// with the parameter types of its mangled name. The enumerators and the fields
// are placeholders.

#include <stdint.h>

#include "nn/os.h"

namespace nn {
namespace util {
template <int N, typename T>
struct BitFlagSet {
    uint32_t field_0;
};
}  // namespace util

namespace hid {

struct NpadStyleTag;
enum NpadJoyHoldType { NpadJoyHoldType_0, NpadJoyHoldType_1 };
enum NpadHandheldActivationMode { NpadHandheldActivationMode_0, NpadHandheldActivationMode_1 };

namespace NpadId {
extern uint32_t No1;
extern uint32_t No2;
}  // namespace NpadId

void SetSupportedNpadStyleSet(nn::util::BitFlagSet<32, NpadStyleTag>) noexcept;
void SetSupportedNpadIdType(const uint32_t*, uint64_t) noexcept;
void SetNpadJoyHoldType(NpadJoyHoldType) noexcept;
void SetNpadHandheldActivationMode(NpadHandheldActivationMode) noexcept;
void BindNpadStyleSetUpdateEvent(const uint32_t&,
                                 nn::os::SystemEventType*,
                                 nn::os::EventClearMode) noexcept;
nn::util::BitFlagSet<32, NpadStyleTag> GetNpadStyleSet(const uint32_t&) noexcept;
void DisconnectNpad(const uint32_t&) noexcept;

}  // namespace hid
}  // namespace nn
