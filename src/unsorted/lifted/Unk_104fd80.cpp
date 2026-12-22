// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_6ce100;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace oe {
enum FocusHandlingMode : s32;
}
}  // namespace nn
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
struct Unk_104fd80_Self_130;
struct Unk_104fd80_Self {
    u32 _0[0x21];
    u32 field_84;
    u64 field_88;
    u64 field_90;
    u8 _98[0x78];
    u32 field_110;
    u8 _114[0x14];
    void* field_128;
    Unk_104fd80_Self_130* field_130;
    u8 _138[0x230];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104fd80_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_104fd80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_104fd80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_104fd80_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_104fd80_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_104fd80_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_104fd80_Self, field_368, 0x368);
struct Unk_104fd80_Locald0 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
    bool field_10;
    u8 _11[0x13];
    bool field_24;
    u8 _25[0x13];
    bool field_38;
    u8 _39[0x13];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x13];
    bool field_74;
    u8 _75[0x13];
    bool field_88;
    u8 _89[0x7];
};
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_104fd80_Locald0, field_88, 0x88);
struct Unk_104fd80_S0 {
    u64 _0[0x13];
    u8 field_98;
    u8 _99[0x3];
    u32 field_9c;
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_104fd80_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_104fd80_S0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_104fd80_S0, field_a0, 0xa0);
struct Unk_104fd80_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104fd80_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104fd80_S2 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_104fd80_S2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_104fd80_S2, field_18, 0x18);
struct Unk_104fd80_S1 {
    u32 _0[0x5];
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_104fd80_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_104fd80_S1, field_18, 0x18);
struct Unk_104fd80_S3 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_104fd80_S3, field_24, 0x24);
struct Unk_104fd80_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104fd80_S4, field_48, 0x48);
struct Unk_104fd80_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104fd80_Self_130, field_48, 0x48);
struct Unk_1050de0_Self_58;
struct Unk_1050de0_Self;
struct Unk_1050de0_Local58 {
    Unk_1050de0_Self_58* field_0;
    Unk_1050de0_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1050de0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1050de0_Local58, field_8, 0x8);
struct Unk_1050de0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1054f70_List {
    void Unk_1054f70(Unk_239a418_Ref<Unk_239a418>&&);
};
struct Unk_1050de0_Return {
    Unk_1050de0_Return() {}
    Unk_1050de0_Return(const Unk_1050de0_Return&);
    Unk_1050de0_Self* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1050de0_Return, field_0, 0x0);
struct Unk_1050de0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1050de0_Self {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_1050de0_Self_58* field_58;
    void* field_60;
    u8 _68[0x48];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1050de0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1050de0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1050de0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1050de0_Self, field_b0, 0xb0);
struct Unk_1050de0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1050de0_Self_58, field_48, 0x48);
struct Unk_1050de0_S0 {
    u64 _0[0x1];
};
struct Unk_1051b60_Self_58;
struct Unk_1051b60_Self;
struct Unk_1051b60_Local58 {
    Unk_1051b60_Self_58* field_0;
    Unk_1051b60_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1051b60_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1051b60_Local58, field_8, 0x8);
struct Unk_1051b60_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1051b60_Return {
    Unk_1051b60_Return() {}
    Unk_1051b60_Return(const Unk_1051b60_Return&);
    Unk_1051b60_Self* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1051b60_Return, field_0, 0x0);
struct Unk_1051b60_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1051b60_Self {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_1051b60_Self_58* field_58;
    void* field_60;
    u8 _68[0x48];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1051b60_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1051b60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1051b60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1051b60_Self, field_b0, 0xb0);
struct Unk_1051b60_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1051b60_Self_58, field_48, 0x48);
struct Unk_1051b60_S0 {
    u64 _0[0x1];
};
void Unk_105f740(void*);
Unk_239a418_Type* Unk_1054250();
void Unk_6ce1c0(void*);
void Unk_1076840(void*);
void Unk_1050f60(void*);
namespace nn {
namespace oe {
void SetUserInactivityDetectionTimeExtended(bool);
}
}  // namespace nn
namespace nn {
namespace oe {
void SetFocusHandlingMode(nn::oe::FocusHandlingMode);
}
}  // namespace nn
u32 Unk_6ce100_getField110(const Unk_6ce100*);
Unk_1050de0_Self_58* Unk_1055280(void*, void*, void*, void*);
Unk_1051b60_Self_58* Unk_10574c0(void*, void*, void*, void*);

