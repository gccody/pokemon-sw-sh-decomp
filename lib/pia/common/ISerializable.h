// Scope: common
// nn::pia::common::ISerializable
#ifndef PIA_COMMON_ISERIALIZABLE_H
#define PIA_COMMON_ISERIALIZABLE_H

#include <types.h>
#include "pia/common/Unk_165e060.h"

namespace nn {
namespace pia {
namespace common {

// The base of what Pia writes into a buffer and reads back (RTTI
// N2nn3pia6common13ISerializableE). Slots 2 to 4: write, read, size.
class ISerializable {
public:
    virtual ~ISerializable() {}

    virtual Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const = 0;
    virtual Unk_165e060 vf3(const u8* buffer, u32 bufferSize) = 0;
    virtual u32 vf4() = 0;
};

}  // namespace common
}  // namespace pia
}  // namespace nn

#endif  // PIA_COMMON_ISERIALIZABLE_H
