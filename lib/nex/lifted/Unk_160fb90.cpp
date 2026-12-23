// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15baaf0;
struct Unk_15bbdb0;
namespace nn { namespace nex { struct Buffer; } }
struct Unk_160fb90_Arg1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160fb90_Arg1, field_18, 0x18);
struct Unk_160fb90_Self {
    u64 _0[0x45];
    u8 field_228[0x158];
    u8 field_380[0xe8];
    void* field_468;
};
PKMN_OFFSET_ASSERT(Unk_160fb90_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_160fb90_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_160fb90_Self, field_468, 0x468);
struct Unk_1612730_Self {
    u64 _0[0xb];
    u64 field_58;
    s64 field_60;
    u64 field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1612730_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1612730_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1612730_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1612730_Self, field_70, 0x70);
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);
bool Unk_15f6a50(void*, void*, void*);
void Unk_15bbef0_signal(Unk_15bbdb0*);
extern u32 Unk_1f3d294;
extern u32 Unk_1f3d290;
void Unk_15baaf0_set(Unk_15baaf0*);

// 0x710160fb90
u32 Unk_160fb90(void* a0, void* a1, void* a2) {
    Unk_160fb90_Self* self = static_cast<Unk_160fb90_Self*>(a0);
    Unk_160fb90_Arg1* p1_ = static_cast<Unk_160fb90_Arg1*>(a1);
    if (p1_->field_18 == 0) {
        return Unk_1f3d294;
    }
    Unk_15c4e00(reinterpret_cast<nn::nex::Buffer*>(self->field_228), *reinterpret_cast<nn::nex::Buffer*>(p1_));
    bool r0 = Unk_15f6a50(self->field_380, self->field_228, a2);
    void* p0 = self->field_468;
    if (p0 != nullptr) {
        Unk_15bbef0_signal(static_cast<Unk_15bbdb0*>(p0));
    }
    return *(r0 ? &Unk_1f3d290 : &Unk_1f3d294);
}

// 0x7101612730
void Unk_1612730(void* a0) {
    Unk_1612730_Self* self = static_cast<Unk_1612730_Self*>(a0);
    u64 v0 = self->field_58;
    u64 v1 = self->field_68;
    s64 v2 = self->field_60;
    u32 v3 = self->field_70;
    Unk_15baaf0_set(reinterpret_cast<Unk_15baaf0*>(self));
    void** p0 = reinterpret_cast<void**>(static_cast<u8*>(reinterpret_cast<void*>(v1)) + (v2 >> 1));
    u64 v4;
    if (!(static_cast<u32>(v2) & 1)) {
        v4 = v0;
    } else {
        u64 v5 = *reinterpret_cast<u64*>(static_cast<u8*>(*p0) + v0);
        v4 = v5;
    }
    reinterpret_cast<void (*)(void*, u32)>(v4)(p0, v3);
}
