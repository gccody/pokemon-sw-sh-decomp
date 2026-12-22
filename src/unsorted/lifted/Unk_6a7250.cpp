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
struct Unk_6a7250_Self_28;
struct Unk_6a7250_Self_30;
struct Unk_6a7250_Self_38;
struct Unk_6a7250_Self_40;
struct Unk_6a7250_Self {
    u8 _0[0x9];
    bool field_9;
    u8 _a[0x16];
    u64 field_20;
    Unk_6a7250_Self_28* field_28;
    Unk_6a7250_Self_30* field_30;
    Unk_6a7250_Self_38* field_38;
    Unk_6a7250_Self_40* field_40;
    u8 _48[0x8];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6a7250_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_6a7250_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a7250_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a7250_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a7250_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a7250_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a7250_Self, field_50, 0x50);
struct Unk_6a7250_Local38 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a7250_Local38, field_0, 0x0);
struct Unk_6a7250_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6a7250_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6a7250_Arg1, field_58, 0x58);
struct Unk_6a7250_Self_28 {
    virtual void vf0(u64);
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
    virtual void vf12(void*, u32);
    virtual void vf13();
};
struct Unk_6a7250_Self_30 {
    virtual void vf0(u64);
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
    virtual void vf12(void*, u32);
    virtual void vf13();
};
struct Unk_6a7250_Self_38 {
    virtual void vf0(u64);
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
    virtual void vf12(void*, u32);
    virtual void vf13();
};
struct Unk_6a7250_Self_40 {
    virtual u64 vf0(u64);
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
    virtual u64 vf12(void*, u32);
    virtual Unk_6a7250_Self_40* vf13();
};
struct Unk_6a7770_Self_28;
struct Unk_6a7770_Self_30;
struct Unk_6a7770_Self_38;
struct Unk_6a7770_Self_40;
struct Unk_6a7770_Self {
    u8 _0[0x9];
    bool field_9;
    u8 _a[0x6];
    u32 field_10;
    u8 _14[0xc];
    u64 field_20;
    Unk_6a7770_Self_28* field_28;
    Unk_6a7770_Self_30* field_30;
    Unk_6a7770_Self_38* field_38;
    Unk_6a7770_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_6a7770_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_6a7770_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a7770_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a7770_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a7770_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a7770_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a7770_Self, field_40, 0x40);
struct Unk_6a7770_Local38 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a7770_Local38, field_0, 0x0);
struct Unk_6a7770_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6a7770_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6a7770_Arg1, field_58, 0x58);
struct Unk_6a7770_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, u32);
    virtual void vf13();
};
struct Unk_6a7770_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, u32);
    virtual void vf13();
};
struct Unk_6a7770_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, u32);
    virtual void vf13();
};
struct Unk_6a7770_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(u32);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual u64 vf12(void*, u32);
    virtual Unk_6a7770_Self_40* vf13();
};
u32 Unk_6a6120_call(void*);

