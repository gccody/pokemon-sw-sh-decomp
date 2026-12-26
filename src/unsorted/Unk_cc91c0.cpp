// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_cc9900.h"
struct Unk_b4c080;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_cc91c0_Local70_0;
struct Unk_cc91c0_Local70_18;
struct Unk_cc91c0_Local70 {
    Unk_cc91c0_Local70_0* field_0;
    Unk_cc91c0_Local70_0* field_8;
    Unk_cc91c0_Local70_0* field_10;
    Unk_cc91c0_Local70_18* field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70, field_28, 0x28);
struct Unk_cc91c0_Self_368_60 {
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
    virtual bool vf14();
    virtual bool vf15();
};
struct Unk_cc91c0_Local70_0 {
    u64 _0[0x6];
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
    u8 field_3c;
    u8 field_3d;
    u8 _3e[0x2];
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 field_58;
    u8 _59[0x7];
};
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_3d, 0x3d);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local70_0, field_58, 0x58);
struct Unk_cc91c0_Local78_0;
struct Unk_cc91c0_Local78 {
    Unk_cc91c0_Local78() {}
    Unk_cc91c0_Local78(const Unk_cc91c0_Local78&);
    ~Unk_cc91c0_Local78();
    Unk_cc91c0_Local78_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local78, field_0, 0x0);
struct Unk_cc91c0_Locala8_18;
struct Unk_cc91c0_Locala8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_cc91c0_Locala8_18* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_cc91c0_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Locala8, field_18, 0x18);
struct Unk_cc91c0_Locala8_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_cc91c0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc91c0_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc91c0_Local70_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_cc91c0_Self_368;
struct Unk_cc91c0_Self {
    u64 _0[0x6d];
    Unk_cc91c0_Self_368* field_368;
    Unk_cc91c0_Self_368* field_370;
};
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self, field_370, 0x370);
struct Unk_27e06c8_Data_0 {
    u64 _0[0x15];
    Unk_cc91c0_Local70_18* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data_0, field_a8, 0xa8);
struct Unk_cc91c0_Self_368 {
    u64 _0[0x6];
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
    u8 field_3c;
    u8 field_3d;
    u8 _3e[0x2];
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 field_58;
    u8 _59[0x7];
    Unk_cc91c0_Self_368_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_3d, 0x3d);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cc91c0_Self_368, field_60, 0x60);
class Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
class Unk_24ba5a8_Data_0_78 : public Unk_236d378, public Unk_239a458 {};
class Unk_23d08c0 : public Unk_236d378, public Unk_239a458 {};
struct Unk_cc91c0_Local78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc91c0_Local78_0, field_48, 0x48);
// 0x7100cdc7f0
extern template void Unk_cdc7f0_Vector::__push_back_slow_path<const Unk_cdc7f0_Item&>(
    const Unk_cdc7f0_Item&);
Unk_cc91c0_Local78 Unk_b4c080_call(const Unk_b4c080*);
void Unk_b6c3d0(void*, void*);
void Unk_b617d0(void*, void*);
extern Unk_27e06c8_Data_0* Unk_27e06c8;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

inline Unk_cc91c0_Local78::~Unk_cc91c0_Local78() {
    if (field_0 != nullptr) {
        reinterpret_cast<Unk_cc91c0_Local78_0_48*>(&field_0->field_48)->vf3();
        field_0 = nullptr;
    }
}
inline Unk_239a418_Ref<Unk_23d08c0> Unk_cc91c0_Lock(const Unk_cc91c0_Local78& handle) {
    return handle.field_0 != nullptr
               ? Unk_Lock<Unk_23d08c0>(reinterpret_cast<Unk_239a418_Handle*>(handle.field_0))
               : Unk_239a418_Ref<Unk_23d08c0>();
}
struct Unk_cc91c0_List : Unk_cc91c0_Locala8 {
    explicit Unk_cc91c0_List(Unk_cc91c0_Local70* from) { Unk_b6c3d0(this, from); }
    ~Unk_cc91c0_List() {
        u64 begin = field_0;
        if (begin != 0) {
            field_8 = begin;
            field_18->vf3(begin, field_10 - begin, 8);
        }
    }
};
template <typename T>
inline void* Unk_ByRef(const T& value) {
    return const_cast<T*>(&value);
}

// 0x7100cc91c0
void Unk_cc91c0(void* a0) {
    Unk_cc91c0_Self* self = static_cast<Unk_cc91c0_Self*>(a0);
    Unk_cc91c0_Self_368* p0 = self->field_368;
    Unk_cc91c0_Self_368* p1 = self->field_370;
    if (p0 == p1) {
        return;
    }
    Unk_cc91c0_Local70_18* p2 = Unk_27e06c8->field_a8;
    Unk_cc91c0_Local70 l0;
    memset(&l0, 0, 0x18);
    l0.field_18 = p2;
    l0.field_20 = 0;
    l0.field_28 = 0;
    Unk_cc91c0_Self_368* p3 = p0;
    do {
        bool v0;
        if (!p3->field_60->vf15()) {
            v0 = p3->field_60->vf14();
        } else {
            v0 = false;
        }
        if (!v0) {
            reinterpret_cast<Unk_cdc7f0_Vector&>(l0).push_back(
                reinterpret_cast<const Unk_cdc7f0_Item&>(*p3));
        }
        p3 = p3 + 1;
    } while (p1 != p3);
    Unk_cc91c0_Local70_0* p5 = Unk_Get(l0.field_8);
    Unk_cc91c0_Local70_0* p12;
    if (l0.field_0 != p5) {
        {
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_78> p6(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_78>&>(
                    Unk_24ba5a8->field_78));
            Unk_b617d0(
                Unk_cc91c0_Lock(Unk_b4c080_call(reinterpret_cast<const Unk_b4c080*>(p6.m_ptr)))
                    .m_ptr,
                Unk_ByRef(Unk_cc91c0_List(&l0)));
        }
        Unk_cc91c0_Local70_0* p11 = l0.field_0;
        p12 = p11;
    } else {
        p12 = p5;
    }
    if (p12 == nullptr) {
        return;
    }
    l0.field_8 = p12;
    l0.field_18->vf3(p12, reinterpret_cast<u64>(l0.field_10) - reinterpret_cast<u64>(p12), 8);
}
