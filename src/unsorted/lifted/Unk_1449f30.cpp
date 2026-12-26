// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1449f30_Local1a8_20;
struct Unk_1449f30_Local1a8 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1449f30_Local1a8_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1449f30_Local1a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local1a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local1a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local1a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local1a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local1a8, field_28, 0x28);
struct Unk_1449f30_Local70 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1449f30_Local1a8_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1449f30_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local70, field_28, 0x28);
struct Unk_1449f30_Local230 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x68];
};
PKMN_OFFSET_ASSERT(Unk_1449f30_Local230, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1449f30_Local230, field_20, 0x20);
struct Unk_1449f30_Local1a8_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1449f30_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1449f30_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1449f30_Arg2, field_20, 0x20);
struct Unk_1449f30_Local1a8_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1449f30_Local1a8_20, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_1449f30_Local1a8 Unk_f1db30(const char*);
class Unk_add740_Callable;
void Unk_14ba820(void*, void*, u32, u32, u32, const Unk_add740_Callable&);

// 0x7101449f30
u64 Unk_1449f30(void* a0, u16 a1, Unk_add740_Callable a2) {
    Unk_1449f30_Arg2* p2_ = reinterpret_cast<Unk_1449f30_Arg2*>(&a2);
    Unk_1449f30_Local70 l2;
    u32 l0[0x41];
    memset(l0, 0, 0x104);
    snprintf(reinterpret_cast<char*>(l0), 0x104, "bin/appli/townmap/townmap_pic_%03d.bntx", a1);
    Unk_1449f30_Local1a8 l1 = Unk_f1db30(reinterpret_cast<const char*>(l0));
    u64 v0 = l1.field_8;
    const char* p0 = l1.field_10;
    u64 v1 = l1.field_18;
    Unk_1449f30_Local1a8_20* p1 = l1.field_20;
    u32 v2 = l1.field_28;
    l1.field_20 = nullptr;
    l2.field_8 = v0;
    l2.field_10 = p0;
    void* p2 = l1.field_0;
    Unk_1449f30_Local230 l3;
    l2.field_18 = v1;
    l2.field_20 = p1;
    l2.field_28 = v2;
    l2.field_0 = p2;
    l1.field_0 = nullptr;
    memset(&l3, 0, 0x20);
    u64 v3 = p2_->field_10;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p2_->field_20, l3.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&l3) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    Unk_14ba820(a0, &l2, 0, 1, 0, reinterpret_cast<Unk_add740_Callable&>(l3));
    u64 v4 = l3.field_8;
    if (v4 != 0) {
        void* p3 = l3.field_20;
        memset(&l3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p3);
    }
    if (l2.field_18 != 0) {
        Unk_Release(l2.field_0);
    }
    Unk_1449f30_Local1a8_20* p4 = l2.field_20;
    l2.field_8 = 0xcbf29ce484222645;
    l2.field_0 = nullptr;
    l2.field_10 = "";
    l2.field_18 = 0;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1449f30_Local1a8_20_48*>(&p4->field_48)->vf3();
    l2.field_20 = nullptr;
    return r0;
}
