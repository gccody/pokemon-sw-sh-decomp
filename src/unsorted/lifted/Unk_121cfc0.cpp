// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1127d00_Owner;
struct Unk_1139710;
struct Unk_1139f10_Self;
struct Unk_113a8c0;
struct Unk_1220790_Pair;
struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_121cfc0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_27771c8;
struct Unk_121cfc0_Local50 {
    Unk_121cfc0_Local50() {}
    Unk_121cfc0_Local50(const Unk_121cfc0_Local50&);
    Unk_27771c8* field_0;
    Unk_27771c8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_121cfc0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_121cfc0_Local50, field_8, 0x8);
struct Unk_121cfc0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_121cfc0_S0 {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x10];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_121cfc0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_121cfc0_S0, field_78, 0x78);
struct Unk_121cfc0_Self_68;
struct Unk_121cfc0_Self {
    u64 _0[0xd];
    Unk_121cfc0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_121cfc0_Self, field_68, 0x68);
struct Unk_121cfc0_Arg1 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_121cfc0_Arg1, field_68, 0x68);
struct Unk_121cfc0_Arg2 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_121cfc0_Arg2, field_68, 0x68);
struct Unk_121cfc0_Self_68 {
    u64 _0[0xc];
    Unk_121cfc0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121cfc0_Self_68, field_60, 0x60);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_11611e0(u64);
