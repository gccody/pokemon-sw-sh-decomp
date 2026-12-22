// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
extern u16 Unk_27edb18;
inline u16& Unk_27edc80() {
    static u16 value = Unk_27edb18++;
    return value;
}
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_12665c0_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12665c0_Local60;
struct Unk_d0c0_String {
    Unk_12665c0_Local60 Unk_5cfaf0() const;
};
struct Unk_12665c0_Local60_18;
struct Unk_12665c0_Local60 {
    u64 field_0;
    u8 _8[0x10];
    Unk_12665c0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12665c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12665c0_Local60, field_18, 0x18);
struct Unk_12665c0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12665c0_Self_78_0_50 {
    virtual void* vf0();
};
struct Unk_12665c0_Arg1_18;
struct Unk_12665c0_Arg1 {
    u64 field_0;
    u8 _8[0x10];
    Unk_12665c0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12665c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12665c0_Arg1, field_18, 0x18);
struct Unk_12665c0_Self_78_0;
struct Unk_12665c0_Self {
    u64 _0[0xf];
    Unk_12665c0_Self_78_0** field_78;
    Unk_12665c0_Self_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_12665c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12665c0_Self, field_80, 0x80);
struct Unk_12665c0_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12665c0_Arg1_18, field_48, 0x48);
struct Unk_12665c0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12665c0_Local60_18, field_48, 0x48);
struct Unk_12665c0_Self_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12665c0_Self_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12665c0_Self_78_0, field_5c0, 0x5c0);
struct Unk_2428128 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_1266800_Self_980;
struct Unk_1127d00_Owner {
    Unk_1266800_Self_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_1266800_Self_980 {
    u64 _0[0x2];
    struct {
        u8 field_10[0x8];
        u64 field_18;
        u8 _20[0x10];
    };
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1266800_Self_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1266800_Self_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1266800_Self_980, field_30, 0x30);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71012665c0
u64 Unk_12665c0(void* a0, void* a1) {
    Unk_12665c0_Self* self = static_cast<Unk_12665c0_Self*>(a0);
    Unk_12665c0_Arg1* p1_ = static_cast<Unk_12665c0_Arg1*>(a1);
    Unk_12665c0_Self_78_0** p0 = self->field_78;
    Unk_12665c0_Self_78_0** p1 = self->field_80;
    u64 v0 = p1_->field_0;
    Unk_12665c0_Arg1_18* p2 = p1_->field_18;
    Unk_12665c0_Self_78_0** p3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12665c0_Arg1_18_48*>(&p2->field_48)->vf2();
        p3 = p0;
    } else {
        p3 = p0;
    }
    p3 =
        [&] {
            for (Unk_Iterator<Unk_12665c0_Self_78_0*> it = {p3}; it.item != p1; ++it) {
                Unk_12665c0_Local60 l0 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0();
                u64 v1 = l0.field_0;
                Unk_12665c0_Local60_18* p4 = l0.field_18;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_12665c0_Local60_18_48*>(&p4->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                if (v1 == v0) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_12665c0_Self_78_0*>{p1};
        }()
            .item;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12665c0_Arg1_18_48*>(&p2->field_48)->vf3();
    }
    if (self->field_80 != p3) {
        Unk_12665c0_Self_78_0* p5 = *p3;
        if (p5 != nullptr) {
            Unk_12665c0_Self_78_0_50* p6 =
                reinterpret_cast<Unk_12665c0_Self_78_0_50*>(&p5->field_50);
            void* r0 = p6->vf0();
            Unk_239a418_Type* r1 = Unk_2428128::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                return reinterpret_cast<u64>(p6) - 0x50;
            }
        }
    }
    return 0;
}

// 0x7101266800
bool Unk_1266800(void* a0, u64 a1, u64 a2) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c0, r0,
                                          false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                static_cast<Unk_1127d00_Owner*>(a0)->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c1,
                                             r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1266800_Self_980* r1 = static_cast<Unk_1127d00_Owner*>(a0)->Unk_1127fc0(a1);
    bool v1;
    if (r1 !=
        reinterpret_cast<Unk_1266800_Self_980*>(static_cast<Unk_1127d00_Owner*>(a0)->field_980)) {
        Unk_Invoke<void>(r1->field_10, a2, *&Unk_27edc80());
        u64 v0 = r1->field_18;
        if (v0 != 0) {
            memset(r1->field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(r1->field_30);
            v1 = true;
        } else {
            v1 = true;
        }
    } else {
        v1 = false;
    }
    __atomic_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_1127d00_Owner*>(a0)->field_64));
    return v1;
}
