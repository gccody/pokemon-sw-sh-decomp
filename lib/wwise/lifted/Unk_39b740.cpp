// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_39b740_Self {
    u64 _0[0x3];
    void* field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_39b740_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_39b740_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_39b740_Self, field_28, 0x28);
struct Unk_39b740_S0 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_39b740_S0* field_10;
    u8 _18[0x38];
    void* field_50;
    u32 field_58;
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_39b740_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_39b740_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_39b740_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_39b740_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_39b740_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_39b740_S0, field_5c, 0x5c);
struct Unk_24bd078_Data;
struct Unk_24bd030_Data {
    Unk_24bd078_Data* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bd030_Data, field_40, 0x40);
struct Unk_24bd078_Data {
    Unk_24bd030_Data* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bd078_Data, field_40, 0x40);
void Unk_39af70(void*, void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_3a5e70(void*);
void Unk_3a5ad0(void*);
extern Unk_24bd030_Data Unk_24bd030;
extern Unk_24bd078_Data* Unk_24bcb28;
extern Unk_24bd078_Data Unk_24bd078;

// 0x710039b740
void Unk_39b740(void* a0, u64 a1, u32 a2) {
    Unk_39b740_Self* self = static_cast<Unk_39b740_Self*>(a0);
    u32 v0 = self->field_20;
    if (v0 == 0) {
        return;
    }
    u64 v1 = static_cast<u64>(static_cast<u32>(a1) + a2 - (static_cast<u32>(a1) + a2) / v0 * v0) << 3;
    Unk_39b740_S0** p0 = &static_cast<Unk_39b740_S0**>(self->field_18)[static_cast<u32>(a1) + a2 - (static_cast<u32>(a1) + a2) / v0 * v0];
    u32 v2 = static_cast<u32>(a1) + a2;
    Unk_39b740_S0* p1 = *p0;
    Unk_39b740_S0* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            return;
        }
        if (p2->field_0 == a1 && p2->field_8 == a2) {
            break;
        }
        Unk_39b740_S0* p3 = p2->field_10;
        p2 = p3;
    }
    Unk_39b740_S0* p4 = nullptr;
    Unk_39b740_S0* p5 = p1;
    for (;;) {
        if (p5->field_0 == a1 && p5->field_8 == a2) {
            break;
        }
        Unk_39b740_S0* p6 = p5->field_10;
        if (p6 == nullptr) {
            Unk_39af70(self, p2);
            u32 v3 = Unk_237e820;
            void* p7 = p2->field_50;
            if (p7 != nullptr) {
                p2->field_58 = 0;
                Unk_3047c0(v3, p7);
                p2->field_50 = nullptr;
                p2->field_5c = 0;
            }
            Unk_3047c0(v3, p2);
            return;
        }
        p4 = p5;
        p5 = p6;
    }
    *(p4 == nullptr ? p0 : &p4->field_10) = p5->field_10;
    --self->field_28;
    Unk_39af70(self, p2);
    u32 v4 = Unk_237e820;
    void* p8 = p2->field_50;
    if (p8 != nullptr) {
        p2->field_58 = 0;
        Unk_3047c0(v4, p8);
        p2->field_50 = nullptr;
        p2->field_5c = 0;
    }
    Unk_3047c0(v4, p2);
}

// 0x71003a5e00
void Unk_3a5e00() {
    Unk_24bd030.field_0 = Unk_24bcb28;
    Unk_24bd030.field_8 = 7;
    Unk_24bd030.field_10 = 0xae;
    Unk_24bd030.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_3a5e70));
    Unk_24bd030.field_20 = 0;
    Unk_24bd030.field_28 = 0;
    Unk_24bd030.field_30 = 0;
    Unk_24bd030.field_38 = 0;
    Unk_24bd030.field_40 = 0;
    Unk_24bd078.field_0 = &Unk_24bd030;
    Unk_24bd078.field_8 = 7;
    Unk_24bd078.field_10 = 0xb5;
    Unk_24bd078.field_38 = 0;
    Unk_24bd078.field_40 = 0;
    Unk_24bd078.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_3a5ad0));
    Unk_24bcb28 = &Unk_24bd078;
    Unk_24bd078.field_28 = 0;
    Unk_24bd078.field_30 = 0;
    Unk_24bd078.field_20 = 0;
    void* v0 = reinterpret_cast<void*>(&Unk_3a5ad0);
}
