// Scope: common
// Starts Pia for the local network, with the address the console has:
// src/unsorted/lifted/Unk_6ace20.cpp is the like of it for the other kind.
#include <types.h>

#include "pia/common/Unk_1652d50.h"
#include "pia/common/Unk_165e060.h"
#include "unsorted/Unk_23a2c48_Settings.h"

// An address (8 bytes on the stack here).
struct in_addr {
    u32 s_addr;
    u32 field_4;
};
PKMN_SIZE_ASSERT(in_addr, 0x8);

namespace nn {
namespace nifm {
u32 GetCurrentIpConfigInfo(in_addr* a, in_addr* b, in_addr* c, in_addr* d, in_addr* e);
}  // namespace nifm
namespace pia {
class Unk_1652c70 {
public:
    Unk_1652c70();
    Unk_1652c70& operator=(const Unk_1652c70& other);
    virtual ~Unk_1652c70();
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);

    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);
}  // namespace pia
}  // namespace nn

struct Unk_6ad0b0_Addr {
    nn::pia::Unk_1652c70 address;
    u32 field_20;
    u32 field_24;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_6ad0b0_Addr, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_6ad0b0_Addr, 0x30);

class Unk_6ad0b0_Base {
public:
    virtual ~Unk_6ad0b0_Base();
};
class Unk_2457418 : public Unk_6ad0b0_Base {
public:
    ~Unk_2457418() override;
    Unk_2457418();
};
struct Unk_6ad0b0_Self {
    u8 _0[0x50];
    Unk_239a418_Allocator* field_50;
    u8 _58[0x8];
    Unk_23a2c48_Owned<Unk_6ad0b0_Base> field_60;
};
PKMN_OFFSET_ASSERT(Unk_6ad0b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6ad0b0_Self, field_60, 0x60);

nn::pia::Unk_165e060 Unk_16617e0();
nn::pia::Unk_165e060 Unk_1661900();
nn::pia::Unk_165e060 Unk_1661ef0();
nn::pia::Unk_165e060 Unk_16619c0();
u8 Unk_6a0ec0_get();
void* Unk_16620c0_get();
nn::pia::Unk_165e060 Unk_16621e0(void* a0, void* a1);

// 0x71006ad0b0
void Unk_6ad0b0(Unk_6ad0b0_Self* self) {
    nn::pia::Unk_165e060 result = Unk_16617e0();
    result = Unk_1661900();
    result = Unk_1661ef0();
    result = Unk_16619c0();
    in_addr a;
    in_addr b;
    in_addr c;
    in_addr d;
    in_addr e;
    if (nn::nifm::GetCurrentIpConfigInfo(&a, &b, &c, &d, &e) != 0)
        return;
    nn::pia::Unk_1652c70 address;
    const u32 ip = __builtin_bswap32(b.s_addr);
    address.Unk_1652d50(nn::pia::Unk_1652d50_Host(__builtin_bswap32(a.s_addr)));
    Unk_6ad0b0_Addr entry;
    entry.field_20 = 0xffffff00;
    entry.field_24 = 0;
    entry.field_28 = false;
    entry.field_28 = Unk_6a0ec0_get();
    entry.address = address;
    entry.field_20 = ip;
    result = Unk_16621e0(Unk_16620c0_get(), &entry);

    self->field_60 = Unk_23a2c48_Make<Unk_2457418>(self->field_50);
}
