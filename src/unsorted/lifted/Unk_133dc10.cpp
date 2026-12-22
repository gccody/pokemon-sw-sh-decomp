// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13083a0;
struct Unk_e7ea90_Self;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_133dc10_Self_710_618_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133dc10_Self_710_618;
struct Unk_133dc10_Self_710 {
    u64 _0[0xc3];
    Unk_133dc10_Self_710_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_133dc10_Self_710, field_618, 0x618);
struct Unk_133dc10_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x650];
    Unk_133dc10_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_133dc10_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_133dc10_Self, field_710, 0x710);
struct Unk_133dc10_Local38_0 {
    u64 _0[0xc];
    Unk_133dc10_Self_710_618* field_60;
};
PKMN_OFFSET_ASSERT(Unk_133dc10_Local38_0, field_60, 0x60);
struct Unk_133dc10_Self_710_618 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133dc10_Self_710_618, field_48, 0x48);
struct Unk_134f7c0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_134f7c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_134f7c0_Self {
    u64 _0[0xa14c];
    void* field_50a60;
};
PKMN_OFFSET_ASSERT(Unk_134f7c0_Self, field_50a60, 0x50a60);
struct Unk_134f7c0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_134f7c0_Arg1_0, field_48, 0x48);
struct Unk_134f7c0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_134f7c0_Arg2_0, field_48, 0x48);
Unk_239a418_Ref<Unk_133dc10_Local38_0> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
bool Unk_13083a0_check(const Unk_13083a0*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1342420(void*);
u32 Unk_13533f0(void*);
bool Unk_134fa00(u64, void*, void*, u32, void*);
u32 Unk_1354700(u64);

// 0x710133dc10
void Unk_133dc10(void* a0) {
    Unk_133dc10_Self* self = static_cast<Unk_133dc10_Self*>(a0);
    Unk_239a418_Ref<Unk_133dc10_Local38_0> l0 = Unk_e7ea90(
        static_cast<Unk_e7ea90_Self*>(self->field_b8), Unk_5cfaf0_Name("common/report.dat"), 0xa);
    if (!Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(l0.m_ptr))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_133dc10_Local38_0* p0 = l0.m_ptr;
    Unk_133dc10_Self_710* p1 = self->field_710;
    Unk_133dc10_Self_710_618* p2 = p0->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_133dc10_Self_710_618_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_133dc10_Self_710_618_48*>(&p2->field_48)->vf2();
    }
    Unk_133dc10_Self_710_618* p3 = p1->field_618;
    p1->field_618 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_133dc10_Self_710_618_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_133dc10_Self_710_618_48*>(&p2->field_48)->vf3();
        Unk_1342420(self->field_710);
        return;
    }
    Unk_1342420(self->field_710);
}

// 0x710134f7c0
bool Unk_134f7c0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_134f7c0_Self* self = static_cast<Unk_134f7c0_Self*>(a0);
    Unk_134f7c0_Arg1_0** p1_ = static_cast<Unk_134f7c0_Arg1_0**>(a1);
    Unk_134f7c0_Arg2_0** p2_ = static_cast<Unk_134f7c0_Arg2_0**>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_134f7c0_Arg1_0* l0;
    Unk_134f7c0_Arg2_0* l1;
    Unk_134f7c0_Arg1_0* l2;
    Unk_134f7c0_Arg2_0* l3;
    void* p0;
    u32 r0;
    u32 v0;
    u32 v1;
    u32 v2;
    Unk_134f7c0_Arg1_0* p1;
    u32 v3;
    Unk_134f7c0_Arg2_0* p2;
    bool r1;
    void* p3;
    void* p4;
    u32 v4;
    Unk_134f7c0_Arg1_0* p5;
    Unk_134f7c0_Arg2_0* p6;
    bool r2;
    void* p7;
label0:;
    p0 = self->field_50a60;
    if (p0 != nullptr) {
    label1:;
        r0 = Unk_13533f0(p0);
    label2:;
        v0 = *p3_;
        v1 = 0;
        v2 = v0;
        for (;;) {
        label3:;
            if (v1 >= r0) {
                break;
            }
        label4:;
            p1 = *p1_;
            v3 = v2 < r0 ? v2 : 0;
            l0 = p1;
            if (p1 != nullptr) {
            label5:;
                reinterpret_cast<Unk_134f7c0_Arg1_0_48*>(&p1->field_48)->vf2();
            }
        label6:;
            p2 = *p2_;
            l1 = p2;
            if (p2 != nullptr) {
            label7:;
                reinterpret_cast<Unk_134f7c0_Arg2_0_48*>(&p2->field_48)->vf2();
            }
        label8:;
            r1 = Unk_134fa00(reinterpret_cast<u64>(self), &l0, &l1, v3, a4);
            if (p2 != nullptr) {
            label9:;
                reinterpret_cast<Unk_134f7c0_Arg2_0_48*>(&p2->field_48)->vf3();
                l1 = nullptr;
            }
        label10:;
            if (p1 != nullptr) {
            label11:;
                reinterpret_cast<Unk_134f7c0_Arg1_0_48*>(&p1->field_48)->vf3();
                l0 = nullptr;
            }
        label12:;
            if (r1) {
            label13:;
                *p3_ = v3;
            label14:;
                return true;
            }
        label15:;
            v1 = v1 + 1;
            v2 = v3 + 1;
        }
    label16:;
        p3 = self->field_50a60;
        p4 = p3;
        v4 = r0;
        for (;;) {
        label17:;
            if (v4 >= Unk_1354700(reinterpret_cast<u64>(p4))) {
            label18:;
            label19:;
                return false;
            }
        label20:;
            p5 = *p1_;
            l2 = p5;
            if (p5 != nullptr) {
            label21:;
                reinterpret_cast<Unk_134f7c0_Arg1_0_48*>(&p5->field_48)->vf2();
            }
        label22:;
            p6 = *p2_;
            l3 = p6;
            if (p6 != nullptr) {
            label23:;
                reinterpret_cast<Unk_134f7c0_Arg2_0_48*>(&p6->field_48)->vf2();
            }
        label24:;
            r2 = Unk_134fa00(reinterpret_cast<u64>(self), &l2, &l3, v4, a4);
            if (p6 != nullptr) {
            label25:;
                reinterpret_cast<Unk_134f7c0_Arg2_0_48*>(&p6->field_48)->vf3();
                l3 = nullptr;
            }
        label26:;
            if (p5 != nullptr) {
            label27:;
                reinterpret_cast<Unk_134f7c0_Arg1_0_48*>(&p5->field_48)->vf3();
                l2 = nullptr;
            }
        label28:;
            if (r2) {
                break;
            }
        label29:;
            p7 = *&self->field_50a60;
            p4 = p7;
            v4 = v4 + 1;
        }
    label30:;
        *p3_ = v4;
        return true;
    }
label31:;
    return false;
}
