// Scope: common
// nn::pia::lan::LanMessage (RTTI N2nn3pia3lan10LanMessageE, vtable
// 0x71024584f8, derived from nn::pia::common::ISerializable) and four of the
// messages derived from it (RTTI N2nn3pia3lan17LanGetHostMessageE,
// N2nn3pia3lan20LanGetSessionMessageE, N2nn3pia3lan17LanSessionMessageE and
// N2nn3pia3lan23LanSelfKeepAliveMessageE): their sizes (slot 4) and their
// deleting destructors. Member names are placeholders (vf<slot>,
// lib/pia/README.md); slots 2 and 3, which write and read them, aren't
// written yet.
//
// Their vtables' slot 0 is ISerializable's (empty, inline) D2, and their D0s
// are bare `b operator delete`s, emitted with their vtables at the end of the
// TU: each class's slot 4 is its key function.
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

namespace lan {

// What LanMessage writes first (slot 2): its kind (a byte) and 11 bytes.
// claims nn::pia::lan::LanMessage
class LanMessage : public common::ISerializable {
public:
    u32 vf4() override;
    Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
    Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;

    u32 field_8;
    u8 field_c[0xb];
};
PKMN_OFFSET_ASSERT(LanMessage, field_8, 0x8);
PKMN_OFFSET_ASSERT(LanMessage, field_c, 0xc);

// claims nn::pia::lan::LanGetHostMessage
class LanGetHostMessage : public LanMessage {
public:
    u32 vf4() override;
    Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
    Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;
};

// claims nn::pia::lan::LanGetSessionMessage
class LanGetSessionMessage : public LanMessage {
public:
    u32 vf4() override;
    Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
    Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;
};

// claims nn::pia::lan::LanSessionMessage
class LanSessionMessage : public LanMessage {
public:
    u32 vf4() override;
    Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
    Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;

    u8 _17[0x340 - 0x17];
    u32 field_340;  // the size of what follows its header
};
PKMN_OFFSET_ASSERT(LanSessionMessage, field_340, 0x340);

// claims nn::pia::lan::LanSelfKeepAliveMessage
class LanSelfKeepAliveMessage : public LanMessage {
public:
    u32 vf4() override;
    Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
    Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;
};

// 0x7101674f80
u32 LanMessage::vf4() {
    return 0xc;
}

// 0x71016751c0
u32 LanGetHostMessage::vf4() {
    return 0x10;
}

// 0x71016756c0
u32 LanGetSessionMessage::vf4() {
    return 0x10;
}

// 0x71016759d0
u32 LanSessionMessage::vf4() {
    return field_340 + 0x18;
}

// 0x7101675be0
u32 LanSelfKeepAliveMessage::vf4() {
    return 0xc;
}

}  // namespace lan
}  // namespace pia
}  // namespace nn