// 0x71006a7250
Unk_6a7250_Self_40* Unk_6a7250(void* a0, void* a1) {
    Unk_6a7250_Self* self = static_cast<Unk_6a7250_Self*>(a0);
    Unk_6a7250_Arg1* p1_ = static_cast<Unk_6a7250_Arg1*>(a1);
    self->field_9 = false;
    self->field_20 = 0;
    if (p1_->field_14 == 4) {
        Unk_6a7250_Self_28* p0 = self->field_28;
        if (p0 != nullptr) {
            p0->vf13();
        }
        Unk_6a7250_Self_30* p1 = self->field_30;
        if (p1 != nullptr) {
            p1->vf13();
        }
        Unk_6a7250_Self_38* p2 = self->field_38;
        if (p2 != nullptr) {
            p2->vf13();
        }
        Unk_6a7250_Self_40* p3 = self->field_40;
        if (p3 != nullptr) {
            return p3->vf13();
        }
        return p3;
    }
    Unk_6a7250_Local38 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
    if (static_cast<bool>(Unk_ResultCode{l0.field_0})) {
        Unk_6a7250_Self_28* p4 = self->field_28;
        if (p4 != nullptr) {
            p4->vf0(self->field_50);
        }
        Unk_6a7250_Self_30* p5 = self->field_30;
        if (p5 != nullptr) {
            p5->vf0(self->field_50);
        }
        Unk_6a7250_Self_38* p6 = self->field_38;
        if (p6 != nullptr) {
            p6->vf0(self->field_50);
        }
        Unk_6a7250_Self_40* p7 = self->field_40;
        if (p7 != nullptr) {
            return reinterpret_cast<Unk_6a7250_Self_40*>(p7->vf0(self->field_50));
        }
        return p7;
    }
    u32 r0 = Unk_6a6120_call(&l0);
    Unk_6a7250_Self_28* p8 = self->field_28;
    if (p8 != nullptr) {
        p8->vf12(&l0, r0);
    }
    Unk_6a7250_Self_30* p9 = self->field_30;
    if (p9 != nullptr) {
        p9->vf12(&l0, r0);
    }
    Unk_6a7250_Self_38* p10 = self->field_38;
    if (p10 != nullptr) {
        p10->vf12(&l0, r0);
    }
    Unk_6a7250_Self_40* p11 = self->field_40;
    if (p11 != nullptr) {
        return reinterpret_cast<Unk_6a7250_Self_40*>(p11->vf12(&l0, r0));
    }
    return p11;
}

// 0x71006a7770
Unk_6a7770_Self_40* Unk_6a7770(void* a0, void* a1) {
    Unk_6a7770_Self* self = static_cast<Unk_6a7770_Self*>(a0);
    Unk_6a7770_Arg1* p1_ = static_cast<Unk_6a7770_Arg1*>(a1);
    self->field_9 = false;
    self->field_20 = 0;
    if (p1_->field_14 == 4) {
        Unk_6a7770_Self_28* p0 = self->field_28;
        if (p0 != nullptr) {
            p0->vf13();
        }
        Unk_6a7770_Self_30* p1 = self->field_30;
        if (p1 != nullptr) {
            p1->vf13();
        }
        Unk_6a7770_Self_38* p2 = self->field_38;
        if (p2 != nullptr) {
            p2->vf13();
        }
        Unk_6a7770_Self_40* p3 = self->field_40;
        if (p3 != nullptr) {
            return p3->vf13();
        }
        return p3;
    }
    Unk_6a7770_Local38 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
    if (static_cast<bool>(Unk_ResultCode{l0.field_0})) {
        Unk_6a7770_Self_28* p4 = self->field_28;
        if (p4 != nullptr) {
            p4->vf3(self->field_10);
        }
        Unk_6a7770_Self_30* p5 = self->field_30;
        if (p5 != nullptr) {
            p5->vf3(self->field_10);
        }
        Unk_6a7770_Self_38* p6 = self->field_38;
        if (p6 != nullptr) {
            p6->vf3(self->field_10);
        }
        Unk_6a7770_Self_40* p7 = self->field_40;
        if (p7 != nullptr) {
            return reinterpret_cast<Unk_6a7770_Self_40*>(p7->vf3(self->field_10));
        }
        return p7;
    }
    u32 r0 = Unk_6a6120_call(&l0);
    Unk_6a7770_Self_28* p8 = self->field_28;
    if (p8 != nullptr) {
        p8->vf12(&l0, r0);
    }
    Unk_6a7770_Self_30* p9 = self->field_30;
    if (p9 != nullptr) {
        p9->vf12(&l0, r0);
    }
    Unk_6a7770_Self_38* p10 = self->field_38;
    if (p10 != nullptr) {
        p10->vf12(&l0, r0);
    }
    Unk_6a7770_Self_40* p11 = self->field_40;
    if (p11 != nullptr) {
        return reinterpret_cast<Unk_6a7770_Self_40*>(p11->vf12(&l0, r0));
    }
    return p11;
}
