// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_NodeKey;
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    T& operator*() const { return *item; }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
struct Unk_352830_Self_38;
struct Unk_352830_Arg0;
struct Unk_352830_Self_100;
struct Unk_2382098 {
    void Unk_352bd0(f32*, u32, const Unk_NodeKey*);
    u64 _0[0x6];
    u8 field_30[0x8];
    Unk_352830_Self_38* field_38;
    u8 _40[0x40];
    Unk_352830_Arg0* field_80;
    u8 _88[0x48];
    f32 field_d0;
    u8 _d4[0x2c];
    Unk_352830_Self_100* field_100;
    u8 _108[0x5c];
    u8 field_164;
};
PKMN_OFFSET_ASSERT(Unk_2382098, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2382098, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2382098, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2382098, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2382098, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2382098, field_164, 0x164);
struct Unk_352830_Arg1 {
    f32 field_0;
    u8 _4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x4];
    u8 field_10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_352830_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_352830_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_352830_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_352830_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_352830_Arg1, field_18, 0x18);
struct Unk_352830_Local78 {
    void* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_352830_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_352830_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_352830_Local78, field_10, 0x10);
struct Unk_352830_Arg3_0 {
    Unk_2382098* field_0;
    u8 field_8;
    u8 _9[0x7];
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_352830_Arg3_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_352830_Arg3_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_352830_Arg3_0, field_10, 0x10);
struct Unk_352830_Arg0 {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42(void*, u32, void*, void*, u64, void*, u32, u64);
};
struct Unk_352830_Self_100 {
    Unk_352830_Self_100* field_0;
    u8 _8[0x20];
    f32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_352830_Self_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_352830_Self_100, field_28, 0x28);
struct Unk_352830_Self_38 {
    u64 _0[0x4];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_352830_Self_38, field_20, 0x20);
struct Unk_352830_Arg3 {
    Unk_352830_Arg3_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_352830_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_352830_Arg3, field_8, 0x8);
void Unk_383a90(void*, void*, void*, void*);
void Unk_3776c0(void*, void*, void*);
extern void* Unk_24bbc18;
extern u8 Unk_24bcab8;

struct Unk_352830_Key {
    Unk_2382098* field_0;
    u64 field_8;
    bool operator==(const Unk_352830_Key& other) const { return field_0 == other.field_0 && ((field_8 ^ other.field_8) & 1) == 0; }
};
// 0x7100352830
bool Unk_352830(void* a0, void* a1, u32 a2, void* a3, void* a4, u64 a5, void* a6, u64, u64 a8) {
    Unk_352830_Arg1* p1_ = static_cast<Unk_352830_Arg1*>(a1);
    Unk_352830_Arg3* p3_ = static_cast<Unk_352830_Arg3*>(a3);
    if (a2 & 1) {
        static_cast<Unk_2382098*>(a0)->Unk_352bd0(reinterpret_cast<f32*>(p1_), 0, static_cast<const Unk_NodeKey*>(a4));
        static_cast<Unk_2382098*>(a0)->Unk_352bd0(reinterpret_cast<f32*>(p1_->field_18), 6, static_cast<const Unk_NodeKey*>(a4));
        Unk_352830_Self_100* p0 = static_cast<Unk_2382098*>(a0)->field_100;
        f32 v3;
        if (p0 != nullptr) {
            Unk_352830_Self_100* p1 = p0;
            f32 v0 = 0.0f;
            do {
                f32 v1 = p1->field_28;
                Unk_352830_Self_100* p2 = p1->field_0;
                f32 v2 = v1 + v0;
                p1 = p2;
                v0 = v2;
            } while (p1 != nullptr);
            v3 = v0;
        } else {
            v3 = 0.0f;
        }
        f32 v4 = static_cast<Unk_2382098*>(a0)->field_d0;
        p1_->field_0 = (v3 > v4 ? v3 : v4) + p1_->field_0;
    }
    if (a2 & 2) {
        static_cast<Unk_2382098*>(a0)->Unk_352bd0(reinterpret_cast<f32*>(p1_->field_8), 2, static_cast<const Unk_NodeKey*>(a4));
    }
    if (a2 & 4) {
        static_cast<Unk_2382098*>(a0)->Unk_352bd0(reinterpret_cast<f32*>(p1_->field_c), 3, static_cast<const Unk_NodeKey*>(a4));
    }
    if (a2 & 8) {
        static_cast<Unk_2382098*>(a0)->Unk_352bd0(reinterpret_cast<f32*>(p1_->field_10), 4, static_cast<const Unk_NodeKey*>(a4));
    }
    Unk_383a90(a0, p1_, p3_, a4);
    if (a6 != nullptr) {
        Unk_352830_Self_38* p3 = static_cast<Unk_2382098*>(a0)->field_38;
        if (p3 != nullptr && p3->field_20 != 0) {
            Unk_352830_Local78 l0;
            l0.field_0 = static_cast<Unk_2382098*>(a0)->field_30;
            l0.field_8 = 0;
            l0.field_10 = 2;
            Unk_3776c0(Unk_24bbc18, &l0, a6);
        }
    }
    if (Unk_24bcab8 != 0 && static_cast<Unk_2382098*>(a0)->field_164 & 0x40) {
        Unk_352830_Key key;
        key.field_0 = static_cast<Unk_2382098*>(a0);
        key.field_8 = 1;
        u32* r0 = reinterpret_cast<Unk_KeyArray<Unk_352830_Key, u32>*>(p3_)->Set(key, 0);
    }
    Unk_352830_Arg0* p6 = static_cast<Unk_2382098*>(a0)->field_80;
    if (p6 == nullptr) {
        return true;
    }
    if (reinterpret_cast<u64>(p6) == a8) {
        return true;
    }
    p6->vf42(p1_, a2 & -17, p3_, a4, a5, a6, 0, a8);
    return true;
}

