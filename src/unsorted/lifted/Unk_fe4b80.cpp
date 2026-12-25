// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_fe8810;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_23b8128;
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
struct Unk_fe4b80_Self_80;
struct Unk_fe4b80_Self_b0;
struct Unk_fe4b80_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    u8 field_68[0x18];
    Unk_fe4b80_Self_80* field_80;
    u32 field_88;
    u8 _8c[0x5];
    bool field_91;
    u8 _92[0x16];
    Unk_23b8128<Unk_fe8810>* field_a8;
    Unk_fe4b80_Self_b0* field_b0;
    Unk_fe4b80_Self_b0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self, field_b8, 0xb8);
struct Unk_fe4b80_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe4b80_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23b8128<Unk_fe8810>* vf2(u64, u64);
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
struct Unk_fe4b80_Self_a8_2a8;
template <>
struct Unk_23b8128<Unk_fe8810> {
    Unk_23b8128(Unk_239a418_Allocator*, u8);
    u64 _0[0x1];
    Unk_fe4b80_Self_80* field_8;
    Unk_23b8128<Unk_fe8810>* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x30];
    u64 field_100;
    u8 _108[0x198];
    void* field_2a0;
    Unk_fe4b80_Self_a8_2a8* field_2a8;
    u8 _2b0[0x10];
    void* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_fe8810>, field_2c0, 0x2c0);
struct Unk_fe4b80_Local38 {
    Unk_fe4b80_Local38() {}
    Unk_fe4b80_Local38(const Unk_fe4b80_Local38&);
    Unk_fe4b80_Self_b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fe4b80_Local38, field_0, 0x0);
struct Unk_fe4b80_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe4b80_Self_a8_2a8 {
    u64 _0[0x2d];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self_a8_2a8, field_168, 0x168);
struct Unk_6ae890_Result {
    u64 _0[0x8];
    u64* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
struct Unk_fe4b80_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe4b80_Self_b0, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_fe5ce0(void*);
Unk_6ae890_Result* Unk_6ae890(void*);
u8 Unk_6ae9d0(u64);
void Unk_6d7610(void*, u64);
Unk_fe4b80_Local38 Unk_fe9830(void*, u16, u64, bool);
struct Unk_fe6c80_Params;
template <class T>
void Unk_11f2320(void*, u16, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba170;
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

// 0x7100fe4b80
void Unk_fe4b80(void* a0) {
    Unk_fe4b80_Self* self = static_cast<Unk_fe4b80_Self*>(a0);
    void* p0 = Unk_24ba170;
    Unk_23b8128<Unk_fe8810>* p1 = self->field_a8;
    if (p1 != nullptr) {
        Unk_fe5ce0(p1);
        Unk_23b8128<Unk_fe8810>* p2 = self->field_a8;
        self->field_a8 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_fe4b80_Self_a8_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_fe4b80_Self_80* p3 = self->field_80;
    Unk_23b8128<Unk_fe8810>* r0;
    {
        Unk_2771620_Scope s0(p3);
        r0 = p3->vf2(0x380, 0x10);
        if (r0 == nullptr) {
            p3->vf23();
        }
        Unk_fe4b80_Self_80* p4 = self->field_80;
        new (r0) Unk_23b8128<Unk_fe8810>(reinterpret_cast<Unk_239a418_Allocator*>(p4), 0x64);
        r0->field_8 = p3;
        r0->field_10 = r0;
        r0->field_18 = 0x380;
        r0->field_20 = 0x10;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_fe4b80_Self_a8_48*>(&r0->field_48)->vf2();
    }
    Unk_23b8128<Unk_fe8810>* p5 = self->field_a8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fe4b80_Self_a8_48*>(&p5->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    self->field_a8 = r0;
    Unk_6ae890_Result* r1 = Unk_6ae890(p0);
    u64 v0 = r1->field_48;
    u64* p6 = r1->field_40;
    u64* p7 = &p6[v0];
    if (p6 != p7) {
        u64* p8 = p6;
        u32 v1 = 0;
        do {
            u64 v2 = *p8;
            u32 v4;
            if (Unk_6ae9d0(v2) <= 1) {
                Unk_23b8128<Unk_fe8810>* p9 = self->field_a8;
                u64 v3 = *p8;
                void* p10 = p9->field_2a0;
                Unk_6d7610(p10, v3);
                v4 = v1 + 1;
            } else {
                v4 = v1;
            }
            p8 = p8 + 1;
            v1 = v4;
        } while (p8 != p7);
        if (v1 == 2) {
            Unk_23b8128<Unk_fe8810>* p11 = self->field_a8;
            u64 v5 = p11->field_100;
            void* p12 = p11->field_d0;
            p11->field_100 = v5 + 1;
            Unk_fe4b80_Self_b0* p14;
            {
                Unk_fe4b80_Local38 l0 = Unk_fe9830(p12, static_cast<u16>(v5), 0, false);
                Unk_fe4b80_Self_b0* p13 = self->field_b0;
                if (p13 != nullptr) {
                    reinterpret_cast<Unk_fe4b80_Self_b0_48*>(&p13->field_48)->vf3();
                    self->field_b0 = nullptr;
                }
                p14 = l0.field_0;
            }
            self->field_b0 = p14;
            Unk_23b8128<Unk_fe8810>* p15 = self->field_a8;
            u64 v6 = p15->field_100;
            void* p16 = p15->field_d0;
            p15->field_100 = v6 + 1;
            Unk_fe4b80_Local38 l1 = Unk_fe9830(p16, static_cast<u16>(v6), 0, false);
            Unk_fe4b80_Self_b0* p17 = self->field_b8;
            if (p17 != nullptr) {
                reinterpret_cast<Unk_fe4b80_Self_b0_48*>(&p17->field_48)->vf3();
                self->field_b8 = nullptr;
            }
            Unk_fe4b80_Self_b0* p18 = l1.field_0;
            Unk_23b8128<Unk_fe8810>* p19 = self->field_a8;
            self->field_b8 = p18;
            Unk_11f2320<Unk_fe6c80_Params>(p19, 0, true);
            Unk_23b8128<Unk_fe8810>* p20 = self->field_a8;
            p20->field_2c0 = self->field_60;
            Unk_23b8128<Unk_fe8810>* p21 = self->field_a8;
            Unk_fe4b80_Self_a8_2a8* p22 = p21->field_2a8;
            if (p22 != nullptr) {
                p22->field_168 = self->field_68;
            }
            self->field_91 = false;
            return;
        }
    }
    self->field_88 = 0x14;
}