// 0x710104fd80
void Unk_104fd80(void* a0) {
    Unk_104fd80_Self* self = static_cast<Unk_104fd80_Self*>(a0);
    Unk_104fd80_Locald0 l0;
    void* p0;
    u64 v0;
    u32 v1;
    u64 v2;
    Unk_104fd80_S0* p1;
    Unk_104fd80_S1* p2;
    u8 v3;
    u8 v4;
    Unk_104fd80_S2* p3;
    u8 v5;
    u32 v6;
    Unk_104fd80_Self_130* p4;
    Unk_104fd80_S4* p5;
    Unk_104fd80_Self_130* p6;
label0:;
    self->field_84 = 0;
    p0 = self->field_128;
    if (p0 != nullptr) {
    label1:;
        Unk_105f740(p0);
    }
label2:;
    l0.field_8 = 0;
    l0.field_c = 0;
    v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
    l0.field_0 = 0;
    l0.field_10 = false;
    l0.field_24 = false;
    l0.field_38 = false;
    l0.field_4c = false;
    l0.field_60 = false;
    l0.field_74 = false;
    l0.field_88 = false;
    self->field_88 = 0;
    self->field_90 = v0;
    v1 = 0;
    v2 = 0;
    for (;;) {
    label3:;
        p1 = reinterpret_cast<Unk_104fd80_S0*>(reinterpret_cast<u8*>(self) + v2);
        if (p1->field_98 != 0) {
        label4:;
            if (static_cast<u8>(v1) != 0) {
            label5:;
                p2 = reinterpret_cast<Unk_104fd80_S1*>(reinterpret_cast<u8*>(&l0) + v2);
                p1->field_9c = p2->field_14;
                v3 = p1->field_a0;
                v4 = p2->field_18;
                if (v3 != 0) {
                label6:;
                    if (v4 != 0) {
                    label7:;
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0xa4) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x1c);
                    } else {
                    label8:;
                        p1->field_a0 = 0;
                    }
                } else {
                label9:;
                    if (v4 != 0) {
                    label10:;
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0xa4) =
                            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x1c);
                        p1->field_a0 = 1;
                    }
                }
            } else {
            label11:;
                if (p1->field_a0 != 0) {
                label12:;
                    p1->field_a0 = 0;
                }
            label13:;
                p1->field_98 = 0;
            }
        } else {
        label14:;
            if (static_cast<u8>(v1) != 0) {
            label15:;
                p3 = reinterpret_cast<Unk_104fd80_S2*>(reinterpret_cast<u8*>(&l0) + v2);
                p1->field_9c = p3->field_14;
                p1->field_a0 = 0;
                if (p3->field_18 != 0) {
                label16:;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0xa4) =
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) + 0x1c);
                    p1->field_a0 = 1;
                }
            label17:;
                p1->field_98 = 1;
            }
        }
    label18:;
        if (v2 == 0x64) {
            break;
        }
    label19:;
        v5 = reinterpret_cast<Unk_104fd80_S3*>(reinterpret_cast<u8*>(&l0) + v2)->field_24;
        v1 = v5;
        v2 = v2 + 0x14;
    }
label20:;
    v6 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x88);
    p4 = self->field_130;
    self->field_110 = v6;
    if (p4 != nullptr) {
    label21:;
        p5 = Unk_LockWith<Unk_104fd80_S4, Unk_1054250>(p4);
        if (p5 != nullptr) {
        label22:;
            Unk_6ce1c0(p5);
            reinterpret_cast<Unk_104fd80_S5*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
        }
    label23:;
        p6 = self->field_130;
        self->field_130 = nullptr;
        if (p6 != nullptr) {
        label24:;
            reinterpret_cast<Unk_104fd80_Self_130_48*>(&p6->field_48)->vf3();
        }
    } else {
    label25:;
        self->field_130 = nullptr;
    }
