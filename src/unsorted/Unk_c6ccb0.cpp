// Scope: common
#include <stdlib.h>
#include <types.h>
#include <algorithm>
struct Unk_17c1b70;
struct Unk_17e9010_Result;
struct Unk_23dcdd0;
struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_68da30;
struct Unk_c6f2f0;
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
struct Unk_c6ccb0_Self_448;
struct Unk_c6ccb0_Self_478_0;
struct Unk_c6ccb0_Local68_0;
struct Unk_c6ccb0_Self {
    u64 _0[0x89];
    Unk_c6ccb0_Self_448* field_448;
    Unk_c6ccb0_Self_448* field_450;
    u8 _458[0x20];
    Unk_c6ccb0_Self_478_0** field_478;
    Unk_c6ccb0_Local68_0** field_480;
    Unk_c6ccb0_Local68_0** field_488;
    u64 field_490;
    u8 _498[0x10];
    u32 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self, field_4a8, 0x4a8);
template <>
struct std::__1::vector<Unk_c6f2f0*, Unk_2771620_Allocator<Unk_c6f2f0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c6ccb0_Self_448 {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x110];
    void* field_120;
    u8 field_128[0x28];
    u8 field_150[0x24];
    bool field_174;
    bool field_175;
    u8 _176[0xa];
};
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_175, 0x175);
struct Unk_c6ccb0_Local68_0 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x16f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Local68_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Local68_0, field_17c, 0x17c);
struct Unk_c6ccb0_Self_478_0 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x16f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_478_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_478_0, field_17c, 0x17c);
extern u32 Unk_2771620;
Unk_c6ccb0_Local68_0* Unk_68da30_call(const Unk_68da30*);
void Unk_17c1b70_call(Unk_17c1b70*, bool);
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_68d9f0(void*);
void Unk_68d630(void*, void*);
void Unk_68d710(void*, void*);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
void Unk_68d950(void*, bool);
void Unk_c64ad0(u64, u32, bool);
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

// 0x7100c6ccb0
void Unk_c6ccb0(Unk_23dcdd0* a0, const u64& a1, bool a2, bool a3, bool a4) {
    Unk_c6ccb0_Self* self = reinterpret_cast<Unk_c6ccb0_Self*>(a0);
    Unk_c6ccb0_Self_448* p0 = self->field_448;
    Unk_c6ccb0_Self_448* p1 = self->field_450;
    if (p0 == p1) {
        return;
    }
    bool v0 = a3;
    u32 v1 = !a2;
    u32 v2 = a2;
    Unk_c6ccb0_Self_448* p2 = p0;
    do {
        if (p2->field_0 == *const_cast<u64*>(&a1)) {
            if (a4) {
                Unk_c6ccb0_Local68_0* r0 =
                    Unk_68da30_call(static_cast<const Unk_68da30*>(p2->field_120));
                Unk_c6ccb0_Local68_0* l0;
                l0 = r0;
                if (r0 != nullptr && r0->field_17c >= 1 && r0->field_c != 0) {
                    Unk_c6ccb0_Local68_0** p3 = self->field_480;
                    Unk_c6ccb0_Self_478_0** p4 = self->field_478;
                    Unk_c6ccb0_Local68_0** p5 = self->field_488;
                    Unk_c6ccb0_Local68_0** p12;
                    Unk_c6ccb0_Local68_0** p13;
                    if (reinterpret_cast<u64>(p3) - reinterpret_cast<u64>(p4) >=
                        reinterpret_cast<u64>(p5) - reinterpret_cast<u64>(p4)) {
                        Unk_c6ccb0_Self_478_0* p6 = *p4;
                        if (p6->field_17c >= 1 && p6->field_c != 0) {
                            Unk_17c1b70_call(reinterpret_cast<Unk_17c1b70*>(p6), true);
                        }
                        Unk_c6ccb0_Self_478_0** p7 = self->field_478;
                        Unk_c6ccb0_Local68_0** p8 = self->field_480;
                        void* p9 = reinterpret_cast<u8*>(p7) +
                                   (reinterpret_cast<u64>(p4) - reinterpret_cast<u64>(p7));
                        Unk_c6ccb0_Local68_0** p11 =
                            std::move(static_cast<Unk_c6ccb0_Local68_0**>(p9) + 1, p8,
                                      static_cast<Unk_c6ccb0_Local68_0**>(p9));
                        Unk_c6ccb0_Local68_0** p10 = self->field_488;
                        self->field_480 = p11;
                        p12 = p11;
                        p13 = p10;
                    } else {
                        p12 = p3;
                        p13 = p5;
                    }
                    if (p12 != p13) {
                        {
                            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_490));
                            *p12 = l0;
                        }
                        ++self->field_480;
                    } else {
                        reinterpret_cast<
                            std::__1::vector<Unk_c6f2f0*, Unk_2771620_Allocator<Unk_c6f2f0*>>*>(
                            &self->field_478)
                            ->__push_back_slow_path<Unk_c6f2f0* const&>(
                                *reinterpret_cast<Unk_c6f2f0**>(&l0));
                    }
                }
            } else {
                Unk_68d9f0(p2->field_120);
            }
            Unk_68d630(p2->field_120, p2->field_10);
            Unk_68d710(p2->field_120, p2->field_128);
            Unk_68d910_set(static_cast<Unk_68d910*>(p2->field_120),
                           reinterpret_cast<const Unk_68d910_arg1*>(p2->field_150));
            Unk_68d950(p2->field_120, a2);
            p2->field_174 = v1 != 0;
            p2->field_175 = v0;
            Unk_c64ad0(reinterpret_cast<u64>(p2->field_120), self->field_4a8, true);
        }
        p2 = p2 + 1;
    } while (p1 != p2);
}
