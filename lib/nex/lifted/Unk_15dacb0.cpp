// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct StationURL; } }
struct Unk_15dd900_Self {
    u64 _0[0x4d];
    u8 field_268[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dd900_Self, field_268, 0x268);
struct Unk_15dd900_Self_268_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dd900_Self_268_0, field_8, 0x8);
struct nn::nex::StationURL {
    nn::nex::StationURL* operator=(const nn::nex::StationURL&);
};
u8* Unk_15ea560(void*, u64, u64);
extern u8 Unk_1f3c0ff __attribute__((visibility("hidden")));
extern u8 Unk_1f3c13f __attribute__((visibility("hidden")));
void Unk_15e9900(void*, void*);
extern u8 Unk_1f3c0f7 __attribute__((visibility("hidden")));
extern u8 Unk_1f3c138 __attribute__((visibility("hidden")));

// 0x71015dacb0
u8& Unk_15dacb0(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>("RVCID"), 0);
}

// 0x71015dd850
u8& Unk_15dd850(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>(&Unk_1f3c0ff), 0);
}

// 0x71015dd900
void Unk_15dd900(void* a0) {
    Unk_15dd900_Self* self = static_cast<Unk_15dd900_Self*>(a0);
    Unk_15dd900_Self_268_0* p0 = reinterpret_cast<Unk_15dd900_Self_268_0*>(reinterpret_cast<u8*>(self) + 0x260);
    Unk_15dd900_Self_268_0** p1 = reinterpret_cast<Unk_15dd900_Self_268_0**>(self->field_268);
    Unk_15dd900_Self_268_0* p2;
    do {
        p2 = *p1;
        p1 = reinterpret_cast<Unk_15dd900_Self_268_0**>(p2->field_8);
    } while (p2 != p0);
}

// 0x71015e18e0
u8& Unk_15e18e0(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>(&Unk_1f3c13f), 0);
}

// 0x71015e47e0
nn::nex::StationURL* nn::nex::StationURL::operator=(const nn::nex::StationURL& a0) {
    Unk_15e9900(this, const_cast<nn::nex::StationURL*>(&a0));
    return this;
}

// 0x71015ea6d0
u8& Unk_15ea6d0(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>(&Unk_1f3c0f7), 0);
}

// 0x71015ea750
u8& Unk_15ea750(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>("natm"), 0);
}

// 0x71015ea7a0
u8& Unk_15ea7a0(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>("natf"), 0);
}

// 0x71015ea850
u8& Unk_15ea850(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>("type"), 0);
}

// 0x71015eaa30
u8& Unk_15eaa30(void* a0) {
    return *Unk_15ea560(a0, reinterpret_cast<u64>(&Unk_1f3c138), 0xffffffff);
}
