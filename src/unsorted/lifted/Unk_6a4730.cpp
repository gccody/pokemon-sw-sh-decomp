// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
// A result code: success when it isn't negative. It tests as a pointer to an empty member function.
struct Unk_ResultCode {
    typedef void (Unk_ResultCode::*SafeBool)() const;
    void Unk_6a5220() const;
    operator SafeBool() const { return field_0 >= 0 ? &Unk_ResultCode::Unk_6a5220 : nullptr; }

    s32 field_0;
};
struct Unk_6a4730_Self_b0;
struct Unk_6a4730_Self_118;
struct Unk_6a4730_Self_120;
struct Unk_6a4730_Self {
    u8 _0[0x93];
    bool field_93;
    u8 _94[0x4];
    u64 field_98;
    u8 _a0[0x10];
    Unk_6a4730_Self_b0* field_b0;
    u8 _b8[0x60];
    Unk_6a4730_Self_118* field_118;
    Unk_6a4730_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_6a4730_Self, field_93, 0x93);
PKMN_OFFSET_ASSERT(Unk_6a4730_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6a4730_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a4730_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_6a4730_Self, field_120, 0x120);
struct Unk_6a4730_Local38_ {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a4730_Local38_, field_0, 0x0);
struct Unk_6a4730_Self_118 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a4730_Self_118, field_54, 0x54);
struct Unk_6a4730_Local38 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a4730_Local38, field_0, 0x0);
struct Unk_6a4730_Self_120 {
    virtual void vf0(u64);
    virtual void vf1(void*, u32);
};
struct Unk_6a4730_Arg1 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_6a4730_Arg1, field_14, 0x14);
struct Unk_6a4730_Self_b0 {
    u64 _0[0x18];
    u64 field_c0;
    u8 _c8[0x150];
    s32 field_218;
};
PKMN_OFFSET_ASSERT(Unk_6a4730_Self_b0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6a4730_Self_b0, field_218, 0x218);
struct Unk_6a4ad0_Self_118;
struct Unk_6a4ad0_Self_120;
struct Unk_6a4ad0_Self {
    u8 _0[0x93];
    bool field_93;
    u8 _94[0x4];
    u64 field_98;
    u8 _a0[0x78];
    Unk_6a4ad0_Self_118* field_118;
    Unk_6a4ad0_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_6a4ad0_Self, field_93, 0x93);
PKMN_OFFSET_ASSERT(Unk_6a4ad0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6a4ad0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_6a4ad0_Self, field_120, 0x120);
struct Unk_6a4ad0_Self_118 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a4ad0_Self_118, field_54, 0x54);
struct Unk_6a4ad0_Local38 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a4ad0_Local38, field_0, 0x0);
struct Unk_6a4ad0_Arg1 {
    u64 _0[0xb];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6a4ad0_Arg1, field_58, 0x58);
struct Unk_6a4ad0_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32);
};
Unk_6a4730_Local38_ Unk_163e130(void*);
u32 Unk_159afe0(void*);
u32 Unk_159af30(void*);
u32 Unk_6a6120_call(void*);

// 0x71006a4730
void Unk_6a4730(void* a0, void* a1) {
    Unk_6a4730_Self* self = static_cast<Unk_6a4730_Self*>(a0);
    Unk_6a4730_Arg1* p1_ = static_cast<Unk_6a4730_Arg1*>(a1);
    self->field_98 = 0;
    self->field_93 = false;
    Unk_6a4730_Self_b0** p2;
    if (p1_->field_14 == 2) {
        {
            Unk_6a4730_Local38_ l0 = Unk_163e130(self->field_b0);
            if (static_cast<bool>(Unk_ResultCode{l0.field_0})) {
                Unk_6a4730_Self_118* p0 = self->field_118;
                if (p0 != nullptr) {
                    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                        Unk_6a4730_Self_120* p1 = self->field_120;
                        if (p1 != nullptr) {
                            p1->vf0(self->field_b0->field_c0);
                        }
                    }
                }
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x91) = 1;
                return;
            }
        }
        p2 = &self->field_b0;
    } else {
        p2 = &self->field_b0;
    }
    if (static_cast<bool>(Unk_ResultCode{(*p2)->field_218})) {
        return;
    }
    Unk_6a4730_Self_118* p3 = self->field_118;
    if (p3 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_6a4730_Self_120* p4 = self->field_120;
    if (p4 == nullptr) {
        return;
    }
    Unk_6a4730_Local38 l1;
    l1.field_0 = Unk_159afe0(*p2);
    p4->vf1(&l1, Unk_159af30(*p2));
}

// 0x71006a4ad0
void Unk_6a4ad0(void* a0, void* a1) {
    Unk_6a4ad0_Self* self = static_cast<Unk_6a4ad0_Self*>(a0);
    Unk_6a4ad0_Arg1* p1_ = static_cast<Unk_6a4ad0_Arg1*>(a1);
    Unk_6a4ad0_Self_118* p0 = self->field_118;
    self->field_98 = 0;
    self->field_93 = false;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_6a4ad0_Self_120* p1 = self->field_120;
    if (p1 == nullptr) {
        return;
    }
    Unk_6a4ad0_Local38 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
    if (static_cast<bool>(Unk_ResultCode{l0.field_0})) {
        p1->vf2();
        return;
    }
    p1->vf3(&l0, Unk_6a6120_call(&l0));
}