bool Unk_1139710_check(const Unk_1139710*);
Unk_121cfc0_Local50 Unk_1136f20(const Unk_1139f10_Self*);
bool Unk_113a8c0_check(const Unk_113a8c0*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_1220790(Unk_1127d00_Owner*, u64, const Unk_1220790_Pair&, bool);
u64 Unk_121d3b0(void*, void*);

// 0x710121cfc0
u64 Unk_121cfc0(void* a0, void* a1, void* a2) {
    Unk_121cfc0_Self* self = static_cast<Unk_121cfc0_Self*>(a0);
    Unk_121cfc0_Arg1* p1_ = static_cast<Unk_121cfc0_Arg1*>(a1);
    Unk_121cfc0_Arg2* p2_ = static_cast<Unk_121cfc0_Arg2*>(a2);
    Unk_121cfc0_Local50 l0;
    Unk_121cfc0_Self_68* p0;
    Unk_121cfc0_Self_68_60* p1;
    Unk_121cfc0_Self_68_60* p2;
    void* r0;
    Unk_121cfc0_S0* p3;
    bool r1;
    bool r2;
    Unk_27771c8* p4;
    bool r3;
    Unk_27771c8* p5;
    bool v0;
    void* p6;
    Unk_27771c8* r4;
    Unk_27771c8* p7;
    Unk_27771c8* p8;
    void* p9;
    Unk_27771c8* r5;
    Unk_27771c8* p10;
    Unk_27771c8* p11;
    Unk_27771c8* p12;
    Unk_27771c8* p13;
    u64 r6;
    u64 v1;
    u64 r7;
label0:;
    p0 = self->field_68;
    if (p0 != nullptr) {
    label1:;
        p1 = p0->field_60;
        p2 = p1;
    } else {
    label2:;
        p2 = nullptr;
    }
label3:;
    if (p2 != nullptr) {
    label4:;
        r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241cb78::Unk_GetType())) {
        label5:;
            p3 = nullptr;
        } else {
        label6:;
            p3 = reinterpret_cast<Unk_121cfc0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
    label7:;
        p3 = nullptr;
    }
label8:;
    r1 = Unk_11611e0(reinterpret_cast<u64>(p1_));
    if (!r1 && !Unk_1139710_check(reinterpret_cast<const Unk_1139710*>(p1_))) {
    label9:;
        new (&l0) Unk_121cfc0_Local50(Unk_1136f20(reinterpret_cast<const Unk_1139f10_Self*>(p1_)));
        if (l0.field_0 != nullptr) {
        label10:;
            r2 = Unk_113a8c0_check(reinterpret_cast<const Unk_113a8c0*>(p1_));
            p4 = l0.field_0;
            if (p4 != nullptr) {
            label11:;
                reinterpret_cast<Unk_121cfc0_Local50_0_48*>(&p4->field_48)->vf3();
            }
        label12:;
            if (!r2 && !Unk_11611e0(reinterpret_cast<u64>(p2_)) &&
                !Unk_1139710_check(reinterpret_cast<const Unk_1139710*>(p2_))) {
            label13:;
                new (&l0) Unk_121cfc0_Local50(
                    Unk_1136f20(reinterpret_cast<const Unk_1139f10_Self*>(p2_)));
                if (l0.field_0 != nullptr) {
                label14:;
                    r3 = Unk_113a8c0_check(reinterpret_cast<const Unk_113a8c0*>(p2_));
                    p5 = l0.field_0;
                    if (p5 != nullptr) {
                    label15:;
                        reinterpret_cast<Unk_121cfc0_Local50_0_48*>(&p5->field_48)->vf3();
                    }
                label16:;
                    v0 = r3;
                } else {
                label17:;
                    v0 = true;
                }
            } else {
            label18:;
                v0 = true;
            }
        } else {
        label19:;
            v0 = true;
        }
    } else {
    label20:;
        v0 = true;
    }
label21:;
    if (!v0) {
    label22:;
        l0.field_0 = reinterpret_cast<Unk_27771c8*>(0xf037268a5af0b7f7);
        l0.field_8 = nullptr;
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p1_),
                    *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
        l0.field_0 = reinterpret_cast<Unk_27771c8*>(0xf037268a5af0b7f7);
        l0.field_8 = nullptr;
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p2_),
                    *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
        l0.field_0 = nullptr;
        l0.field_8 = nullptr;
        p6 = p1_->field_68;
        if (p6 != nullptr) {
        label23:;
            r4 = Unk_LockAs<Unk_27771c8>(p6).Release();
            if (r4 == nullptr) {
            label24:;
                p7 = nullptr;
            } else {
            label25:;
                p7 = r4;
            }
        } else {
        label26:;
            p7 = nullptr;
        }
    label27:;
        p8 = l0.field_0;
        if (p8 != nullptr) {
        label28:;
            reinterpret_cast<Unk_121cfc0_Local50_0_48*>(&p8->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    label29:;
        l0.field_0 = p7;
        p9 = p2_->field_68;
        if (p9 != nullptr) {
        label30:;
            r5 = Unk_LockAs<Unk_27771c8>(p9).Release();
            if (r5 == nullptr) {
            label31:;
                p10 = nullptr;
            } else {
            label32:;
                p10 = r5;
            }
        } else {
        label33:;
            p10 = nullptr;
        }
    label34:;
        p11 = l0.field_8;
        if (p11 != nullptr) {
        label35:;
            reinterpret_cast<Unk_121cfc0_Local50_0_48*>(&p11->field_48)->vf3();
            l0.field_8 = nullptr;
        }
    label36:;
        l0.field_8 = p10;
        Unk_1220790(static_cast<Unk_1127d00_Owner*>(p3->field_60), 0x1d001dbf9f080f4d,
                    *reinterpret_cast<Unk_1220790_Pair*>(&l0), false);
        p3->field_78 = 0xa;
        p12 = l0.field_8;
        if (p12 != nullptr) {
        label37:;
            reinterpret_cast<Unk_121cfc0_Local50_0_48*>(&p12->field_48)->vf3();
            l0.field_8 = nullptr;
        }
    label38:;
        p13 = l0.field_0;
        if (p13 != nullptr) {
        label39:;
            r6 = reinterpret_cast<Unk_121cfc0_Local50_0_48*>(&p13->field_48)->vf3();
            l0.field_0 = nullptr;
            v1 = r6;
        } else {
        label40:;
            v1 = 0;
        }
    } else {
    label41:;
        r7 = Unk_121d3b0(self, p1_);
        v1 = r7;
    }
label42:;
    return v1;
}
