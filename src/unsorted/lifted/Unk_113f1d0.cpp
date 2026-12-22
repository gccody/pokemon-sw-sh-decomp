// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_27e9f48;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_113f1d0_Self_100;
struct Unk_113f1d0_Self {
    u64 _0[0x1f];
    u8 field_f8[0x8];
    Unk_113f1d0_Self_100* field_100;
    Unk_113f1d0_Self_100* field_108;
    u64 field_110;
    u8 _118[0x30c];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self, field_430, 0x430);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_113f1d0_Self_100 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self_100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self_100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self_100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Self_100, field_20, 0x20);
struct Unk_113f1d0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_113f1d0_Arg1, field_20, 0x20);
struct Unk_11441c0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11441c0_Self_0;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_11441c0_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_11441c0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11441c0_Self_0, field_48, 0x48);
struct Unk_27ea220 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_11468b0_Self {
    u64 field_0;
    s32* field_8;
    s32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_11468b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11468b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11468b0_Self, field_10, 0x10);
struct Unk_11468b0_Arg1_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11468b0_Arg1_0, field_50, 0x50);
struct Unk_11486c0_Self_50;
struct Unk_11486c0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_11486c0_Self_50* vf3();
};
struct Unk_11486c0_Self_20;
struct Unk_11486c0_Self_38;
struct Unk_11486c0_Self {
    u64 _0[0x4];
    Unk_11486c0_Self_20* field_20;
    Unk_11486c0_Self_20* field_28;
    u64 field_30;
    Unk_11486c0_Self_38* field_38;
    u8 _40[0x10];
    Unk_11486c0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_11486c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11486c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11486c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11486c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11486c0_Self, field_50, 0x50);
struct Unk_11486c0_Self_20_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11486c0_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_11486c0_Self_50* vf3(void*, u64, u64);
};
struct Unk_11486c0_Self_20;
struct Unk_11486c0_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11486c0_Self_50, field_48, 0x48);
struct Unk_11486c0_Self_20_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11486c0_Self_20_m8, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_11469a0(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;
u32 Unk_1143d70(void*, u32);
bool Unk_bf0730(u64);
bool Unk_11611a0(u64);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x710113f1d0
void Unk_113f1d0(void* a0, void* a1) {
    Unk_113f1d0_Self* self = static_cast<Unk_113f1d0_Self*>(a0);
    Unk_113f1d0_Arg1* p1_ = static_cast<Unk_113f1d0_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_113f1d0_Self_100* p0 = self->field_100;
    Unk_113f1d0_Self_100* p1 = self->field_108;
    if (p0 < p1) {
        u64 v0 = self->field_110;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = v0;
        u64 v3 = r1->field_80;
        r1->field_80 = v3 + 1;
        p0->field_10 = 0;
        p0->field_18 = 0;
        p0->field_0 = 0;
        p0->field_8 = 0;
        u64 v4 = p1_->field_18;
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v4)(p1_->field_20, p0->field_20);
            *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
            u64 v5 = p1_->field_8;
            if (v5 != 0) {
                p1_->field_10 = 0;
                p1_->field_18 = 0;
                p1_->field_0 = 0;
                p1_->field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v5)(p1_->field_20);
            }
        }
        u64 v6 = r1->field_80;
        r1->field_80 = v6 - 1;
        Unk_113f1d0_Self_100* p2 = self->field_100;
        self->field_100 = p2 + 1;
    } else {
        Unk_11469a0(self->field_f8, p1_);
    }
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
}

// 0x71011441c0
bool Unk_11441c0(Unk_239a418_Ref<Unk_239a418> a0) {
    Unk_11441c0_Self_0* p0 = (&a0)->field_0;
    Unk_11441c0_Self_0* l0;
    l0 = p0;
    u32 v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11441c0_Self_0_48*>(&p0->field_48)->vf2();
        u32 r0 = Unk_1143d70(&l0, 2);
        reinterpret_cast<Unk_11441c0_Self_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        v0 = r0;
    } else {
        u32 r1 = Unk_1143d70(&l0, 2);
        v0 = r1;
    }
    return (v0 & 1) != 0;
}

// 0x7101146270
Unk_239a418_Type* Unk_1146270(void*) {
    return Unk_27ea220::Unk_GetType();
}

// 0x71011468b0
bool Unk_11468b0(void* a0, void* a1) {
    Unk_11468b0_Self* self = static_cast<Unk_11468b0_Self*>(a0);
    Unk_11468b0_Arg1_0** p1_ = static_cast<Unk_11468b0_Arg1_0**>(a1);
    Unk_11468b0_Arg1_0* p0 = *p1_;
    u64 v0 = self->field_0;
    if (Unk_bf0730(reinterpret_cast<u64>(p0->field_50))) {
        if (!Unk_11611a0(reinterpret_cast<u64>(p0))) {
            return false;
        }
        s32* p1 = self->field_8;
        s32 v1 = *p1;
        *p1 = v1 + 1;
        reinterpret_cast<Unk_11468b0_Arg1_0**>(reinterpret_cast<u8*>(reinterpret_cast<void*>(v0)) +
                                               0x3a0)[v1] = p0;
        return false;
    }
    if (!Unk_61a530<Unk_27e9f48>(reinterpret_cast<Unk_239a498*>(p0->field_50))) {
        return false;
    }
    if (!Unk_11611a0(reinterpret_cast<u64>(p0))) {
        return false;
    }
    s32* p2 = self->field_10;
    s32 v2 = *p2;
    *p2 = v2 + 1;
    reinterpret_cast<Unk_11468b0_Arg1_0**>(reinterpret_cast<u8*>(reinterpret_cast<void*>(v0)) +
                                           0x3e8)[v2] = p0;
    return false;
}

// 0x71011486c0
Unk_11486c0_Self_50* Unk_11486c0(void* a0) {
    Unk_11486c0_Self* self = static_cast<Unk_11486c0_Self*>(a0);
    Unk_11486c0_Self_50* p0 = self->field_50;
    Unk_11486c0_Self_50* p1;
    if (p0 != nullptr) {
        Unk_11486c0_Self_50* r0 = reinterpret_cast<Unk_11486c0_Self_50_48*>(&p0->field_48)->vf3();
        self->field_50 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_11486c0_Self_20* p2 = self->field_20;
    if (p2 == nullptr) {
        return p1;
    }
    Unk_11486c0_Self_20* p3 = self->field_28;
    if (p3 != p2) {
        Unk_11486c0_Self_20* p4 = p3;
        Unk_11486c0_Self_20* p5 = p3;
        do {
            Unk_11486c0_Self_20_m8* p6 =
                *reinterpret_cast<Unk_11486c0_Self_20_m8**>(reinterpret_cast<u8*>(p5) - 0x8);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_11486c0_Self_20_m8_48*>(&p6->field_48)->vf3();
                *reinterpret_cast<Unk_11486c0_Self_20_m8**>(reinterpret_cast<u8*>(p4) - 0x8) =
                    nullptr;
            }
            p4 = reinterpret_cast<Unk_11486c0_Self_20*>(reinterpret_cast<u8*>(p5) - 0x8);
            p5 = reinterpret_cast<Unk_11486c0_Self_20*>(reinterpret_cast<u8*>(p5) - 0x8);
        } while (p2 != p5);
    }
    void* p7 = self->field_20;
    self->field_28 = p2;
    return self->field_38->vf3(p7, self->field_30 - reinterpret_cast<u64>(p7), 8);
}
