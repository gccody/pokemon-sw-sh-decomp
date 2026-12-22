// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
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
struct Unk_244d698 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64);
    Unk_244d698();
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    u64 field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u8 field_38[0x38];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_244d698, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244d698, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_244d698, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244d698, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244d698, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244d698, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244d698, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244d698, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244d698, field_70, 0x70);
struct Unk_6a8810_Self {
    u64 _0[0x1];
    Unk_244d698* field_8;
    u8 _10[0x20];
    Unk_244d698* field_30;
    Unk_244d698* field_38;
};
PKMN_OFFSET_ASSERT(Unk_6a8810_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a8810_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a8810_Self, field_38, 0x38);
struct Unk_23a28e0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a28e0() {}
};
struct Unk_23a2900 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2900() {}
};
struct Unk_23a28c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a28c0() {}
};
struct Unk_6a8c10_Self_18;
struct Unk_6a8c10_Self_20;
struct Unk_6a8c10_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6a8c10_Self_18* field_18;
    Unk_6a8c10_Self_20* field_20;
    bool field_28;
    u8 _29[0xf];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_6a8c10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a8c10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a8c10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a8c10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a8c10_Self, field_38, 0x38);
struct Unk_6a8c10_Local38 {
    u64 _0[0x3];
};
struct Unk_6a8c10_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6a8c10_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6a8c10_Arg1, field_58, 0x58);
struct Unk_6a8c10_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a8c10_Self_18, field_54, 0x54);
struct Unk_6a8c10_Self_20 {
    virtual void vf0(u64);
    virtual void vf1();
    virtual void vf2(void*, u32);
    virtual void vf3();
};
struct Unk_6a8e50_Self_18;
struct Unk_6a8e50_Self_20;
struct Unk_6a8e50_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6a8e50_Self_18* field_18;
    Unk_6a8e50_Self_20* field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_6a8e50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a8e50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a8e50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a8e50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a8e50_Self, field_30, 0x30);
struct Unk_6a8e50_Local38 {
    u64 _0[0x3];
};
struct Unk_6a8e50_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6a8e50_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6a8e50_Arg1, field_58, 0x58);
struct Unk_6a8e50_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a8e50_Self_18, field_54, 0x54);
struct Unk_6a8e50_Self_20 {
    virtual void vf0();
    virtual void vf1(u64);
    virtual void vf2(void*, u32);
    virtual void vf3();
};
struct Unk_6a91c0_Self_8;
struct Unk_6a91c0_Self {
    u64 _0[0x1];
    Unk_6a91c0_Self_8* field_8;
    Unk_Member<Unk_6a91c0_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a91c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a91c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a91c0_Self, field_20, 0x20);
Unk_244d698* Unk_15b6dc0(u64);
void Unk_15b7a70_set(Unk_15b7a70*);
void Unk_15cf190(nn::nex::qBuffer*, u64, u64);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
void Unk_6a8ff0(void*, void*);
void Unk_15cf460(nn::nex::qBuffer*);
extern void* Unk_27f2a18;
u32 Unk_6a6120_call(void*);

// 0x71006a8810
bool Unk_6a8810(void* a0, u64 a1) {
    Unk_6a8810_Self* self = static_cast<Unk_6a8810_Self*>(a0);
    if (self->field_8 != nullptr) {
        return false;
    }
    Unk_244d698* r0 = Unk_15b6dc0(0x1d8);
    if (r0 != nullptr) {
        new (r0) Unk_244d698();
    }
    self->field_8 = r0;
    Unk_244d698* r1 = Unk_15b6dc0(0x78);
    if (r1 != nullptr) {
        new (r1) Unk_23a28e0;
        r1->field_8 = true;
        Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&r1->field_10));
        Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&r1->field_18));
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(r1) + 0x28) = nullptr;
        r1->field_30 = 0;
        void* p0 = &r1->field_20;
        r1->field_20 = &r1->field_28;
        Unk_15cf190(reinterpret_cast<nn::nex::qBuffer*>(r1->field_38), 0, 0);
        new (r1) Unk_23a28c0;
        r1->field_c = 0;
        r1->field_70 = 0;
        void* p1 = Unk_27f2a18;
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(&r1->field_10),
                        static_cast<const Unk_15b7b20_arg1*>(p1));
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(&r1->field_18),
                        static_cast<const Unk_15b7b20_arg1*>(p1));
        Unk_6a8ff0(p0, *reinterpret_cast<void**>(reinterpret_cast<u8*>(r1) + 0x28));
        r1->field_30 = 0;
        r1->field_20 = &r1->field_28;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(r1) + 0x28) = nullptr;
        Unk_15cf460(reinterpret_cast<nn::nex::qBuffer*>(r1->field_38));
    }
    self->field_30 = r1;
    Unk_244d698* r2 = Unk_15b6dc0(0x30);
    if (r2 != nullptr) {
        r2->field_8 = false;
        r2->field_18 = 0;
        r2->field_20 = nullptr;
        r2->field_10 = 0;
        new (r2) Unk_23a2900;
        r2->field_28 = 0;
    }
    self->field_38 = r2;
    Unk_244d698* p2 = self->field_8;
    if (p2 != nullptr) {
        if (p2->vf3(a1)) {
            return true;
        }
        Unk_244d698* p3 = self->field_8;
        if (p3 != nullptr) {
            p3->vf1();
            self->field_8 = nullptr;
        }
    }
    Unk_244d698* p4 = self->field_30;
    if (p4 != nullptr) {
        p4->vf1();
        self->field_30 = nullptr;
    }
    Unk_244d698* p5 = self->field_38;
    if (p5 == nullptr) {
        return false;
    }
    p5->vf1();
    self->field_38 = nullptr;
    return false;
}

// 0x71006a8c10
void Unk_6a8c10(void* a0, void* a1) {
    Unk_6a8c10_Self* self = static_cast<Unk_6a8c10_Self*>(a0);
    Unk_6a8c10_Arg1* p1_ = static_cast<Unk_6a8c10_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6a8c10_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a8c10_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf3();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6a8c10_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6a8c10_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6a8c10_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf2(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6a8c10_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a8c10_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf0(self->field_38);
                    return;
                }
            }
        }
    }
}

// 0x71006a8e50
void Unk_6a8e50(void* a0, void* a1) {
    Unk_6a8e50_Self* self = static_cast<Unk_6a8e50_Self*>(a0);
    Unk_6a8e50_Arg1* p1_ = static_cast<Unk_6a8e50_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6a8e50_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a8e50_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf3();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6a8e50_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6a8e50_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6a8e50_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf2(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6a8e50_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a8e50_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf1(self->field_30);
                    return;
                }
            }
        }
    }
}

// 0x71006a91c0
void Unk_6a91c0(void* a0) {
    Unk_6a91c0_Self* self = static_cast<Unk_6a91c0_Self*>(a0);
    Unk_6a91c0_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}
