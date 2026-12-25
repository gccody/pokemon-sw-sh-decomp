// Scope: common
#include <types.h>
struct Unk_7c2d90;
struct Unk_27d6158_Data_0 {
    u64 _0[0xa];
    u64 field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_60, 0x60);
struct Unk_27d6160_Data_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_50, 0x50);
struct Unk_27d8670_Data_0 {
    u64 _0[0x19];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_27d8670_Data_0, field_c8, 0xc8);
struct Unk_27e06c0_Data_0 {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x18];
    u64 field_88;
    u8 _90[0x18];
    u64 field_a8;
    u8 _b0[0x18];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c0_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27e06c0_Data_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_27e06c0_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27e06c0_Data_0, field_c8, 0xc8);
struct Unk_d66f50_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d66f50_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d66f50_Local40, field_8, 0x8);
struct Unk_d66f50_Local40__ {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d66f50_Local40__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d66f50_Local40__, field_8, 0x8);
struct Unk_d66f50_Local40_ {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d66f50_Local40_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d66f50_Local40_, field_8, 0x8);
u32 Unk_d67cf0(void*, void*, u64);
void Unk_7c2d90_set(Unk_7c2d90*, u64);
bool Unk_e88f20(void*);
extern Unk_27d8670_Data_0* Unk_27d8670;
extern void* Unk_27e06b8;
extern u8 Unk_27db070;
extern u8 Unk_27db1f8;
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_27e06c0_Data_0* Unk_27e06c0;
extern Unk_27d6160_Data_0* Unk_27d6160;
extern u8 Unk_27db380;
extern u8 Unk_27db508;
extern void* Unk_24ba6f8;

struct Unk_d66f50_Pair {
    u64 field_0;
    u64 field_8;
};

inline void Unk_d66f50_Set(u64 Unk_27e06c0_Data_0::* to) {
    Unk_27d6158_Data_0* list = Unk_27d6158;
    list->field_50 = Unk_27e06c0->field_68;
    Unk_d66f50_Local40 l0;
    Unk_7c2d90_set(reinterpret_cast<Unk_7c2d90*>(&l0), list->field_50);
    reinterpret_cast<Unk_d66f50_Pair&>(list->field_58) =
        reinterpret_cast<const Unk_d66f50_Pair&>(l0);
    Unk_27d6160_Data_0* out = Unk_27d6160;
    out->field_50 = Unk_27e06c0->*to;
}

// 0x7100d66f50
bool Unk_d66f50(void*, u32 a1, u64 a2, u32 a3) {
    Unk_d66f50_Local40 l2;
    Unk_d66f50_Local40_ l1;
    Unk_d66f50_Local40__ l0;
    u64 v0;
    void* p0;
    void* p1;
    Unk_27d6158_Data_0* p2;
    u64 v1;
    u64 v2;
    u64 v3;
    Unk_27e06c0_Data_0* p3;
    Unk_27d6160_Data_0* p4;
    u64 v4;
    Unk_27d6160_Data_0* p5;
    u64 v5;
    Unk_27d6158_Data_0* p6;
    u64 v6;
    u64 v7;
    u64 v8;
    Unk_27e06c0_Data_0* p7;
    Unk_27d6160_Data_0* p8;
    u64 v9;
    Unk_27d6158_Data_0* p9;
    u64 v10;
    u64 v11;
    u64 v12;
    Unk_27e06c0_Data_0* p10;
    Unk_27d6160_Data_0* p11;
    u64 v13;
    bool v14;
    v0 = Unk_27d8670->field_c8;
    p0 = Unk_27e06b8;
    switch (a3) {
        case 1: {
            p1 = static_cast<u32>(a2) != 2 ? static_cast<void*>(&Unk_27db070)
                                           : static_cast<void*>(&Unk_27db1f8);
        label0:;
            if (Unk_d67cf0(p0, p1, v0) == 2) {
                return false;
            }
            switch (a3) {
                case 1:
                    Unk_d66f50_Set(&Unk_27e06c0_Data_0::field_a8);
                    return true;
                case 4:
                label1:;
                    Unk_d66f50_Set(&Unk_27e06c0_Data_0::field_c8);
                    return true;
                case 2:
                case 3:
                    Unk_d66f50_Set(&Unk_27e06c0_Data_0::field_88);
                    return true;
                default:
                label2:;
                    return true;
            }
            p5->field_50 = v5;
            break;
        }
        case 2: {
            p1 = &Unk_27db380;
            goto label0;
        }
        case 3: {
            v14 = true;
        label3:;
            if (v14) {
                p1 = &Unk_27db508;
                goto label0;
            }
            goto label1;
        }
        case 4:
            switch (a1) {
                case 1: {
                    v14 = Unk_e88f20(Unk_24ba6f8);
                    goto label3;
                }
                case 2: {
                    v14 = true;
                    goto label3;
                }
            }
            goto label1;
    }
    goto label2;
}
