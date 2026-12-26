// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
#include "unsorted/Unk_c6e010_Callable.h"
struct Unk_17e9010_Result;
struct Unk_23f4660;
struct Unk_2444570;
struct Unk_e83430;
struct Unk_eb7b00_Query;
struct Unk_ebcb30;
struct Unk_ebcb30_arg1;
struct Unk_ebcb40;
struct Unk_ebcb40_arg1;
struct Unk_ebcbb0;
struct Unk_ebcbb0_arg1;
struct Unk_ebcbc0;
struct Unk_ebcbc0_arg1;
struct Unk_ebcbd0;
struct Unk_ebcbf0;
struct Unk_ebcbf0_arg1;
struct Unk_ebcc00;
struct Unk_ebcc00_arg1;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23a0e68;
struct Unk_ebbab0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_ebbab0_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_ebbab0_Self_6b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebbab0_Self_4c0;
struct Unk_ebbab0_Self_6a8;
struct Unk_ebbab0_Self_6c0;
struct Unk_ebbab0_Self {
    u64 _0[0x1];
    Unk_ebbab0_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x3c0];
    Unk_ebbab0_Self_4c0* field_4c0;
    u8 _4c8[0x103];
    u8 field_5cb;
    u8 _5cc[0x94];
    u8 field_660[0x48];
    Unk_ebbab0_Self_6a8* field_6a8;
    Unk_23a0e68* field_6b0;
    Unk_23a0e68* field_6b8;
    Unk_ebbab0_Self_6c0* field_6c0;
    Unk_ebbab0_Self_6c0* field_6c8;
    Unk_ebbab0_Self_6c0* field_6d0;
    Unk_ebbab0_Self_6c0* field_6d8;
    void* field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self, field_6e0, 0x6e0);
struct Unk_ebbab0_Self_6c0 {
    u64 _0[0x1f];
    u64 field_f8;
    u8 _100[0x50];
    Unk_c6e010_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self_6c0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self_6c0, field_150, 0x150);
struct Unk_ebbab0_Localc0 {
    void** field_0;
    u64 field_8;
};
struct Unk_ebbab0_Self_6a8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_ebbab0_Self_4c0_58;
struct Unk_ebbab0_Self_4c0 {
    u64 _0[0xb];
    Unk_ebbab0_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self_4c0, field_58, 0x58);
