// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_3099d0_Self_e0;
struct Unk_3099d0_Self {
    u64 _0[0x1c];
    Unk_3099d0_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_3099d0_Self, field_e0, 0xe0);
struct Unk_3099d0_Self_e0_0;
struct Unk_3099d0_Self_e0 {
    Unk_3099d0_Self_e0_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3099d0_Self_e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3099d0_Self_e0, field_8, 0x8);
struct Unk_3099d0_Self_e0_0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_3099d0_Self_e0_0, field_4, 0x4);
struct Unk_314910_Self_b8;
struct Unk_314910_Self {
    u64 _0[0x17];
    Unk_314910_Self_b8* field_b8;
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_314910_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_314910_Self, field_c0, 0xc0);
struct Unk_314910_Self_b8 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_314910_Self_b8, field_8, 0x8);
struct Unk_314b00_Self_b8;
struct Unk_314b00_Self {
    u64 _0[0x17];
    Unk_314b00_Self_b8* field_b8;
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_314b00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_314b00_Self, field_c0, 0xc0);
struct Unk_314b00_Self_b8_8;
struct Unk_314b00_Self_b8 {
    u64 _0[0x1];
    Unk_314b00_Self_b8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_314b00_Self_b8, field_8, 0x8);
struct Unk_314b00_Self_b8_8 {
    u32 _0[0x3];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_314b00_Self_b8_8, field_c, 0xc);
u32 Unk_382d00(u32);
void Unk_382d80(u32);
u32 Unk_3a7f50(void*);
void Unk_3a7f80(void*);

// 0x71003099d0
u32 Unk_3099d0(void* a0) {
    Unk_3099d0_Self* self = static_cast<Unk_3099d0_Self*>(a0);
    Unk_3099d0_Self_e0* p0 = self->field_e0;
    if (p0 == nullptr || p0->field_8 == 0) {
        return 1;
    }
    Unk_3099d0_Self_e0_0* p1 = p0->field_0;
    Unk_3099d0_Self_e0_0* p2 = p1;
    do {
        u32 r0 = Unk_382d00(p2->field_4);
        if (r0 != 1) {
            Unk_3099d0_Self_e0_0* p3 = p0->field_0;
            if (p3 != p2) {
                Unk_3099d0_Self_e0_0* p4 = p3;
                do {
                    Unk_382d80(p4->field_4);
                    p4 = p4 + 1;
                } while (p2 != p4);
                return r0;
            }
            return r0;
        }
        p2 = p2 + 1;
    } while (p2 != &p0->field_0[p0->field_8]);
    return 1;
}

// 0x7100314910
u32 Unk_314910(void* a0) {
    Unk_314910_Self* self = static_cast<Unk_314910_Self*>(a0);
    if (self->field_c0 == 0) {
        return 1;
    }
    Unk_314910_Self_b8* p0 = self->field_b8;
    Unk_314910_Self_b8* p1 = p0;
    do {
        u32 r0 = Unk_3a7f50(p1->field_8);
        if (r0 != 1) {
            Unk_314910_Self_b8* p2 = self->field_b8;
            if (p2 != p1) {
                Unk_314910_Self_b8* p3 = p2;
                do {
                    Unk_3a7f80(p3->field_8);
                    p3 = p3 + 1;
                } while (p1 != p3);
                return r0;
            }
            return r0;
        }
        p1 = p1 + 1;
    } while (p1 != &self->field_b8[self->field_c0]);
    return 1;
}

// 0x7100314b00
void Unk_314b00(void* a0, void* a1, void* a2, u64, bool a4) {
    Unk_314b00_Self* self = static_cast<Unk_314b00_Self*>(a0);
    if (self->field_c0 == 0) {
        return;
    }
    Unk_314b00_Self_b8* p0 = self->field_b8;
    Unk_314b00_Self_b8* p1 = p0;
    do {
        Unk_314b00_Self_b8_8* p2 = p1->field_8;
        if ((p2->field_c & 0x7c) == 4) {
            Unk_314b00_Self_b8_8** p3;
            if (a4) {
                Unk_314b00_Self_b8_8** r0 = static_cast<Unk_GrowArray<Unk_314b00_Self_b8_8*, Unk_PoolDefault, 1>*>(a1)->AddLast();
                if (r0 != nullptr) {
                    p3 = r0;
                    *p3 = p2;
                }
            } else {
                Unk_314b00_Self_b8_8** r1 = static_cast<Unk_GrowArray<Unk_314b00_Self_b8_8*, Unk_PoolDefault, 1>*>(a2)->AddLast();
                if (r1 != nullptr) {
                    p3 = r1;
                    *p3 = p2;
                }
            }
        }
        p1 = p1 + 1;
    } while (p1 != &self->field_b8[self->field_c0]);
}
