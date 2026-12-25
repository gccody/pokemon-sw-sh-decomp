// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_12d2030_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12d2030_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12d2030_Self, field_5e8, 0x5e8);
struct Unk_242d258_Data {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u8 _40[0x10];
    u64 field_50;
    u64 field_58;
    u8 _60[0x10];
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_242d258_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_242d258_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_242d258_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_242d258_Data, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_242d258_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_242d258_Data, field_78, 0x78);
bool Unk_767950(void*, u32);
void* Unk_12d2130(void*);
void Unk_e83430_call(const Unk_e83430*, void*);
extern Unk_242d258_Data Unk_242d258;

// 0x71012d2030
void Unk_12d2030(void* a0, u32 a1) {
    Unk_12d2030_Self* self = static_cast<Unk_12d2030_Self*>(a0);
    void* p0 = self->field_5e8;
    u64 l0;
    if (Unk_767950(Unk_12d2130(p0), 2)) {
        if (a1 != 1) {
            u64 v0 = Unk_242d258.field_30;
            void* p1 = self->field_100;
            l0 = v0;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
        }
        if (a1 != 2) {
            u64 v1 = Unk_242d258.field_50;
            void* p2 = self->field_100;
            l0 = v1;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p2), &l0);
            if (a1 == 3) {
                return;
            }
        }
        u64 v2 = Unk_242d258.field_70;
        l0 = v2;
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
    } else {
        u64 v3 = Unk_242d258.field_38;
        l0 = v3;
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
        u64 v4 = Unk_242d258.field_58;
        l0 = v4;
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
        u64 v5 = Unk_242d258.field_78;
        l0 = v5;
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
    }
}
