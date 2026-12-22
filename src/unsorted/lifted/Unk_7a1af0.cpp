// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432458 {
    void* Unk_1366a40(s32, u32*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7a1af0_Self {
    u64 _0[0xc8];
    s32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_7a1af0_Self, field_640, 0x640);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007a1af0
bool Unk_7a1af0(void* a0) {
    Unk_7a1af0_Self* self = static_cast<Unk_7a1af0_Self*>(a0);
    Unk_2432458* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    u32 l0;
    void* r0 = p0->Unk_1366a40(
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x64c)[self->field_640], &l0);
    u32 v0 = l0;
    bool v3;
    if (v0 != 0) {
        u64 v1 = 0;
        for (;;) {
            u32 v2 = static_cast<u32*>(r0)[v1];
            if ((v2 & 0x7fff) == 0) {
                v3 = false;
                break;
            }
            if (static_cast<s32>(v2) < 0) {
                v3 = true;
                break;
            }
            if (v1 + 1 >= v0) {
                v3 = false;
                break;
            }
            v1 = v1 + 1;
        }
    } else {
        v3 = false;
    }
    if (p0 == nullptr) {
        return v3;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
    return v3;
}
