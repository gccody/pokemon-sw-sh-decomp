// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_24bcaf8_Data_0;
struct Unk_24df3c0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24bcaf8_Data_0* field_8;
    Unk_24bcaf8_Data_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_10, 0x10);
struct Unk_3f4a50_S0 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3f4a50_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f4a50_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f4a50_S0, field_10, 0x10);
struct Unk_3f4a50_Self_8;
struct Unk_3f4a50_Self {
    u64 _0[0x1];
    Unk_3f4a50_Self_8* field_8;
    u8 _10[0xd0];
    void* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_3f4a50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f4a50_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3f4a50_Self, field_e8, 0xe8);
struct Unk_3f4a50_Self_8_38;
struct Unk_3f4a50_Self_8 {
    u64 _0[0x7];
    Unk_3f4a50_Self_8_38* field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3f4a50_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3f4a50_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3f4a50_Self_8, field_48, 0x48);
struct Unk_3f4a50_Self_8_38 {
    u64 _0[0x1];
    Unk_24bcaf8_Data_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3f4a50_Self_8_38, field_8, 0x8);
struct Unk_24bcaf8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    Unk_24bcaf8_Data_0* field_10;
    Unk_24bcaf8_Data_0* field_18;
    u8 _20[0x18];
    u64 field_38;
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u8 field_60[0x18];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u64 field_b0;
    u16 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b8, 0xb8);
struct Unk_2385850 {
    virtual ~Unk_2385850();
    virtual void vf2();
    Unk_2385850() {}
};
struct Unk_2385828 {
    virtual ~Unk_2385828();
    virtual void vf2();
    Unk_2385828() {}
};
Unk_24bcaf8_Data_0* Unk_3045e0(s32, u64);
struct Unk_358ea0_Key {
    u64 field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_358ea0_Key, 0x10);
void Unk_358ea0(void*, Unk_358ea0_Key);
void Unk_368b20(u32, u64, u32, u32, u32, void*, u32, bool);
void Unk_3e7c70(void*);
void Unk_3e7c30(void*);
extern Unk_24bcaf8_Data_0* Unk_24bcaf8;
extern u32 Unk_237e820;
template <class T0> struct Unk_Registered { static Unk_24df3c0_Data s_list; };

// 0x71003f4a50
bool Unk_3f4a50(void* a0, u32 a1) {
    Unk_3f4a50_Self* self = static_cast<Unk_3f4a50_Self*>(a0);
    Unk_3f4a50_Self_8* p0 = self->field_8;
    if (p0->field_40 >= 2) {
        Unk_24bcaf8_Data_0* p1 = p0->field_38->field_8;
        if (p1 != nullptr) {
            Unk_24bcaf8_Data_0* p6;
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1) + 0xb9) == 0) {
                Unk_24bcaf8_Data_0* p2 = Unk_24bcaf8;
                Unk_24bcaf8_Data_0* p3 = p2;
                do {
                    Unk_24bcaf8_Data_0* p4;
                    if (p3 != nullptr) {
                        p4 = p3;
                    } else {
                        Unk_24bcaf8_Data_0* r0 = Unk_3045e0(Unk_237e820, 0xc0);
                        new (r0) Unk_2385850;
                        r0->field_8 = 0;
                        Unk_24bcaf8_Data_0* p5 = Unk_Registered<Unk_2385850>::s_list.field_8;
                        r0->field_10 = nullptr;
                        r0->field_18 = p5;
                        *(Unk_Registered<Unk_2385850>::s_list.field_10 == nullptr ? &Unk_Registered<Unk_2385850>::s_list.field_10 : &p5->field_10) = r0;
                        Unk_Registered<Unk_2385850>::s_list.field_8 = r0;
                        ++Unk_Registered<Unk_2385850>::s_list.field_0;
                        new (r0) Unk_2385828;
                        r0->field_38 = 0;
                        r0->field_40 = 0;
                        r0->field_50 = 0;
                        r0->field_58 = 0;
                        r0->field_78 = 0;
                        r0->field_80 = 0;
                        r0->field_90 = 0;
                        r0->field_98 = 0;
                        r0->field_a8 = 0;
                        r0->field_b0 = 0;
                        Unk_24bcaf8 = r0;
                        r0->field_b8 = 0x101;
                        p4 = r0;
                    }
                    p3 = p4;
                } while (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) + 0xb9) == 0);
                p6 = p3;
            } else {
                p6 = p1;
            }
            Unk_358ea0(p6->field_60, Unk_358ea0_Key{self->field_8->field_48, a1});
        }
    }
    Unk_368b20(a1, self->field_8->field_48, 3, 0, 0xab, nullptr, 0, false);
    u32 v0 = self->field_e8;
    if (static_cast<s32>(v0 - 1) < 0) {
        return false;
    }
    void* p7 = self->field_e0;
    s32 v1 = v0 - 1;
    s32 v2 = 0;
    s64 v5;
    for (;;) {
        s32 v3 = v1 - v2;
        s32 v4 = v2 + v3 / 2;
        v5 = static_cast<s64>(v4);
        u32 v6 = *reinterpret_cast<u32*>(static_cast<u8*>(p7) + static_cast<s64>(v4) * static_cast<s64>(0x18));
        s32 v7;
        s32 v8;
        if (v6 > a1) {
            v7 = v4 - 1;
            v8 = v2;
        } else {
            if (v6 >= a1) {
                break;
            }
            v7 = v1;
            v8 = v4 + 1;
        }
        if (v7 < v8) {
            return false;
        }
        v1 = v7;
        v2 = v8;
    }
    Unk_3f4a50_S0* p8 = &static_cast<Unk_3f4a50_S0*>(p7)[v5];
    Unk_3f4a50_S0* p9 = p8;
    Unk_3f4a50_S0* p10 = p8;
    while (p9 < reinterpret_cast<Unk_3f4a50_S0*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x18>*>(p7) + v0) - 0x18)) {
        Unk_3e7c70(p9);
        p9->field_0 = p10[1].field_0;
        p9->field_10 = p9[1].field_10;
        p9->field_8 = p9[1].field_8;
        p10[1].field_0 = 0;
        p9[1].field_10 = 0;
        p9[1].field_8 = 0;
        p9 = p10 + 1;
        p10 = p10 + 1;
    }
    Unk_3e7c30(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x18>*>(p7) + v0) - 0x18);
    --self->field_e8;
    return true;
}
