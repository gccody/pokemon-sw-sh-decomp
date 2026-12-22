// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_6a63a0_Self_8;
struct Unk_6a63a0_Self {
    u64 _0[0x1];
    Unk_6a63a0_Self_8* field_8;
    u8 _10[0x20];
    Unk_6a63a0_Self_8* field_30;
};
PKMN_OFFSET_ASSERT(Unk_6a63a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a63a0_Self, field_30, 0x30);
struct Unk_6a63a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64);
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    bool field_18;
    u8 _19[0x7];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a63a0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a63a0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a63a0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a63a0_Self_8, field_20, 0x20);
struct Unk_23a2740 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2740() {}
};
struct Unk_23a2720 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2720() {}
};
struct Unk_6a66e0_Self_18;
struct Unk_6a66e0_Self_20;
struct Unk_6a66e0_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6a66e0_Self_18* field_18;
    Unk_6a66e0_Self_20* field_20;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_6a66e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a66e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a66e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a66e0_Self, field_28, 0x28);
struct Unk_6a66e0_Local38 {
    u64 _0[0x3];
};
struct Unk_6a66e0_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6a66e0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6a66e0_Arg1, field_58, 0x58);
struct Unk_6a66e0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a66e0_Self_18, field_54, 0x54);
struct Unk_6a66e0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, u32);
    virtual void vf5();
};
struct Unk_6a6910_Self_18;
struct Unk_6a6910_Self_20;
struct Unk_6a6910_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6a6910_Self_18* field_18;
    Unk_6a6910_Self_20* field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_6a6910_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a6910_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a6910_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a6910_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a6910_Self, field_30, 0x30);
struct Unk_6a6910_Local38 {
    u64 _0[0x3];
};
struct Unk_6a6910_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6a6910_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6a6910_Arg1, field_58, 0x58);
struct Unk_6a6910_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a6910_Self_18, field_54, 0x54);
struct Unk_6a6910_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64);
    virtual void vf3();
    virtual void vf4(void*, u32);
    virtual void vf5();
};
struct Unk_6a6aa0_Self_8;
struct Unk_6a6aa0_Self {
    u64 _0[0x1];
    Unk_6a6aa0_Self_8* field_8;
    Unk_Member<Unk_6a6aa0_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a6aa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a6aa0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a6aa0_Self, field_20, 0x20);
Unk_6a63a0_Self_8* Unk_15b6dc0(u64);
void Unk_15712a0(void*);
void Unk_15cf190(nn::nex::qBuffer*, u64, u64);
void Unk_15cf460(nn::nex::qBuffer*);
u32 Unk_6a6120_call(void*);

// 0x71006a63a0
bool Unk_6a63a0(void* a0, u64 a1) {
    Unk_6a63a0_Self* self = static_cast<Unk_6a63a0_Self*>(a0);
    if (self->field_8 != nullptr) {
        return false;
    }
    Unk_6a63a0_Self_8* r0 = Unk_15b6dc0(0xf0);
    if (r0 != nullptr) {
        Unk_15712a0(r0);
    }
    self->field_8 = r0;
    Unk_6a63a0_Self_8* r1 = Unk_15b6dc0(0x58);
    if (r1 != nullptr) {
        new (r1) Unk_23a2740;
        r1->field_8 = false;
        Unk_15cf190(reinterpret_cast<nn::nex::qBuffer*>(r1->field_20), 0, 0);
        new (r1) Unk_23a2720;
        r1->field_10 = 0;
        r1->field_18 = false;
        Unk_15cf460(reinterpret_cast<nn::nex::qBuffer*>(r1->field_20));
    }
    Unk_6a63a0_Self_8* p0 = self->field_8;
    self->field_30 = r1;
    if (p0 != nullptr) {
        if (p0->vf3(a1)) {
            return true;
        }
        Unk_6a63a0_Self_8* p1 = self->field_8;
        if (p1 != nullptr) {
            p1->vf1();
            self->field_8 = nullptr;
        }
    }
    Unk_6a63a0_Self_8* p2 = self->field_30;
    if (p2 == nullptr) {
        return false;
    }
    p2->vf1();
    self->field_30 = nullptr;
    return false;
}

// 0x71006a66e0
void Unk_6a66e0(void* a0, void* a1) {
    Unk_6a66e0_Self* self = static_cast<Unk_6a66e0_Self*>(a0);
    Unk_6a66e0_Arg1* p1_ = static_cast<Unk_6a66e0_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6a66e0_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a66e0_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf5();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6a66e0_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6a66e0_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6a66e0_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf4(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6a66e0_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a66e0_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf0();
                    return;
                }
            }
        }
    }
}

// 0x71006a6910
void Unk_6a6910(void* a0, void* a1) {
    Unk_6a6910_Self* self = static_cast<Unk_6a6910_Self*>(a0);
    Unk_6a6910_Arg1* p1_ = static_cast<Unk_6a6910_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6a6910_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a6910_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf5();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6a6910_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6a6910_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6a6910_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf4(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6a6910_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a6910_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf2(self->field_30);
                    return;
                }
            }
        }
    }
}

// 0x71006a6aa0
void Unk_6a6aa0(void* a0) {
    Unk_6a6aa0_Self* self = static_cast<Unk_6a6aa0_Self*>(a0);
    Unk_6a6aa0_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}
