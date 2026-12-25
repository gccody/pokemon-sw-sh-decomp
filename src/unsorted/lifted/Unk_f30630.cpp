// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8ea0;
struct Unk_ffa4b0;
struct Unk_ffa4c0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_f30630_Self_68;
struct Unk_f30630_Self {
    u64 _0[0xd];
    Unk_f30630_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x28];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f30630_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f30630_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f30630_Self, field_a8, 0xa8);
struct Unk_f30630_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f30630_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f30630_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f30630_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f30630_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f30630_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f30630_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f30630_Local68, field_30, 0x30);
struct Unk_f30630_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f30630_S0 {
    u64 _0[0x13];
    void* field_98;
    void* field_a0;
    u8 field_a8[0x28];
    u8 field_d0;
    u8 _d1[0x7];
    void* field_d8;
    void* field_e0;
    u8 _e8[0x28];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f30630_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f30630_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f30630_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f30630_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f30630_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f30630_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f30630_S0, field_110, 0x110);
struct Unk_1f27450_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f27450_Data, field_30, 0x30);
struct Unk_f30630_Self_68 {
    u64 _0[0xc];
    Unk_f30630_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f30630_Self_68, field_60, 0x60);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f30750_Self_88;
struct Unk_f30750_Self_90;
struct Unk_f30750_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_f30750_Self_88* field_88;
    Unk_f30750_Self_90* field_90;
    u8 _98[0x10];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f30750_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f30750_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f30750_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f30750_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f30750_Self, field_a8, 0xa8);
struct Unk_f30750_Self_88 {
    u64 _0[0xbc];
    void* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    u8 _610[0x10];
    bool field_620;
};
PKMN_OFFSET_ASSERT(Unk_f30750_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_88, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_88, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_88, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_88, field_620, 0x620);
struct Unk_f30750_Local48;
struct Unk_24ba4e0_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f30750_Local48 vf2();
};
struct Unk_f30750_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f30750_S0, field_48, 0x48);
struct Unk_f30750_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f30750_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f30750_Self_90 {
    u64 _0[0x34e];
    void* field_1a70;
    void* field_1a78;
    void* field_1a80;
    void* field_1a88;
    void* field_1a90;
    void* field_1a98;
    void* field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_f30750_Self_90, field_1a70, 0x1a70);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_90, field_1a78, 0x1a78);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_90, field_1a80, 0x1a80);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_90, field_1a88, 0x1a88);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_90, field_1a90, 0x1a90);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_90, field_1a98, 0x1a98);
PKMN_OFFSET_ASSERT(Unk_f30750_Self_90, field_1aa0, 0x1aa0);
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3a];
    Unk_24ba4e0_Data_0_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d0, 0x1d0);
struct Unk_f30750_Local48_0;
struct Unk_f30750_Local48 {
    Unk_f30750_Local48() {}
    Unk_f30750_Local48(const Unk_f30750_Local48&);
    Unk_f30750_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f30750_Local48, field_0, 0x0);
struct Unk_f30750_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f30750_Local48_0, field_48, 0x48);
struct Unk_24ba708_Data_0 {
    u32 _0[0x46bb];
    u32 field_11aec;
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_11aec, 0x11aec);
struct Unk_f30b80_Self_68;
struct Unk_f30b80_Self {
    u64 _0[0xd];
    Unk_f30b80_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_f30b80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f30b80_Self, field_7c, 0x7c);
struct Unk_f30b80_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f30b80_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f30b80_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f30b80_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f30b80_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f30b80_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f30b80_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f30b80_Local68, field_30, 0x30);
struct Unk_f30b80_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f30b80_S0 {
    u64 _0[0x13];
    void* field_98;
    void* field_a0;
    u8 field_a8[0x28];
    u8 field_d0;
    u8 _d1[0x7];
    void* field_d8;
    void* field_e0;
    u8 _e8[0x28];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f30b80_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f30b80_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f30b80_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f30b80_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f30b80_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f30b80_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f30b80_S0, field_110, 0x110);
struct Unk_1f273e0_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1f273e0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f273e0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f273e0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f273e0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f273e0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f273e0_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f273e0_Data, field_30, 0x30);
struct Unk_f30b80_Self_68 {
    u64 _0[0xc];
    Unk_f30b80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f30b80_Self_68, field_60, 0x60);
struct Unk_f31160_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f31160_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f31160_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f31160_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f31160_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f31160_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f31160_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f31160_Local68, field_30, 0x30);
struct Unk_f31160_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f31160_S0 {
    u64 _0[0x13];
    void* field_98[2];
    void* field_a8;
    u8 field_b0[0x20];
    u8 field_d0;
    u8 _d1[0x7];
    void* field_d8[2];
    void* field_e8;
    u8 _f0[0x20];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f31160_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f31160_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f31160_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f31160_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f31160_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f31160_S0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_f31160_S0, field_110, 0x110);
struct Unk_f31160_Self_68;
struct Unk_f31160_Self {
    u64 _0[0xd];
    Unk_f31160_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_f31160_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f31160_Self, field_7c, 0x7c);
