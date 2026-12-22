// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_6ab030_Self_18;
struct Unk_6ab030_Self_20;
struct Unk_6ab030_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6ab030_Self_18* field_18;
    Unk_6ab030_Self_20* field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_6ab030_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ab030_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6ab030_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6ab030_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6ab030_Self, field_30, 0x30);
struct Unk_6ab030_Local38 {
    u64 _0[0x3];
};
struct Unk_6ab030_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6ab030_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6ab030_Arg1, field_58, 0x58);
struct Unk_6ab030_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6ab030_Self_18, field_54, 0x54);
struct Unk_6ab030_Self_20 {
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
    virtual void vf11(void*, u32);
    virtual void vf12();
};
struct Unk_6ab260_Self_18;
struct Unk_6ab260_Self_20;
struct Unk_6ab260_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6ab260_Self_18* field_18;
    Unk_6ab260_Self_20* field_20;
    bool field_28;
    u8 _29[0xf];
    u8 field_38[0x18];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6ab260_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ab260_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6ab260_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6ab260_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6ab260_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6ab260_Self, field_50, 0x50);
struct Unk_6ab260_Local38 {
    u64 _0[0x3];
};
struct Unk_6ab260_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6ab260_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6ab260_Arg1, field_58, 0x58);
struct Unk_6ab260_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6ab260_Self_18, field_54, 0x54);
struct Unk_6ab260_Self_20 {
    virtual void vf0();
    virtual void vf1(void*, void*);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(void*, u32);
    virtual void vf12();
};
struct Unk_6ab4a0_Self_18;
struct Unk_6ab4a0_Self_20;
struct Unk_6ab4a0_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6ab4a0_Self_18* field_18;
    Unk_6ab4a0_Self_20* field_20;
    bool field_28;
    u8 _29[0x3f];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Self, field_68, 0x68);
struct Unk_6ab4a0_Local38 {
    u64 _0[0x3];
};
struct Unk_6ab4a0_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Arg1, field_58, 0x58);
struct Unk_6ab4a0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6ab4a0_Self_18, field_54, 0x54);
struct Unk_6ab4a0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(void*, u32);
    virtual void vf12();
};
struct Unk_6ab6d0_Self_18;
struct Unk_6ab6d0_Self_20;
struct Unk_6ab6d0_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6ab6d0_Self_18* field_18;
    Unk_6ab6d0_Self_20* field_20;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_6ab6d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ab6d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6ab6d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6ab6d0_Self, field_28, 0x28);
struct Unk_6ab6d0_Local38 {
    u64 _0[0x3];
};
struct Unk_6ab6d0_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6ab6d0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6ab6d0_Arg1, field_58, 0x58);
struct Unk_6ab6d0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6ab6d0_Self_18, field_54, 0x54);
struct Unk_6ab6d0_Self_20 {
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
    virtual void vf11(void*, u32);
    virtual void vf12();
};
struct Unk_6ab900_Self_18;
struct Unk_6ab900_Self_20;
struct Unk_6ab900_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_6ab900_Self_18* field_18;
    Unk_6ab900_Self_20* field_20;
    bool field_28;
    u8 _29[0x87];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6ab900_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ab900_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6ab900_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6ab900_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6ab900_Self, field_b0, 0xb0);
struct Unk_6ab900_Local38 {
    u64 _0[0x3];
};
struct Unk_6ab900_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x40];
    struct {
        u8 field_58[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_6ab900_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_6ab900_Arg1, field_58, 0x58);
struct Unk_6ab900_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6ab900_Self_18, field_54, 0x54);
struct Unk_6ab900_Self_20 {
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
    virtual void vf10(u64);
    virtual void vf11(void*, u32);
    virtual void vf12();
};
struct Unk_6abe30_Self_8;
struct Unk_6abe30_Self {
    u64 _0[0x1];
    Unk_6abe30_Self_8* field_8;
    Unk_Member<Unk_6abe30_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6abe30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6abe30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6abe30_Self, field_20, 0x20);
u32 Unk_6a6120_call(void*);

// 0x71006ab030
void Unk_6ab030(void* a0, void* a1) {
    Unk_6ab030_Self* self = static_cast<Unk_6ab030_Self*>(a0);
    Unk_6ab030_Arg1* p1_ = static_cast<Unk_6ab030_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6ab030_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab030_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf12();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6ab030_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6ab030_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6ab030_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf11(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6ab030_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab030_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf0(self->field_30);
                    return;
                }
            }
        }
    }
}

// 0x71006ab260
void Unk_6ab260(void* a0, void* a1) {
    Unk_6ab260_Self* self = static_cast<Unk_6ab260_Self*>(a0);
    Unk_6ab260_Arg1* p1_ = static_cast<Unk_6ab260_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6ab260_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab260_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf12();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6ab260_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6ab260_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6ab260_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf11(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6ab260_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab260_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf1(self->field_38, self->field_50);
                    return;
                }
            }
        }
    }
}

// 0x71006ab4a0
void Unk_6ab4a0(void* a0, void* a1) {
    Unk_6ab4a0_Self* self = static_cast<Unk_6ab4a0_Self*>(a0);
    Unk_6ab4a0_Arg1* p1_ = static_cast<Unk_6ab4a0_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6ab4a0_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab4a0_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf12();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6ab4a0_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6ab4a0_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6ab4a0_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf11(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6ab4a0_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab4a0_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf3(self->field_68);
                    return;
                }
            }
        }
    }
}

// 0x71006ab6d0
void Unk_6ab6d0(void* a0, void* a1) {
    Unk_6ab6d0_Self* self = static_cast<Unk_6ab6d0_Self*>(a0);
    Unk_6ab6d0_Arg1* p1_ = static_cast<Unk_6ab6d0_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6ab6d0_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab6d0_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf12();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6ab6d0_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6ab6d0_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6ab6d0_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf11(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6ab6d0_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab6d0_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf4();
                    return;
                }
            }
        }
    }
}

// 0x71006ab900
void Unk_6ab900(void* a0, void* a1) {
    Unk_6ab900_Self* self = static_cast<Unk_6ab900_Self*>(a0);
    Unk_6ab900_Arg1* p1_ = static_cast<Unk_6ab900_Arg1*>(a1);
    self->field_28 = false;
    self->field_10 = 0;
    u32 v0 = p1_->field_14;
    if (v0 == 4) {
        Unk_6ab900_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab900_Self_20* p1 = self->field_20;
                if (p1 != nullptr) {
                    p1->vf12();
                    return;
                }
            }
        }
    } else {
        if (v0 == 3) {
            Unk_6ab900_Local38 l0;
            *reinterpret_cast<Unk_Block<0x18>*>(&l0) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_58);
            Unk_6ab900_Self_18* p2 = self->field_18;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6ab900_Self_20* p3 = self->field_20;
                    if (p3 != nullptr) {
                        p3->vf11(&l0, Unk_6a6120_call(&l0));
                    }
                }
            }
            return;
        }
        Unk_6ab900_Self_18* p4 = self->field_18;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ab900_Self_20* p5 = self->field_20;
                if (p5 != nullptr) {
                    p5->vf10(self->field_b0);
                    return;
                }
            }
        }
    }
}

// 0x71006abe30
void Unk_6abe30(void* a0) {
    Unk_6abe30_Self* self = static_cast<Unk_6abe30_Self*>(a0);
    Unk_6abe30_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}
