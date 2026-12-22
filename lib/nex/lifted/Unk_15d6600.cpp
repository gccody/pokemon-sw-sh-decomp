// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace nex { struct String; } }
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct Unk_15d6600_Self {
    u8 _0[0x80];
    u8 field_80[0x28];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_15d6600_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15d6600_Self, field_a8, 0xa8);
struct Unk_15d8190_Self {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d8190_Self, field_10, 0x10);
struct Unk_15bbc10 {
    Unk_15bbc10() {}
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
};
struct Unk_15dfb20_S0 {
    u8 _0[0x18];
};
struct Unk_15e61d0_Self {
    u8 _0[0x50];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_15e61d0_Self, field_50, 0x50);
void Unk_15df030(void*);
void Unk_15b6e10(void*);
Unk_15dfb20_S0 Unk_15ea440(void*, u64, u64);
void* Unk_15e4150(void*);

// 0x71015d6600
void Unk_15d6600(void* a0, void* a1, u32 a2) {
    Unk_15d6600_Self* self = static_cast<Unk_15d6600_Self*>(a0);
    reinterpret_cast<nn::nex::String*>(self->field_80)->operator=(*static_cast<nn::nex::String*>(a1));
    self->field_a8 = a2;
}

// 0x71015d8190
Unk_15bbc10 Unk_15d8190(void* a0, u64 a1) {
    Unk_15d8190_Self* self = static_cast<Unk_15d8190_Self*>(a0);
    Unk_15bbc10 result;
    if (self->field_10 == 0) {
        self->field_10 = a1;
        u32 l0;
        l0 = 0x10001;
        new (&result) Unk_15bbc10(*&l0);
        return result;
    }
    u32 l1;
    l1 = 0x8001000e;
    new (&result) Unk_15bbc10(*&l1);
    return result;
}

// 0x71015d8260
Unk_15bbc10 Unk_15d8260() {
    Unk_15bbc10 result;
    u32 l0;
    l0 = 0x80010002;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x71015df240
void Unk_15df240(void* a0) {
    Unk_15df030(a0);
    Unk_15b6e10(a0);
}

// 0x71015dfb20
void Unk_15dfb20(void* a0, u32 a1) {
    Unk_15dfb20_S0 l0 = Unk_15ea440(a0, reinterpret_cast<u64>("RVCID"), static_cast<u64>(a1));
}

// 0x71015e61d0
void* Unk_15e61d0(void* a0) {
    Unk_15e61d0_Self* self = static_cast<Unk_15e61d0_Self*>(a0);
    void* p0 = self->field_50;
    if (p0 != nullptr) {
        return Unk_15e4150(p0);
    }
    return p0;
}