struct Unk_ebbab0_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebbab0_Self_4c0_58, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_ebbf60(void*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_ebbab0_Self_6c0* Unk_e83fe0(void*, u64);
void Unk_ebcad0(void*) __attribute__((visibility("hidden")));
void Unk_ebcb20_update() __attribute__((visibility("hidden")));
void Unk_ebcb30_set(const Unk_ebcb30*, Unk_ebcb30_arg1*) __attribute__((visibility("hidden")));
void Unk_ebcb40_set(const Unk_ebcb40*, Unk_ebcb40_arg1*) __attribute__((visibility("hidden")));
void Unk_ebcb50(void*) __attribute__((visibility("hidden")));
void Unk_ebcba0_update() __attribute__((visibility("hidden")));
void Unk_ebcbb0_set(const Unk_ebcbb0*, Unk_ebcbb0_arg1*) __attribute__((visibility("hidden")));
void Unk_ebcbc0_set(const Unk_ebcbc0*, Unk_ebcbc0_arg1*) __attribute__((visibility("hidden")));
void Unk_ebcbd0_call(const Unk_ebcbd0*) __attribute__((visibility("hidden")));
void Unk_ebcbe0_update() __attribute__((visibility("hidden")));
void Unk_ebcbf0_set(const Unk_ebcbf0*, Unk_ebcbf0_arg1*) __attribute__((visibility("hidden")));
void Unk_ebcc00_set(const Unk_ebcc00*, Unk_ebcc00_arg1*) __attribute__((visibility("hidden")));
void Unk_14e1a00(void*, bool);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_ebc120(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_1f267d8 __attribute__((visibility("hidden")));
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
inline Unk_239a418_Ref<Unk_ebbab0_Self_4c0_58> Unk_Held(const Unk_ebbab0_Self_4c0* holder) {
    return Unk_239a418_Ref<Unk_ebbab0_Self_4c0_58>(holder->field_58);
}

// 0x7100ebbab0
void Unk_ebbab0(void* a0) {
    Unk_ebbab0_Self* self = static_cast<Unk_ebbab0_Self*>(a0);
    Unk_ebbab0_Self_8* p0 = self->field_8;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x80, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23a0e68(0x400);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ebbab0_Self_6b0_48*>(&r0->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_6b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ebbab0_Self_6b0_48*>(&p1->field_48)->vf3();
        self->field_6b0 = nullptr;
    }
    self->field_6b0 = r0;
    Unk_23a0e68* r1;
    void* p2;
    {
        Unk_2771620_Scope s1(p0);
        r1 = p0->vf2(0x80, 8);
        if (r1 == nullptr) {
            p0->vf23();
        }
        p2 = self->field_100;
        new (r1) Unk_23a0e68(0x100);
        r1->field_8 = p0;
        r1->field_10 = r1;
        r1->field_18 = 0x80;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ebbab0_Self_6b0_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p3 = self->field_6b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ebbab0_Self_6b0_48*>(&p3->field_48)->vf3();
        self->field_6b8 = nullptr;
    }
    void* p4 = self->field_660;
    self->field_6b8 = r1;
    Unk_ebbf60(p4, p2);
    Unk_e83430_call(static_cast<const Unk_e83430*>(p2), &Unk_1f267d8);
    self->field_6c0 = Unk_e83fe0(p2, 0x46da40c0c64234a7);
    self->field_6c8 = Unk_e83fe0(p2, 0x7c25ea169d404f58);
    self->field_6d0 = Unk_e83fe0(p2, 0x976fcec841e82cb8);
    self->field_6d8 = Unk_e83fe0(p2, 0xe51c7a403e244796);
    self->field_6c0->field_f8 = 0x80000000;
    self->field_6c8->field_f8 = 0x20000000;
    self->field_6d0->field_f8 = 0x2000400000000;
    self->field_6d8->field_f8 = 0x1000000000000;
    self->field_6c0->field_150.Unk_Hold(
        Unk_c6e010_Words(&Unk_ebcad0, &Unk_ebcb20_update, &Unk_ebcb30_set, &Unk_ebcb40_set), self);
    self->field_6c8->field_150.Unk_Hold(
        Unk_c6e010_Words(&Unk_ebcb50, &Unk_ebcba0_update, &Unk_ebcbb0_set, &Unk_ebcbc0_set), self);
    Unk_ebbab0_Self_6c0* p10 = self->field_6d0;
    {
        const Unk_c6e010_Callable c0(Unk_c6e010_Words(&Unk_ebcbd0_call, &Unk_ebcbe0_update,
                                                      &Unk_ebcbf0_set, &Unk_ebcc00_set),
                                     self);
        p10->field_150 = c0;
    }
    Unk_ebbab0_Self_6c0* p12 = self->field_6d0;
    if (p12 != nullptr) {
        Unk_14e1a00(p12, self->field_5cb != 2);
    }
    void* p17;
    if (self->field_4c0 != nullptr && Unk_Held(self->field_4c0).m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_ebbab0_Self_4c0_58> p15 = Unk_Held(self->field_4c0);
        void* l1 = nullptr;
        Unk_ebbab0_Localc0 l0;
        l0.field_0 = &l1;
        l0.field_8 = 0x8303e0e1fa38a8d1;
        Unk_eb7b00(reinterpret_cast<Unk_2444570*>(p15.m_ptr),
                   reinterpret_cast<Unk_eb7b00_Query*>(&l0), false);
        p17 = l1;
    } else {
        p17 = nullptr;
    }
    self->field_6e0 = p17;
    Unk_14e1a00(p17, false);
    Unk_ebc120(self);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    Unk_ebbab0_Self_6a8* p18 = self->field_6a8;
    if (p18 == nullptr) {
        return;
    }
    p18->field_58_0 = false;
}
