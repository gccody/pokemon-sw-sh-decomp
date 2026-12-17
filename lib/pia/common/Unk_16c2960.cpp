// Scope: common
// mesh::SyncClockProtocol::Data (RTTI N2nn3pia4mesh17SyncClockProtocol4DataE,
// vtable 0x710245c398, derived from common::ISerializable): what the clock
// protocol sends.
// Its deleting destructor is a bare `b operator delete`: its vtable's slot 0
// is ISerializable's (empty, inline) D2. In the original its size (slot 4) is
// inline, emitted with the vtable and the D0 in the TU of slot 2, which isn't
// written yet: here slot 4 is the key function. Member names are placeholders
// (vf<slot>, lib/pia/README.md).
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

namespace mesh {
namespace SyncClockProtocol {

// claims nn::pia::mesh::SyncClockProtocol::Data
class Data : public common::ISerializable {
public:
    u32 vf4() override;
    Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
    Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;
};

// 0x71016c2970
u32 Data::vf4() {
    return 0x10;
}

}  // namespace SyncClockProtocol
}  // namespace mesh
}  // namespace pia
}  // namespace nn
