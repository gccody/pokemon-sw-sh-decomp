// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1060e90_Self_df0 {
    u64 _0[0x1af];
    void* field_d78;
    u8 field_d80;
    u8 _d81[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1060e90_Self_df0, field_d78, 0xd78);
PKMN_OFFSET_ASSERT(Unk_1060e90_Self_df0, field_d80, 0xd80);
struct Unk_1060e90_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1060e90_Self_68, field_54, 0x54);
struct Unk_1060e90_Self_70 {
    virtual Unk_1060e90_Self_70* vf0(void*, u32, void*);
    u8 _8[0x46];
    u16 field_4e;
};
PKMN_OFFSET_ASSERT(Unk_1060e90_Self_70, field_4e, 0x4e);
struct Unk_1060e90_Self {
    u64 _0[0xd];
    Unk_1060e90_Self_68* field_68;
    Unk_1060e90_Self_70* field_70;
    u8 _78[0xd78];
    u8 field_df0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1060e90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1060e90_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1060e90_Self, field_df0, 0xdf0);
Unk_1060e90_Self_70* Unk_6ac2d0(u64, u8);
Unk_1060e90_Self_70* Unk_1741110(void*, void*);
extern u64 Unk_24ba160;

// 0x7101060e90
Unk_1060e90_Self_70* Unk_1060e90(void* a0) {
    Unk_1060e90_Self* self = static_cast<Unk_1060e90_Self*>(a0);
    u64 v0 = Unk_24ba160;
    Unk_1060e90_Self_70* r0 = Unk_6ac2d0(v0, reinterpret_cast<u8*>(self)[0x7a30]);
    if (r0 != nullptr) {
        Unk_1060e90_Self_df0* p0 = reinterpret_cast<Unk_1060e90_Self_df0*>(self->field_df0);
        u64 v1 = 0;
        Unk_1060e90_Self_70* p1;
        do {
            Unk_1060e90_Self_70* r1 = Unk_6ac2d0(v0, static_cast<u8>(static_cast<u32>(v1)));
            if (r1 == nullptr || p0->field_d80 != 0) {
                p1 = r1;
            } else {
                void* p2 = p0->field_d78;
                if (p2 != nullptr && r1->field_4e == 0x303) {
                    Unk_1060e90_Self_70* r2 = Unk_1741110(r0, p2);
                    if (static_cast<u32>(reinterpret_cast<u64>(r2)) == 0xd74) {
                        p0->field_d80 = 1;
                        Unk_1060e90_Self_68* p3 = self->field_68;
                        if (p3 != nullptr) {
                            void* p4 = p0->field_d78;
                            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                                Unk_1060e90_Self_70* p5 = self->field_70;
                                if (p5 != nullptr) {
                                    Unk_1060e90_Self_70* r3 = p5->vf0(p4, static_cast<u32>(v1), p0);
                                    p1 = r3;
                                } else {
                                    p1 = p5;
                                }
                            } else {
                                p1 = r2;
                            }
                        } else {
                            p1 = r2;
                        }
                    } else {
                        p1 = r2;
                    }
                } else {
                    p1 = r1;
                }
            }
            p0 = p0 + 1;
            v1 = v1 + 1;
        } while (v1 != 8);
        return p1;
    }
    return r0;
}
