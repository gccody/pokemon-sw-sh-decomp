// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

class Unk_23f4660_Name;

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1268750_Local60_20;
struct Unk_1268750_Local60 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1268750_Local60_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1268750_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1268750_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1268750_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1268750_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1268750_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1268750_Local60, field_28, 0x28);
struct Unk_1268750_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1268750_Localf0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x68];
};
PKMN_OFFSET_ASSERT(Unk_1268750_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1268750_Localf0, field_20, 0x20);
struct Unk_1268750_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1268750_Local60_20, field_48, 0x48);
struct Unk_1268b10_Local60_20;
struct Unk_1268b10_Local60 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1268b10_Local60_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1268b10_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1268b10_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1268b10_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1268b10_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1268b10_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1268b10_Local60, field_28, 0x28);
struct Unk_1268b10_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1268b10_Localf0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x68];
};
PKMN_OFFSET_ASSERT(Unk_1268b10_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1268b10_Localf0, field_20, 0x20);
struct Unk_1268b10_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1268b10_Local60_20, field_48, 0x48);
void Unk_1268850(Unk_23f4660_Name*, u32*, u32);
class Unk_add740_Callable;
void Unk_14ba820(void*, void*, u32, u32, u32, const Unk_add740_Callable&);
void Unk_1268c10(Unk_23f4660_Name*, u32*, u32);

// 0x7101268750
u64 Unk_1268750(void* a0, u32 a1) {
    Unk_1268750_Local60 l0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    l0.field_28 = 0;
    u32 l1;
    l1 = 0;
    Unk_1268850(reinterpret_cast<Unk_23f4660_Name*>(&l0), &l1, a1);
    u32 v0 = l1;
    Unk_1268750_Localf0 l2;
    memset(&l2, 0, 0x80);
    Unk_14ba820(a0, &l0, v0, 0, 2, reinterpret_cast<Unk_add740_Callable&>(l2));
    u64 v1 = l2.field_8;
    if (v1 != 0) {
        void* p0 = l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p0);
    }
    if (l0.field_18 != 0) {
        Unk_Release(l0.field_0);
    }
    Unk_1268750_Local60_20* p1 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1268750_Local60_20_48*>(&p1->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

// 0x7101268b10
u64 Unk_1268b10(void* a0, u32 a1) {
    Unk_1268b10_Local60 l0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    l0.field_28 = 0;
    u32 l1;
    l1 = 0;
    Unk_1268c10(reinterpret_cast<Unk_23f4660_Name*>(&l0), &l1, a1);
    u32 v0 = l1;
    Unk_1268b10_Localf0 l2;
    memset(&l2, 0, 0x80);
    Unk_14ba820(a0, &l0, v0, 0, 2, reinterpret_cast<Unk_add740_Callable&>(l2));
    u64 v1 = l2.field_8;
    if (v1 != 0) {
        void* p0 = l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p0);
    }
    if (l0.field_18 != 0) {
        Unk_Release(l0.field_0);
    }
    Unk_1268b10_Local60_20* p1 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1268b10_Local60_20_48*>(&p1->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}
