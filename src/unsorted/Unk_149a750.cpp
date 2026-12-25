// Scope: common
#include <types.h>
struct Unk_149a750_Self_128;
struct Unk_149a750_Self {
    u64 _0[0x25];
    Unk_149a750_Self_128* field_128;
    u8 _130[0x18];
    Unk_149a750_Self_128* field_148;
    u8 _150[0x18];
    Unk_149a750_Self_128* field_168;
    u8 _170[0x18];
    Unk_149a750_Self_128* field_188;
    u8 _190[0x18];
    Unk_149a750_Self_128* field_1a8;
    u8 _1b0[0x18];
    u8 field_1c8;
    u8 field_1c9;
    u8 field_1ca;
    u8 field_1cb;
    u8 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_1c9, 0x1c9);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_1ca, 0x1ca);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_1cb, 0x1cb);
PKMN_OFFSET_ASSERT(Unk_149a750_Self, field_1cc, 0x1cc);
struct Unk_149a750_Self_128 {
    u8 field_0;
    u8 field_1[0x80];
};
PKMN_OFFSET_ASSERT(Unk_149a750_Self_128, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_149a750_Self_128, field_1, 0x1);

// 0x710149a750
void* Unk_149a750(void* a0, u32 a1, u32 a2) {
    Unk_149a750_Self* self = static_cast<Unk_149a750_Self*>(a0);
    Unk_149a750_Self_128* p2;
    switch (a1) {
        case 0: {
            u8 v0 = self->field_1c8;
            if (static_cast<u64>(v0) != 0) {
                Unk_149a750_Self_128* p0 = self->field_128;
                for (u64 v1 = 0; v1 < v0; ++v1) {
                    if (p0[v1].field_0 == a2) {
                        p2 = &p0[v1];
                        break;
                    }
                    p2 = nullptr;
                }
                break;
            }
            p2 = nullptr;
            break;
        }
        default: {
            u8 v2 = self->field_1c8;
            if (static_cast<u64>(v2) != 0) {
                Unk_149a750_Self_128* p3 = self->field_128;
                for (u64 v3 = 0; v3 < v2; ++v3) {
                    if (p3[v3].field_0 == 0) {
                        p2 = &p3[v3];
                        break;
                    }
                    p2 = nullptr;
                }
                break;
            }
            p2 = nullptr;
            break;
        }
        case 1: {
            u8 v4 = self->field_1c9;
            if (static_cast<u64>(v4) != 0) {
                Unk_149a750_Self_128* p5 = self->field_148;
                for (u64 v5 = 0; v5 < v4; ++v5) {
                    if (p5[v5].field_0 == a2) {
                        p2 = &p5[v5];
                        break;
                    }
                    p2 = nullptr;
                }
                break;
            }
            p2 = nullptr;
            break;
        }
        case 2: {
            u8 v6 = self->field_1ca;
            if (static_cast<u64>(v6) != 0) {
                Unk_149a750_Self_128* p7 = self->field_168;
                for (u64 v7 = 0; v7 < v6; ++v7) {
                    if (p7[v7].field_0 == a2) {
                        p2 = &p7[v7];
                        break;
                    }
                    p2 = nullptr;
                }
                break;
            }
            p2 = nullptr;
            break;
        }
        case 3: {
            u8 v8 = self->field_1cb;
            if (static_cast<u64>(v8) != 0) {
                Unk_149a750_Self_128* p9 = self->field_188;
                for (u64 v9 = 0; v9 < v8; ++v9) {
                    if (p9[v9].field_0 == a2) {
                        p2 = &p9[v9];
                        break;
                    }
                    p2 = nullptr;
                }
                break;
            }
            p2 = nullptr;
            break;
        }
        case 4: {
            u8 v10 = self->field_1cc;
            if (static_cast<u64>(v10) != 0) {
                Unk_149a750_Self_128* p11 = self->field_1a8;
                for (u64 v11 = 0; v11 < v10; ++v11) {
                    if (p11[v11].field_0 == a2) {
                        p2 = &p11[v11];
                        break;
                    }
                    p2 = nullptr;
                }
                break;
            }
            p2 = nullptr;
            break;
        }
    }
    return p2 == nullptr ? nullptr : static_cast<void*>(p2->field_1);
}
