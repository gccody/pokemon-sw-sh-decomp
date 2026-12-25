// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_378d40_Array;
struct Unk_37af60_Self;
struct Unk_38acc0_Item;
struct Unk_PoolDefault;
template <typename, typename, u32> struct Unk_Array;
struct Unk_379e00_Self {
    u64 _0[0x2];
    void** field_10;
    void* field_18;
    u8 _20[0x8];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_379e00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_379e00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_379e00_Self, field_28, 0x28);
struct Unk_37db10_S0 {
    u8 _0[0x1];
    bool field_1;
};
PKMN_OFFSET_ASSERT(Unk_37db10_S0, field_1, 0x1);
struct Unk_24bce80_Data_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    Unk_24bce80_Data_10* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_10, 0x10);
struct Unk_24bce80_Data {
    u64 _0[0x2];
    Unk_24bce80_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_10, 0x10);
void Unk_38acc0(Unk_Array<Unk_38acc0_Item*, Unk_PoolDefault, 1u>*, Unk_38acc0_Item*);
void Unk_3790e0(Unk_378d40_Array*);
void Unk_35b5d0(void*);
extern void* Unk_24bbbf0;
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_37af60(Unk_37af60_Self*, u64);
extern void* Unk_24bcc68;
extern u8 Unk_2381ce9;
extern u32 Unk_237e820;
extern u32 Unk_24bcc70;
extern Unk_24bce80_Data Unk_24bce80;

// 0x7100379e00
void Unk_379e00(void* a0) {
    Unk_379e00_Self* self = static_cast<Unk_379e00_Self*>(a0);
    void* p0 = Unk_24bbbf0;
    if (p0 != nullptr) {
        void** p1 = self->field_10;
        if (p1 != nullptr) {
            void* p2 = *p1;
            if (p2 != nullptr) {
                Unk_38acc0(static_cast<Unk_Array<Unk_38acc0_Item*, Unk_PoolDefault, 1u>*>(p0), static_cast<Unk_38acc0_Item*>(p2));
            }
        }
    }
    Unk_3790e0(reinterpret_cast<Unk_378d40_Array*>(self->field_28));
    void* p3 = self->field_18;
    if (p3 == nullptr) {
        return;
    }
    Unk_35b5d0(p3);
    self->field_18 = nullptr;
}

// 0x710037db10
void Unk_37db10(void* a0) {
    if (Unk_24bcc68 != nullptr || Unk_2381ce9 != 0) {
        return;
    }
    u64 r0 = strlen(static_cast<const char*>(a0));
    if (r0 == 0) {
        return;
    }
    void* r1 = Unk_3045e0(Unk_237e820, r0 + 2);
    Unk_24bcc68 = r1;
    if (r1 == nullptr) {
        return;
    }
    memcpy(r1, static_cast<const void*>(a0), r0);
    u32 v0 = static_cast<u32>(r0) - 1;
    Unk_24bcc70 = v0;
    u32 v1;
    if (static_cast<u32>(r0) == 1) {
        v1 = v0;
    } else {
        u32 v2 = v0;
        do {
            if (static_cast<u8*>(a0)[v2] == 0x2e) {
                v1 = v2;
                break;
            }
            u32 v3 = v2 - 1;
            Unk_24bcc70 = v3;
            v1 = 0;
            v2 = v3;
        } while (v2 != 0);
    }
    memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(static_cast<u8*>(Unk_24bcc68) + static_cast<u64>(v1)) + 1), reinterpret_cast<const void*>(static_cast<u8*>(a0) + static_cast<u64>(v1)), r0 - static_cast<u64>(v1));
    reinterpret_cast<Unk_37db10_S0*>(static_cast<u8*>(Unk_24bcc68) + r0)->field_1 = false;
    static_cast<u8*>(Unk_24bcc68)[Unk_24bcc70] = 0x30;
    Unk_24bce80_Data_10* p0 = Unk_24bce80.field_10;
    Unk_24bce80_Data_10* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        u64 v4 = p1->field_10;
        Unk_24bce80_Data_10** p2 = &Unk_24bce80.field_10;
        Unk_24bce80_Data_10* p3;
        do {
            p3 = *p2;
            p2 = &p3->field_8;
        } while (!p3->vf12());
        if (v4 == p3->field_10) {
            Unk_37af60(reinterpret_cast<Unk_37af60_Self*>(p1), reinterpret_cast<u64>(a0));
            Unk_24bce80_Data_10* p4 = p1->field_8;
            p1 = p4;
        } else {
            void* p5 = Unk_24bcc68;
            u32 v5 = Unk_24bcc70;
            static_cast<u8*>(p5)[v5] = static_cast<u8*>(p5)[v5] + 1;
            Unk_37af60(reinterpret_cast<Unk_37af60_Self*>(p1), reinterpret_cast<u64>(Unk_24bcc68));
            Unk_24bce80_Data_10* p6 = p1->field_8;
            p1 = p6;
        }
    }
}
