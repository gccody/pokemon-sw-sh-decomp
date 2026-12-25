// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3fc280_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x2c];
    u32 field_90;
    u8 _94[0x4];
    u32 field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_3fc280_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3fc280_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3fc280_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3fc280_Self, field_9c, 0x9c);
struct Unk_3fc280_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3fc280_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fc280_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3fc280_Arg1, field_8, 0x8);

// 0x71003fc280
u64 Unk_3fc280(void* a0, void* a1, u32 a2) {
    Unk_3fc280_Self* self = static_cast<Unk_3fc280_Self*>(a0);
    Unk_3fc280_Arg1* p1_ = static_cast<Unk_3fc280_Arg1*>(a1);
    if (p1_ != nullptr) {
        u32 v0 = p1_->field_8;
        if (v0 != 0) {
            u32 v1 = self->field_60;
            u32 v2 = v1 < v0 ? v1 : v0;
            u32 v3 = (v1 < v0 ? v0 : v1) % v2;
            u32 v21;
            if (v3 != 0) {
                u32 v11;
                u32 v12;
                u32 v13;
                if (!((v2 | v3) & 1)) {
                    u32 v4 = v3;
                    u32 v5 = v2;
                    u32 v6 = 0;
                    u32 v9;
                    do {
                        u32 v7 = v5 >> 1;
                        u32 v8 = v6 + 1;
                        v9 = v4 | v5;
                        u32 v10 = v4 >> 1;
                        v4 = v10;
                        v5 = v7;
                        v6 = v8;
                    } while (!(v9 & 2));
                    v11 = v5;
                    v12 = v4;
                    v13 = v6;
                } else {
                    v11 = v2;
                    v12 = v3;
                    v13 = 0;
                }
                for (;;) {
                    if (v11 & 1) {
                        break;
                    }
                    v11 = v11 >> 1;
                }
                u32 v14 = v12;
                for (;;) {
                    if (v14 & 1) {
                        break;
                    }
                    v14 = v14 >> 1;
                }
                u32 v15;
                if (v11 == v14) {
                    v15 = v11;
                } else {
                    u32 v16 = v11;
                    u32 v17 = v14;
                    do {
                        u32 v18 = v16 < v17 ? v16 : v17;
                        u32 v19 = (v16 < v17 ? v17 : v16) - v18;
                        u32 v20;
                        for (;;) {
                            v20 = v19 >> 1;
                            if (v19 & 2) {
                                break;
                            }
                            v19 = v20;
                        }
                        v16 = v20;
                        v17 = v18;
                    } while (v16 != v17);
                    v15 = v17;
                }
                v21 = v15 << v13;
            } else {
                v21 = v2;
            }
            self->field_9c = v0 / v21 * v1;
        }
        u32 v22 = self->field_9c;
        self->field_98 = v22;
        u32 v23 = a2 / v22 * v22;
        self->field_90 = v23;
        u32 v24 = p1_->field_0;
        if (v24 == 0) {
            u32 v25 = p1_->field_4;
            if (v22 < v25) {
                u32 v26 = (v22 + v25 - 1) / v22 * v22;
                self->field_98 = v26;
                if (v26 > v23) {
                    return 2;
                }
            }
            return 1;
        }
        if (v24 > a2) {
            return 2;
        }
        if (v24 % v22 != 0) {
            return 2;
        }
        self->field_90 = v24;
        u32 v27 = p1_->field_0;
        self->field_98 = v27;
        return 1;
    } else {
        u32 v29 = self->field_60;
        self->field_90 = a2 / v29 * v29;
        self->field_98 = v29;
        return 1;
    }
}
