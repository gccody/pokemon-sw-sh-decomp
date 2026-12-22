// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_89b480;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_bb5a90_Result;
struct Unk_bb5a90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bb5a90_Result* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_bb5a90_Result {
    u64 _0[0x1];
    Unk_bb5a90_Arg1* field_8;
    Unk_bb5a90_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
    bool field_80;
    u8 _81[0x13];
    bool field_94;
    u8 _95[0x13];
    bool field_a8;
    u8 _a9[0x13];
    bool field_bc;
    u8 _bd[0x13];
    bool field_d0;
    u8 _d1[0x13];
    bool field_e4;
    u8 _e5[0x13];
    bool field_f8;
    u8 _f9[0x7];
    u64 field_100;
    u64 field_108;
    u8 _110[0x6c];
    u16 field_17c;
    u8 _17e[0x2];
    u64 field_180;
    u32 field_188;
};
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_bb5a90_Result, field_188, 0x188);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_New {
    Unk_bb5a90_Result* Unk_bb5a90(void*);
};
struct Unk_23d3750_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_23d3750 : Unk_239a418, Unk_23d3750_60 {
    virtual void vf6();
    void vf0();
    Unk_23d3750();
    u8 _68[0x18];
    bool field_80;
    u8 _81[0x13];
    bool field_94;
    u8 _95[0x13];
    bool field_a8;
    u8 _a9[0x13];
    bool field_bc;
    u8 _bd[0x13];
    bool field_d0;
    u8 _d1[0x13];
    bool field_e4;
    u8 _e5[0x13];
    bool field_f8;
    u8 _f9[0x7];
    u64 field_100;
    u64 field_108;
    u8 _110[0x6c];
    u16 field_17c;
    u8 _17e[0x2];
    u64 field_180;
    u32 field_188;
};
PKMN_OFFSET_ASSERT(Unk_23d3750, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23d3750, field_188, 0x188);
struct Unk_bb6eb0_Local68_0;
struct Unk_bb6eb0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bb6eb0_Local68_0* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_bb6eb0_Return_0;
struct Unk_bb6eb0_Self;
struct Unk_bb6eb0_Local68_0 {
    u64 _0[0x1];
    Unk_bb6eb0_Self_20* field_8;
    Unk_bb6eb0_Local68_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    Unk_bb6eb0_Return_0* field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_bb6eb0_Self* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Local68_0, field_88, 0x88);
struct Unk_bb6eb0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb6eb0_Self {
    u64 _0[0x4];
    Unk_bb6eb0_Self_20* field_20;
    u8 _28[0x18];
    u8 field_40[0x8];
    Unk_bb6eb0_Local68_0** field_48;
    Unk_bb6eb0_Local68_0** field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Self, field_58, 0x58);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_bb6eb0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_bb6eb0_Return {
    Unk_bb6eb0_Return() {}
    Unk_bb6eb0_Return(const Unk_bb6eb0_Return&);
    Unk_bb6eb0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Return, field_0, 0x0);
struct Unk_bb6eb0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb6eb0_Return_0, field_48, 0x48);
struct Unk_23d39b8_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_23d39b8_Parent(u16, u64, Unk_bb6eb0_Self*, const bool&);
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_bb6eb0_Self* field_80;
};
PKMN_OFFSET_ASSERT(Unk_23d39b8_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d39b8_Parent, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_23d39b8_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d39b8_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d39b8_Parent, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d39b8_Parent, field_80, 0x80);
struct Unk_23d39b8 : Unk_23d39b8_Parent {
    void vf0();
    Unk_23d39b8(u16, u64, Unk_bb6eb0_Self*, const bool&);
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d39b8, field_88, 0x88);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
inline Unk_23d3750::Unk_23d3750() : Unk_239a418() {
    field_80 = false;
    field_94 = false;
    field_a8 = false;
    field_bc = false;
    field_d0 = false;
    field_e4 = false;
    field_f8 = false;
    field_100 = 0;
    field_108 = 0;
    field_17c = 0;
    field_180 = 0;
    field_188 = 0;
}

inline void Unk_bb5a90_Make(Unk_bb5a90_Result* r0) {
    memset(r0, 0, 0x190);
    new (r0) Unk_23d3750();
}

inline Unk_23d39b8_Parent::Unk_23d39b8_Parent(u16 a1, u64 a2, Unk_bb6eb0_Self* self, const bool& v0)
    : Unk_239a418() {
    field_60 = 0;
    field_62 = a1;
    field_68 = a2;
    field_70 = v0;
    field_78 = 0;
    field_80 = self;
}

inline Unk_23d39b8::Unk_23d39b8(u16 a1, u64 a2, Unk_bb6eb0_Self* self, const bool& v0)
    : Unk_23d39b8_Parent(a1, a2, self, v0) {
    memset(field_88, 0, 0x2944);
}

// 0x7100bb5a90
Unk_bb5a90_Result* Unk_New::Unk_bb5a90(void* a0) {
    Unk_bb5a90_Arg1* p1_ = static_cast<Unk_bb5a90_Arg1*>(a0);
    Unk_bb5a90_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x190, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_bb5a90_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x190;
        r0->field_20 = 8;
    }
    return r0;
}

// 0x7100bb6eb0
Unk_bb6eb0_Return Unk_bb6eb0(void* a0, u16 a1, u64 a2, bool a3) {
    Unk_bb6eb0_Self* self = static_cast<Unk_bb6eb0_Self*>(a0);
    Unk_bb6eb0_Return result;
    Unk_bb6eb0_Self_20* p0 = self->field_20;
    Unk_bb6eb0_Local68_0* r0;
    Unk_bb6eb0_Local68_0_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        bool v0 = a3;
        r0 = p0->vf2(0x29d0, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23d39b8(a1, a2, self, v0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x29d0;
        r0->field_20 = 8;
        p1 = reinterpret_cast<Unk_bb6eb0_Local68_0_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    {
        Unk_239a418_Ref<Unk_bb6eb0_Local68_0> l0(
            (reinterpret_cast<const Unk_239a418_Ref<Unk_bb6eb0_Local68_0>&>(r0)));
        Unk_bb6eb0_Local68_0** p2 = self->field_48;
        Unk_bb6eb0_Local68_0** p3 = self->field_50;
        if (p2 >= p3) {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>>*>(
                self->field_40)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_89b480>>(
                    static_cast<Unk_239a418_Ref2<Unk_89b480>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_89b480>*>(&l0)));
        } else {
            u64 v1 = self->field_58;
            {
                Unk_2771620_Scope s1(reinterpret_cast<void*>(v1));
                Unk_bb6eb0_Local68_0* p4 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p2 = p4;
            }
            Unk_bb6eb0_Local68_0** p5 = self->field_48;
            self->field_48 = p5 + 1;
        }
    }
    Unk_bb6eb0_Return_0* p6 = r0->field_58;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bb6eb0_Return_0_48*>(&p6->field_48)->vf2();
    }
    result.field_0 = p6;
    p1->vf3();
    return result;
}
