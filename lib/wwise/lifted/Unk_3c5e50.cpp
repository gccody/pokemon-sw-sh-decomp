// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3c5e50_Self_0;
struct Unk_3c5e50_Self {
    Unk_3c5e50_Self_0* field_0;
    u8 _8[0x4];
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3c5e50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c5e50_Self, field_c, 0xc);
struct Unk_24df158_Data_10;
struct Unk_24df158_Data {
    u64 _0[0x2];
    Unk_24df158_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df158_Data, field_10, 0x10);
struct Unk_24df158_Data_10_70;
struct Unk_24df158_Data_10_78;
struct Unk_24df158_Data_10 {
    u64 _0[0xd];
    Unk_24df158_Data_10* field_68;
    Unk_24df158_Data_10_70* field_70;
    Unk_24df158_Data_10_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10, field_80, 0x80);
struct Unk_24df158_Data_10_70 {
    u64 _0[0x3];
    Unk_3c5e50_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10_70, field_18, 0x18);
struct Unk_24df158_Data_10_78 {
    u64 _0[0x3];
    Unk_3c5e50_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_24df158_Data_10_78, field_18, 0x18);
struct Unk_3c5e50_Self_0 {
    u64 _0[0x40];
    Unk_24df158_Data_10* field_200;
};
PKMN_OFFSET_ASSERT(Unk_3c5e50_Self_0, field_200, 0x200);
struct Unk_3e5d20_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3e5d20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e5d20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e5d20_Self, field_c, 0xc);
struct Unk_3e5d20_S0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0xc];
    u64 field_38;
    bool field_40;
    u8 _41[0x7];
};
PKMN_OFFSET_ASSERT(Unk_3e5d20_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e5d20_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e5d20_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e5d20_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e5d20_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e5d20_S0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e5d20_S0, field_40, 0x40);
struct Unk_3e7510_Result {
    u32 field_0;
    u8 _4[0x44];
};
PKMN_OFFSET_ASSERT(Unk_3e7510_Result, field_0, 0x0);
extern Unk_24df158_Data Unk_24df158;
Unk_3e7510_Result* Unk_3e7510(void*, u32);
bool Unk_3e76f0(void*, u32);

// 0x71003c5e50
Unk_24df158_Data_10* Unk_3c5e50(void* a0) {
    Unk_3c5e50_Self* self = static_cast<Unk_3c5e50_Self*>(a0);
    Unk_3c5e50_Self_0* p0;
    Unk_24df158_Data_10* p1;
    u16 v0;
    Unk_24df158_Data_10* p2;
    Unk_24df158_Data_10_70* p3;
    Unk_24df158_Data_10_78* p4;
    Unk_24df158_Data_10* p5;
    Unk_24df158_Data_10* p6;
    Unk_24df158_Data_10* p7;
    Unk_24df158_Data_10* p8;
    Unk_24df158_Data_10_70* p9;
    Unk_24df158_Data_10* p10;
    Unk_24df158_Data_10* p11;
    Unk_24df158_Data_10_70* p12;
    p0 = self->field_0;
    p1 = Unk_24df158.field_10;
    if (p1 != nullptr) {
        v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc);
        if (static_cast<u8>(v0) == 4) {
            p2 = p1;
            for (;;) {
                p3 = p2->field_70;
                if (p3 == nullptr || p3->field_18 != p0) {
                    p4 = p2->field_78;
                    if (p4 == nullptr || p4->field_18 != p0) {
                        p5 = p2->field_68;
                        if (p5 == nullptr) {
                            break;
                        }
                        p2 = p5;
                        continue;
                    }
                    p6 = p2;
                } else {
                    p6 = p2;
                }
                if (p6->field_80 != 0) {
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc) = v0 | 0x100;
                    return p6;
                }
                p7 = p6;
                return p7;
            }
            goto label0;
        }
        p8 = p1;
        do {
            p9 = p8->field_70;
            if (p9 != nullptr && p9->field_18 == p0) {
                p6 = p8;
                if (p6->field_80 != 0) {
                    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc) = v0 | 0x100;
                    return p6;
                }
                p7 = p6;
                return p7;
            }
            p10 = p8->field_68;
            p8 = p10;
        } while (p8 != nullptr);
        label0:;
        p11 = p0->field_200;
        if (p11 != nullptr) {
            p12 = p11->field_70;
            if ((p12 != nullptr && p12->field_18 == p0) || self->field_c == 4) {
                p7 = p11;
                return p7;
            }
        }
        p7 = nullptr;
        return p7;
    }
    goto label0;
}

// 0x71003e5d20
void* Unk_3e5d20(void* a0, u32 a1) {
    Unk_3e5d20_Self* self = static_cast<Unk_3e5d20_Self*>(a0);
    void* p0 = self->field_0;
    u32 v0 = self->field_8;
    u32 v1 = a1;
    s32 v10;
    if (static_cast<s32>(v0 - 1) >= 0) {
        s32 v2 = v0 - 1;
        s32 v3 = 0;
        do {
            s32 v4 = v2 - v3;
            s32 v5 = v3 + v4 / 2;
            s64 v6 = static_cast<s64>(v5);
            u32 v7 = *reinterpret_cast<u32*>(static_cast<u8*>(p0) + static_cast<s64>(v5) * static_cast<s64>(0x48));
            s32 v8;
            s32 v9;
            if (v7 > v1) {
                v8 = v5 - 1;
                v9 = v3;
            } else {
                if (v7 >= v1) {
                    return static_cast<Unk_Stride<0x48>*>(p0) + v6;
                }
                v8 = v2;
                v9 = v5 + 1;
            }
            v10 = v9;
            v2 = v8;
            v3 = v9;
        } while (v2 >= v3);
    } else {
        v10 = 0;
    }
    u8* v11 = static_cast<u8*>(reinterpret_cast<void*>(static_cast<s64>(v10) * static_cast<s64>(0x48))) + reinterpret_cast<u64>(p0);
    Unk_3e7510_Result* p1;
    if (p0 != nullptr && v11 != nullptr) {
        Unk_3e7510_Result* r0 = Unk_3e7510(self, v10);
        if (r0 == nullptr) {
            return nullptr;
        }
        p1 = r0;
    } else {
        if (v0 >= self->field_c) {
            if (!Unk_3e76f0(self, 1)) {
                return nullptr;
            }
        }
        if (v0 >= self->field_c) {
            return nullptr;
        }
        void* p2 = self->field_0;
        u32 v12 = self->field_8;
        self->field_8 = v12 + 1;
        Unk_3e7510_Result* p3 = &static_cast<Unk_3e7510_Result*>(p2)[v12];
        if (p3 == nullptr) {
            return nullptr;
        }
        static_cast<Unk_3e5d20_S0*>(p2)[v12].field_20 = 0x13f800000;
        Unk_3e5d20_S0* p4 = &static_cast<Unk_3e5d20_S0*>(p2)[v12];
        p4->field_28 = 0;
        p4->field_18 = 0x3f80000000000000;
        p4->field_8 = static_cast<u64>(-1);
        p4->field_10 = 0;
        p4->field_38 = 0;
        p4->field_40 = false;
        p1 = p3;
    }
    p1->field_0 = v1;
    return p1;
}
