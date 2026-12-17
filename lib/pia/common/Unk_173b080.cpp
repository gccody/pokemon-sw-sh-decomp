// Scope: common
// transport::PacketHandler (RTTI N2nn3pia9transport13PacketHandlerE, vtable
// 0x7102460618): its constructor, its destructor (empty; the class is
// abstract, so its deleting destructor is a trap), its slots 2 to 5, which
// reset it, and its small slots 10 to 13. Member names are placeholders (vf<slot>, lib/pia/README.md);
// lib/pia/common/Unk_16a90f0.h declares it for the classes on it.
#include "pia/common/Unk_165e060.h"

// An address as a packet handler keeps it (placeholder, after its constructor
// 0x7101652940, which zeroes it): a value and 16 bytes.
struct Unk_1652940 {
    Unk_1652940();
    Unk_1652940& operator=(const Unk_1652940& other);

    u32 field_0;
    u8 field_4[0x10];
};
PKMN_SIZE_ASSERT(Unk_1652940, 0x14);

struct Unk_165fb30;
struct Unk_16a9320_arg1;

namespace nn {
namespace pia {
namespace transport {

// claims nn::pia::transport::PacketHandler
class PacketHandler {
public:
    PacketHandler();
    virtual ~PacketHandler();
    virtual Unk_165e060 vf2(bool arg1, bool arg2);
    virtual void vf3();
    virtual Unk_165e060 vf4();
    virtual void vf5();
    virtual u64 vf6(const Unk_165fb30* address) = 0;
    virtual u8 vf7(const Unk_165fb30* address) = 0;
    virtual void vf8(Unk_16a9320_arg1* arg) = 0;
    virtual void vf9(Unk_16a9320_arg1* arg) = 0;
    // Inline: the copies the executable keeps are another TU's (0x71016a99f0,
    // 0x71016a9a00 and 0x71016a9a10).
    virtual void vf10(u64 value) { field_8 = value; }
    virtual void vf11();
    virtual bool vf12() { return field_2c; }
    virtual bool vf13() { return field_2d; }

    Unk_165e060 Unk_173b1b0();

    u64 field_8;
    void* field_10;
    Unk_1652940 field_18;
    bool field_2c;
    bool field_2d;
};
PKMN_OFFSET_ASSERT(PacketHandler, field_8, 0x8);
PKMN_OFFSET_ASSERT(PacketHandler, field_10, 0x10);
PKMN_OFFSET_ASSERT(PacketHandler, field_18, 0x18);
PKMN_OFFSET_ASSERT(PacketHandler, field_2c, 0x2c);
PKMN_SIZE_ASSERT(PacketHandler, 0x30);

// 0x710173b080
PacketHandler::PacketHandler() : field_8(0), field_10(nullptr), field_2c(false), field_2d(false) {}

// 0x710173b0c0 (and 0x710173b0d0, deleting)
PacketHandler::~PacketHandler() {}

// 0x710173b0e0
Unk_165e060 PacketHandler::vf2(bool arg1, bool arg2) {
    field_2c = arg1;
    field_2d = arg2;
    field_8 = 0;
    field_10 = nullptr;
    field_18.field_0 = 0;
    return Unk_165e060Value<0>();
}

// 0x710173b150
void PacketHandler::vf3() {
    field_10 = nullptr;
    field_18 = Unk_1652940();
    field_2c = false;
    field_2d = false;
    field_8 = 0;
}

// 0x710173b1a0
Unk_165e060 PacketHandler::vf4() {
    field_8 = 0;
    return Unk_173b1b0();
}

// 0x710173b2b0
void PacketHandler::vf5() {
    field_10 = nullptr;
    field_18 = Unk_1652940();
}

// 0x710173b2f0
void PacketHandler::vf11() {}

}  // namespace transport
}  // namespace pia
}  // namespace nn