label26:;
    Unk_1076840(self->field_368);
    Unk_1050f60(self);
    nn::oe::SetUserInactivityDetectionTimeExtended(false);
    nn::oe::SetFocusHandlingMode(static_cast<nn::oe::FocusHandlingMode>(0));
}

// 0x7101050de0
Unk_1050de0_Return Unk_1050de0(void* a0, void* a1) {
    Unk_1050de0_Self* self = static_cast<Unk_1050de0_Self*>(a0);
    Unk_1050de0_Return result;
    if (Unk_6ce100_getField110(reinterpret_cast<const Unk_6ce100*>(self)) != 0) {
        result.field_0 = self;
        if (self == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_1050de0_Self_48*>(&self->field_48)->vf2();
        return result;
    }
    void* p0 = self->field_60;
    Unk_1050de0_S0 l1;
    Unk_1050de0_Local58 l0;
    if (self != nullptr) {
        Unk_1050de0_Self_58* p1 = self->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1050de0_Self_58_48*>(&p1->field_48)->vf2();
        }
        l0.field_0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1050de0_Self_58_48*>(&p1->field_48)->vf2();
        }
        l0.field_8 = self;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1050de0_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        l0.field_0 = nullptr;
        l0.field_8 = nullptr;
    }
    Unk_1050de0_Self_58* r0 = Unk_1055280(&l1, p0, &l0, a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1050de0_Self_58_48*>(&r0->field_48)->vf2();
    }
    Unk_1050de0_Self_58* p2 = l0.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1050de0_Self_58_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1054f70_List* p3 = reinterpret_cast<Unk_1054f70_List*>(self->field_b0);
    l0.field_0 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1050de0_Self_58_48*>(&r0->field_48)->vf2();
    }
    p3->Unk_1054f70(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0)));
    Unk_1050de0_Self_58* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1050de0_Self_58_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    result.field_0 = self;
    if (self != nullptr) {
        reinterpret_cast<Unk_1050de0_Self_48*>(&self->field_48)->vf2();
    }
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1050de0_Self_58_48*>(&r0->field_48)->vf3();
    return result;
}

// 0x7101051b60
Unk_1051b60_Return Unk_1051b60(void* a0, void* a1) {
    Unk_1051b60_Self* self = static_cast<Unk_1051b60_Self*>(a0);
    Unk_1051b60_Return result;
    if (Unk_6ce100_getField110(reinterpret_cast<const Unk_6ce100*>(self)) != 0) {
        result.field_0 = self;
        if (self == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_1051b60_Self_48*>(&self->field_48)->vf2();
        return result;
    }
    void* p0 = self->field_60;
    Unk_1051b60_S0 l1;
    Unk_1051b60_Local58 l0;
    if (self != nullptr) {
        Unk_1051b60_Self_58* p1 = self->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1051b60_Self_58_48*>(&p1->field_48)->vf2();
        }
        l0.field_0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1051b60_Self_58_48*>(&p1->field_48)->vf2();
        }
        l0.field_8 = self;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1051b60_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        l0.field_0 = nullptr;
        l0.field_8 = nullptr;
    }
    Unk_1051b60_Self_58* r0 = Unk_10574c0(&l1, p0, &l0, a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1051b60_Self_58_48*>(&r0->field_48)->vf2();
    }
    Unk_1051b60_Self_58* p2 = l0.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1051b60_Self_58_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1054f70_List* p3 = reinterpret_cast<Unk_1054f70_List*>(self->field_b0);
    l0.field_0 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1051b60_Self_58_48*>(&r0->field_48)->vf2();
    }
    p3->Unk_1054f70(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0)));
    Unk_1051b60_Self_58* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1051b60_Self_58_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    result.field_0 = self;
    if (self != nullptr) {
        reinterpret_cast<Unk_1051b60_Self_48*>(&self->field_48)->vf2();
    }
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1051b60_Self_58_48*>(&r0->field_48)->vf3();
    return result;
}
