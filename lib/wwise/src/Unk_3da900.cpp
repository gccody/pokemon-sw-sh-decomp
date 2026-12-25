// Scope: common
#include <types.h>
struct Unk_3da900_Base0 {
    u8 _0[0x18];
};
struct Unk_3da900_Base1 {
    u8 _0[0x8];
};
struct Unk_3da900_S0 : Unk_3da900_Base0, Unk_3da900_Base1 {
    u8 _20[0x24b];
    struct __attribute__((packed)) { u64 field_26b : 40; };
};
struct Unk_3da900_Self_48;
struct Unk_3da900_Self {
    u64 _0[0x4];
    Unk_3da900_Base1* field_20;
    u8 _28[0x20];
    Unk_3da900_Self_48* field_48;
    u8 _50[0x10];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_3da900_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3da900_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3da900_Self, field_60, 0x60);
struct Unk_3da900_Self_48 {
    u64 _0[0x8];
    Unk_3da900_Self_48* field_40;
    u8 _48[0x24c];
    f32 field_294;
    u8 _298[0xc];
    union { u8 field_2a4; struct { u8 field_2a4_0 : 1, field_2a4_1 : 1, : 6; }; };
};
PKMN_OFFSET_ASSERT(Unk_3da900_Self_48, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3da900_Self_48, field_294, 0x294);
extern f32 Unk_238497c;

// 0x71003da900
bool Unk_3da900(void* a0, void* a1, void* a2) {
    Unk_3da900_Self* self = static_cast<Unk_3da900_Self*>(a0);
    bool* p1_ = static_cast<bool*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    *p1_ = true;
    *p2_ = 1;
    Unk_3da900_S0* item = static_cast<Unk_3da900_S0*>(self->field_20);
    if ((item->field_26b & 0xa000000) != 0) {
        u8 v1 = self->field_60;
        Unk_3da900_Self_48* p0 = self->field_48;
        if (!(v1 & 4)) {
            if (p0 != nullptr) {
                f32 v2 = Unk_238497c;
                Unk_3da900_Self_48* p1 = p0;
                do {
                    p1->field_2a4_0 = v2 >= -4096.0f;
                    p1->field_2a4_1 = true;
                    p1->field_294 = -4096.0f;
                    Unk_3da900_Self_48* p2 = p1->field_40;
                    p1 = p2;
                } while (p1 != nullptr);
            }
        } else {
            if (p0 != nullptr) {
                u8 v3 = 1;
                Unk_3da900_Self_48* p3 = p0;
                for (;;) {
                    bool v4;
                    if (v3 != 0) {
                        v4 = (p3->field_2a4 >> 1 & 1) != 0;
                    } else {
                        v4 = false;
                    }
                    *p2_ = v4;
                    p3->field_2a4_0 = Unk_238497c >= -4096.0f;
                    p3->field_294 = -4096.0f;
                    Unk_3da900_Self_48* p4 = p3->field_40;
                    if (p4 == nullptr) {
                        break;
                    }
                    u8 v5 = *p2_;
                    v3 = v5;
                    p3 = p4;
                }
            }
        }
        *p1_ = true;
    } else {
        Unk_3da900_Self_48* p5 = self->field_48;
        if (p5 != nullptr) {
            u8 v6 = 1;
            Unk_3da900_Self_48* p6 = p5;
            for (;;) {
                bool v7;
                if (v6 != 0) {
                    v7 = (p6->field_2a4 >> 1 & 1) != 0;
                } else {
                    v7 = false;
                }
                *p2_ = v7;
                bool v8;
                if (!*p1_) {
                    v8 = false;
                } else {
                    v8 = (p6->field_2a4 & 1) != 0;
                }
                *p1_ = v8;
                Unk_3da900_Self_48* p7 = p6->field_40;
                if (p7 == nullptr) {
                    break;
                }
                u8 v9 = *p2_;
                v6 = v9;
                p6 = p7;
            }
        }
    }
    bool v10 = *p1_;
    if (!(self->field_60 & 4)) {
        return !v10;
    }
    return (*p2_ == 0 | !v10) != 0;
}