struct Unk_1f27418_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f27418_Data, field_30, 0x30);
struct Unk_f31160_Self_68 {
    u64 _0[0xc];
    Unk_f31160_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f31160_Self_68, field_60, 0x60);
struct Unk_f32350_Self_68;
struct Unk_f32350_Self {
    u64 _0[0xd];
    Unk_f32350_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    void* field_90;
    u8 _98[0x10];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f32350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f32350_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f32350_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f32350_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f32350_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f32350_Self, field_a8, 0xa8);
struct Unk_f32350_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f32350_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f32350_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f32350_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f32350_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f32350_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f32350_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f32350_Local68, field_30, 0x30);
struct Unk_f32350_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f32350_S0 {
    u64 _0[0x13];
    void* field_98;
    void* field_a0;
    u8 field_a8[0x28];
    u8 field_d0;
    u8 _d1[0x7];
    void* field_d8;
    void* field_e0;
    u8 _e8[0x28];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f32350_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f32350_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f32350_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f32350_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f32350_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f32350_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f32350_S0, field_110, 0x110);
struct Unk_f32350_Self_68 {
    u64 _0[0xc];
    Unk_f32350_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f32350_Self_68, field_60, 0x60);
bool Unk_eb8c60(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_f33060(void*, u64, bool, bool, bool);
extern Unk_1f27450_Data Unk_1f27450 __attribute__((visibility("hidden")));
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
u32 Unk_ffa4c0_getField70(const Unk_ffa4c0*);
Unk_239a418_Type* Unk_c3b970();
void Unk_ffa4b0_set(Unk_ffa4b0*, u32, u64);
void Unk_eb8a30(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_14e1a00(void*, bool);
void Unk_f33430(void*, u32, u32);
void Unk_e80580(u64, bool, bool);
extern Unk_24ba668_Data_0* Unk_24ba668;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba708_Data_0* Unk_24ba708;
extern Unk_1f273e0_Data Unk_1f273e0 __attribute__((visibility("hidden")));
extern Unk_1f27418_Data Unk_1f27418 __attribute__((visibility("hidden")));

// 0x7100f30630
void Unk_f30630(void* a0) {
    Unk_f30630_Self* self = static_cast<Unk_f30630_Self*>(a0);
    if (!Unk_eb8c60(self->field_a8)) {
        return;
    }
    self->field_7c = 8;
    Unk_f30630_Local68 l0 = *reinterpret_cast<Unk_f30630_Local68*>(&Unk_1f27450);
    Unk_f30630_Self_68* p0 = self->field_68;
    Unk_f30630_S0* p2;
    if (p0 != nullptr) {
        Unk_f30630_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f30630_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_d0 = 1;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(p2->field_d8));
    void* p3 = &l0.field_8;
    p2->field_98 = p2->field_d8;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), static_cast<u64*>(p3),
               static_cast<Unk_239a418*>(p2->field_e0));
    void* p4 = p2->field_e0;
    memset(p2->field_a8, 0, 0x28);
    p2->field_a0 = p4;
    Unk_f33060(self, 0x30b9f8570c93ccee, true, false, false);
}

// 0x7100f30750
void Unk_f30750(void* a0) {
    Unk_f30750_Self* self = static_cast<Unk_f30750_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    switch (Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8))) {
        case 0: {
            Unk_f33060(self, 0x30b9fd570c93d56d, false, true, false);
            self->field_7c = 9;
            void* p0 = Unk_24ba668->field_c0;
            if (Unk_ffa4c0_getField70(static_cast<const Unk_ffa4c0*>(p0)) == 1) {
                Unk_f30750_Local48 l0 = Unk_24ba4e0->field_1d0->vf2();
                Unk_f30750_Local48_0* p1 = l0.field_0;
                Unk_f30750_S0* p3;
                if (p1 != nullptr) {
                    Unk_f30750_S0* p2 = Unk_LockWith<Unk_f30750_S0, Unk_c3b970>(p1);
                    p3 = p2;
                } else {
                    p3 = nullptr;
                }
                p3->vf7();
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_f30750_S1*>(&p3->field_48)->vf3();
                }
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_f30750_Local48_0_48*>(&p1->field_48)->vf3();
                }
            }
            Unk_ffa4b0_set(static_cast<Unk_ffa4b0*>(p0), 0, 0);
            break;
        }
        case 1: {
            self->field_7c = 1;
            Unk_eb8a30(self->field_a8, 1);
            if (self->field_80 != 0) {
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                Unk_f30750_Self_90* p4 = self->field_90;
                Unk_14e1a00(p4->field_1a80, true);
                Unk_14e1a00(p4->field_1a88, true);
                Unk_14e1a00(p4->field_1a90, true);
                Unk_14e1a00(p4->field_1a98, true);
                Unk_14e1a00(p4->field_1aa0, true);
                Unk_f30750_Self_90* p5 = self->field_90;
                Unk_24ba708_Data_0* p6 = Unk_24ba708;
                Unk_14e1a00(p5->field_1a70, p6->field_11aec != 0);
                u32 v0 = p6->field_11aec;
                void* p7 = p5->field_1a78;
                Unk_14e1a00(p7, v0 != 0);
                Unk_f33430(self, 1, 1);
                Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, true);
                Unk_f30750_Self_88* p13 = self->field_88;
                Unk_14e1a00(p13->field_5f0, true);
                Unk_14e1a00(p13->field_5f8, true);
                Unk_14e1a00(p13->field_600, p13->field_620);
                Unk_14e1a00(p13->field_608, true);
                break;
            } else {
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
                Unk_f30750_Self_88* p9 = self->field_88;
                Unk_14e1a00(p9->field_5f0, true);
                Unk_14e1a00(p9->field_5f8, true);
                Unk_14e1a00(p9->field_600, p9->field_620);
                Unk_14e1a00(p9->field_608, true);
                Unk_f30750_Self_88* p10 = self->field_88;
                Unk_24ba708_Data_0* p11 = Unk_24ba708;
                Unk_14e1a00(p10->field_5e0, p11->field_11aec != 0);
                u32 v2 = p11->field_11aec;
                void* p12 = p10->field_5e8;
                Unk_14e1a00(p12, v2 != 0);
                Unk_f33430(self, 1, 1);
                Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, true);
                Unk_f30750_Self_88* p13 = self->field_88;
                Unk_14e1a00(p13->field_5f0, true);
                Unk_14e1a00(p13->field_5f8, true);
                Unk_14e1a00(p13->field_600, p13->field_620);
                Unk_14e1a00(p13->field_608, true);
                break;
            }
        }
    }
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, true);
}

