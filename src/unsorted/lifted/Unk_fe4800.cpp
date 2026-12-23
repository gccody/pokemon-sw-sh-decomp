// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_abf2c0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_fe4800_Local38_0;
struct Unk_fe4800_Local38 {
    Unk_fe4800_Local38() {}
    Unk_fe4800_Local38(const Unk_fe4800_Local38&);
    Unk_fe4800_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fe4800_Local38, field_0, 0x0);
struct Unk_239a418_Handle;
struct Unk_fe4800_Local40 {
    Unk_fe4800_Local40() {}
    Unk_fe4800_Local40(const Unk_fe4800_Local40&);
    Unk_239a418_Handle* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fe4800_Local40, field_0, 0x0);
struct Unk_fe4800_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe4800_Self_80;
struct Unk_23c8d80;
struct Unk_fe4800_Self {
    u64 _0[0x10];
    Unk_fe4800_Self_80* field_80;
    u32 field_88;
    u8 _8c[0x44];
    Unk_23c8d80* field_d0;
    Unk_239a418_Handle* field_d8;
    Unk_239a418_Handle* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_fe4800_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe4800_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe4800_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_fe4800_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_fe4800_Self, field_e0, 0xe0);
struct Unk_fe4800_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c8d80* vf2(u64, u64);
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
struct Unk_23c8d80 {
    Unk_23c8d80(u64);
    u64 _0[0x1];
    Unk_fe4800_Self_80* field_8;
    Unk_23c8d80* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_48, 0x48);
struct Unk_fe4800_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418_Handle {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Handle, field_48, 0x48);
struct Unk_fe4800_Local38_0 {
    u64 _0[0x2];
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_fe4800_Local38_0, field_10, 0x10);
extern u32 Unk_2771620;
void Unk_abf420(void*);
bool Unk_abf2c0_getField92(const Unk_abf2c0*);
Unk_fe4800_Local38 Unk_1052c50(void*, u8);
Unk_fe4800_Local40 Unk_fe6b60(void*);
void Unk_abf2d0(Unk_abf2c0*,
                Unk_239a418_Ref<Unk_239a418_Handle>,
                Unk_239a418_Ref<Unk_239a418_Handle>,
                bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_27f0358;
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

// 0x7100fe4800
bool Unk_fe4800(void* a0) {
    Unk_fe4800_Self* self = static_cast<Unk_fe4800_Self*>(a0);
    if (self->field_88 != 0xf) {
        Unk_23c8d80* p0 = self->field_d0;
        if (p0 != nullptr) {
            Unk_abf420(p0);
            if (!Unk_abf2c0_getField92(reinterpret_cast<const Unk_abf2c0*>(self->field_d0))) {
                return false;
            }
        }
        void* p1 = Unk_27f0358;
        if (p1 == nullptr) {
            return false;
        }
        if (self->field_d8 == nullptr) {
            Unk_fe4800_Local38 l2 = Unk_1052c50(p1, 0);
            if (l2.field_0 != nullptr) {
                Unk_fe4800_Local40 l3 = Unk_fe6b60(self);
                Unk_239a418_Handle* p9 = self->field_d8;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_fe4800_Self_d8_48*>(&p9->field_48)->vf3();
                    self->field_d8 = nullptr;
                }
                Unk_239a418_Handle* p10 = l3.field_0;
                Unk_23c8d80* p11 = self->field_d0;
                self->field_d8 = p10;
                Unk_23c8d80* p14;
                if (p11 == nullptr) {
                    Unk_fe4800_Self_80* p12 = self->field_80;
                    Unk_23c8d80* r1;
                    {
                        Unk_2771620_Scope s1(p12);
                        r1 = p12->vf2(0x98, 8);
                        if (r1 == nullptr) {
                            p12->vf23();
                        }
                        new (r1) Unk_23c8d80(reinterpret_cast<u64>(self->field_80));
                        r1->field_8 = p12;
                        r1->field_10 = r1;
                        r1->field_18 = 0x98;
                        r1->field_20 = 8;
                    }
                    if (r1 != nullptr) {
                        reinterpret_cast<Unk_fe4800_Self_d0_48*>(&r1->field_48)->vf2();
                    }
                    Unk_23c8d80* p13 = self->field_d0;
                    if (p13 != nullptr) {
                        reinterpret_cast<Unk_fe4800_Self_d0_48*>(&p13->field_48)->vf3();
                        self->field_d0 = nullptr;
                    }
                    self->field_d0 = r1;
                    p14 = r1;
                } else {
                    p14 = p11;
                }
                Unk_239a418_Handle* p15 = Unk_Get(l2.field_0)->field_10;
                Unk_abf2d0(reinterpret_cast<Unk_abf2c0*>(p14),
                           Unk_239a418_Ref<Unk_239a418_Handle>(p15),
                           Unk_239a418_Ref<Unk_239a418_Handle>(self->field_d8), false);
            }
        } else {
            if (self->field_e0 != nullptr) {
                return true;
            }
            Unk_fe4800_Local38 l0 = Unk_1052c50(p1, 1);
            if (l0.field_0 != nullptr) {
                Unk_239a418_Handle* p3;
                {
                    Unk_fe4800_Local40 l1 = Unk_fe6b60(self);
                    Unk_239a418_Handle* p2 = self->field_e0;
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_fe4800_Self_d8_48*>(&p2->field_48)->vf3();
                        self->field_e0 = nullptr;
                    }
                    p3 = l1.field_0;
                }
                Unk_23c8d80* p4 = self->field_d0;
                self->field_e0 = p3;
                Unk_23c8d80* p7;
                if (p4 == nullptr) {
                    Unk_fe4800_Self_80* p5 = self->field_80;
                    Unk_23c8d80* r0;
                    {
                        Unk_2771620_Scope s0(p5);
                        r0 = p5->vf2(0x98, 8);
                        if (r0 == nullptr) {
                            p5->vf23();
                        }
                        new (r0) Unk_23c8d80(reinterpret_cast<u64>(self->field_80));
                        r0->field_8 = p5;
                        r0->field_10 = r0;
                        r0->field_18 = 0x98;
                        r0->field_20 = 8;
                    }
                    if (r0 != nullptr) {
                        reinterpret_cast<Unk_fe4800_Self_d0_48*>(&r0->field_48)->vf2();
                    }
                    Unk_23c8d80* p6 = self->field_d0;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_fe4800_Self_d0_48*>(&p6->field_48)->vf3();
                        self->field_d0 = nullptr;
                    }
                    self->field_d0 = r0;
                    p7 = r0;
                } else {
                    p7 = p4;
                }
                Unk_fe4800_Local38_0* p8 = l0.field_0;
                Unk_abf2d0(reinterpret_cast<Unk_abf2c0*>(p7),
                           Unk_239a418_Ref<Unk_239a418_Handle>(p8->field_10),
                           Unk_239a418_Ref<Unk_239a418_Handle>(self->field_e0), true);
            }
        }
    }
    return false;
}
