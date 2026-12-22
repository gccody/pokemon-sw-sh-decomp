// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f5d00;
struct Unk_de52e0_Self {
    u8 _0[0x60];
    void* field_60;
    void* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_de52e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_de52e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_de52e0_Self, field_70, 0x70);
struct Unk_de5a50_Self {
    u8 _0[0x60];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de5a50_Self, field_60, 0x60);
struct Unk_de5a50_S0 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_de5a50_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de5a50_S0, field_6, 0x6);
bool Unk_ead670(Unk_23f5d00*);
bool Unk_1308340(void*);
s32* Unk_de6b50(void*, void*);
extern u8 Unk_27dec80 __attribute__((visibility("hidden")));

// 0x7100de52e0
bool Unk_de52e0(void* a0) {
    Unk_de52e0_Self* self = static_cast<Unk_de52e0_Self*>(a0);
    if (!Unk_ead670(static_cast<Unk_23f5d00*>(self->field_60))) {
        return false;
    }
    if (!Unk_ead670(static_cast<Unk_23f5d00*>(self->field_68))) {
        return false;
    }
    return Unk_1308340(self->field_70);
}

// 0x7100de5a50
u64 Unk_de5a50(void* a0, void* a1) {
    Unk_de5a50_Self* self = static_cast<Unk_de5a50_Self*>(a0);
    s32* r0 = Unk_de6b50(self->field_60, a1);
    Unk_de5a50_S0* p0 = reinterpret_cast<Unk_de5a50_S0*>(reinterpret_cast<u64>(r0) - *r0);
    if (p0->field_0 >= 7) {
        u16 v0 = p0->field_6;
        if (static_cast<u64>(v0) != 0) {
            u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + static_cast<u64>(v0));
            return v1;
        }
        return 0;
    }
    return 0;
}

// 0x7100de5e50
u64 Unk_de5e50() {
    return reinterpret_cast<u64>(&Unk_27dec80);
}