// 0x7100f30b80
void Unk_f30b80(void* a0) {
    Unk_f30b80_Self* self = static_cast<Unk_f30b80_Self*>(a0);
    self->field_7c = 0xd;
    Unk_f30b80_Local68 l0 = *reinterpret_cast<Unk_f30b80_Local68*>(&Unk_1f273e0);
    Unk_f30b80_Self_68* p0 = self->field_68;
    Unk_f30b80_S0* p2;
    if (p0 != nullptr) {
        Unk_f30b80_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f30b80_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_d0 = 1;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(p2->field_d8));
    void* p3 = &l0.field_8;
    p2->field_98 = p2->field_d8;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), static_cast<u64*>(p3),
               static_cast<Unk_239a418*>(p2->field_e0));
    void* p4 = p2->field_e0;
    memset(p2->field_a8, 0, 0x28);
    p2->field_a0 = p4;
    Unk_f33060(self, 0x43bff1fc33f49860, true, false, true);
}

// 0x7100f31160
void Unk_f31160(void* a0) {
    Unk_f31160_Self* self = static_cast<Unk_f31160_Self*>(a0);
    Unk_f31160_Local68 l0 = *reinterpret_cast<Unk_f31160_Local68*>(&Unk_1f27418);
    Unk_f31160_Self_68* p0 = self->field_68;
    Unk_f31160_S0* p2;
    if (p0 != nullptr) {
        Unk_f31160_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f31160_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_d0 = 1;
    Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(p2->field_d8[0]));
    for (u32 i = 0; i < 2; ++i) {
        void* p3 = &(&l0.field_8)[i];
        p2->field_98[i] = p2->field_d8[i];
        Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), static_cast<u64*>(p3),
                   static_cast<Unk_239a418*>((&p2->field_d8[1])[i]));
    }
    p2->field_a8 = p2->field_e8;
    memset(p2->field_b0, 0, 0x20);
    Unk_f33060(self, 0x3d116782b196eef7, true, false, true);
    self->field_7c = 0x14;
}

// 0x7100f32350
void Unk_f32350(void* a0) {
    Unk_f32350_Self* self = static_cast<Unk_f32350_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r0 == 0) {
        Unk_f32350_Local68 l0 = *reinterpret_cast<Unk_f32350_Local68*>(&Unk_1f27450);
        Unk_f32350_Self_68* p0 = self->field_68;
        Unk_f32350_S0* p2;
        if (p0 != nullptr) {
            Unk_f32350_Self_68_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r1 = p1->vf0();
                Unk_239a418_Type* r2 = Unk_23fbb10::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_f32350_S0*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
        p2->field_d0 = 1;
        Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), reinterpret_cast<u64*>(&l0),
                   static_cast<Unk_239a418*>(p2->field_d8));
        void* p3 = &l0.field_8;
        p2->field_98 = p2->field_d8;
        Unk_67d450(static_cast<Unk_239a418*>(p2->field_110), static_cast<u64*>(p3),
                   static_cast<Unk_239a418*>(p2->field_e0));
        void* p4 = p2->field_e0;
        memset(p2->field_a8, 0, 0x28);
        p2->field_a0 = p4;
        Unk_f33060(self, 0x126106ec9b956ed9, true, false, false);
        self->field_7c = 0x2b;
        return;
    }
    if (r0 != 1) {
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    if (self->field_80 != 0) {
        void* p5 = self->field_90;
        Unk_e807f0_call(static_cast<Unk_e807f0*>(p5), false);
    } else {
        void* p7 = self->field_88;
        Unk_e807f0_call(static_cast<Unk_e807f0*>(p7), false);
    }
    Unk_f33430(self, 1, 1);
}
