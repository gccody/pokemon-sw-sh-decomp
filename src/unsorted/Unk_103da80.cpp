// Scope: common
// Starts a net session of two, as src/unsorted/Unk_10383a0.cpp with another framework object
// (Unk_23b8128<Unk_103f760>), and picks its first count by chance.
#include <stdlib.h>
#include <types.h>
#include <functional>
#include <new>
#include "gflib3/Unk_Random128.h"
struct Unk_103f760;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_103da80_Localb0_10;
struct Unk_103da80_Localb0 {
    bool field_0;
    u8 _1[0xf];
    Unk_103da80_Localb0_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x30];
    u64* field_50;
    u64 field_58;
    u64 field_60;
    u8 _68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_103da80_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_103da80_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_103da80_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_103da80_Localb0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_103da80_Localb0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_103da80_Localb0, field_60, 0x60);
struct Unk_103da80_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23b8128<Unk_103f760>* vf2(u64, u64);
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
struct Unk_103da80_Self_18_2a8;
template <>
struct Unk_23b8128<Unk_103f760> {
    Unk_23b8128(Unk_239a418_Allocator*, u8);
    u64 _0[0x1];
    Unk_103da80_Self_10* field_8;
    Unk_23b8128<Unk_103f760>* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x30];
    u64 field_100;
    u8 _108[0x198];
    void* field_2a0;
    Unk_103da80_Self_18_2a8* field_2a8;
    u8 _2b0[0x10];
    void* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_103f760>, field_2c0, 0x2c0);
struct Unk_103da80_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239aab0;
struct Unk_103da80_Self_30;
struct Unk_23a7aa8;
struct Unk_103da80_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_103da80_Self_10* field_10;
    Unk_23b8128<Unk_103f760>* field_18;
    Unk_239aab0* field_20;
    Unk_239aab0* field_28;
    u64 _30;
    Unk_103da80_Self_30* field_38;
    Unk_103da80_Self_30* field_40;
    u8 _48[0x58 - 0x48];
    // Whether the settings say so, and two counts, one from 2 to 302 by chance.
    bool field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_103da80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_103da80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_103da80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_103da80_Self, field_64, 0x64);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239aab0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239aab0, field_48, 0x48);
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_103da80_Self_10* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_103da80_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_103da80_Local38 {
    Unk_103da80_Local38() {}
    Unk_103da80_Local38(const Unk_103da80_Local38&);
    Unk_103da80_Self_30* field_0;
};
PKMN_OFFSET_ASSERT(Unk_103da80_Local38, field_0, 0x0);
struct Unk_103da80_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_103da80_Self_18_2a8 {
    u64 _0[0x2d];
    Unk_103da80_Self* field_168;
};
PKMN_OFFSET_ASSERT(Unk_103da80_Self_18_2a8, field_168, 0x168);
struct Unk_103da80_Localb0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_103da80_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_103da80_Self_30, field_48, 0x48);
extern u32 Unk_2771620;
Unk_103da80_Localb0 Unk_1061830(void*);
void Unk_6d7610(void*, u64);
Unk_103da80_Local38 Unk_10408d0(void*, u16, u64, bool);
void Unk_103dde0(void*, u16, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_27d1048;
bool Unk_10617c0_call(void*);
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

template <class T>
inline Unk_103da80_Local38 Unk_103da80_Next(T* object) {
    return Unk_10408d0(object->field_d0, object->field_100++, 0, false);
}
template <class T>
inline void Unk_103da80_Add(T* object, u64 id) {
    Unk_6d7610(object->field_2a0, id);
}
template <class T>
inline void Unk_103da80_AddR(T* object, const u64& id) {
    Unk_6d7610(object->field_2a0, id);
}
template <class T, class U>
inline void Unk_103da80_Watch(T* object, U* place) {
    object->field_2c0 = place;
}
inline void Unk_103da80_Free(Unk_103da80_Localb0_10* a, u64* p, u64 n) {
    a->vf3(p, n * 8, 8);
}
// NON_MATCHING: the original compares the random number with 301 (`b.hs`), not with 300 (`b.hi`).
// 0x710103da80
bool Unk_103da80(void* a0) {
    Unk_103da80_Self* self = static_cast<Unk_103da80_Self*>(a0);
    void* settings = Unk_27d1048;
    Unk_103da80_Localb0 l0 = Unk_1061830(settings);
    if (!l0.field_0) {
        return false;
    }
    bool v3;
    if (l0.field_58 == 2) {
        Unk_103da80_Self_10* p0 = self->field_10;
        Unk_23b8128<Unk_103f760>* r0;
        {
            Unk_2771620_Scope s0(p0);
            r0 = p0->vf2(0x380, 0x10);
            if (r0 == nullptr) {
                p0->vf23();
            }
            new (r0) Unk_23b8128<Unk_103f760>(
                reinterpret_cast<Unk_239a418_Allocator*>(self->field_10), 0x28);
            r0->field_8 = p0;
            r0->field_10 = r0;
            r0->field_18 = 0x380;
            r0->field_20 = 0x10;
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_103da80_Self_18_48*>(&r0->field_48)->vf2();
        }
        Unk_23b8128<Unk_103f760>* p1 = self->field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_103da80_Self_18_48*>(&p1->field_48)->vf3();
            self->field_18 = nullptr;
        }
        self->field_18 = r0;
        Unk_Assign(self->field_20, Unk_239a418_Ref<Unk_239aab0>(Unk_New().Create<Unk_239aab0>(
                                       reinterpret_cast<Unk_239a418_Allocator*>(self->field_10))));
        Unk_Assign(self->field_28, Unk_239a418_Ref<Unk_239aab0>(Unk_New().Create<Unk_239aab0>(
                                       reinterpret_cast<Unk_239a418_Allocator*>(self->field_10))));
        u64 v0 = l0.field_58;
        u64* p6 = l0.field_50;
        u64* p7 = &p6[v0];
        for (u64* p8 = p6; p8 != p7; ++p8)
            Unk_103da80_Add(self->field_18, *p8);
        {
            Unk_103da80_Local38 l1 = Unk_103da80_Next(self->field_18);
            Unk_103da80_Self_30* p12 = self->field_38;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_103da80_Self_30_48*>(&p12->field_48)->vf3();
                self->field_38 = nullptr;
            }
            self->field_38 = l1.field_0;
        }
        Unk_103da80_Local38 l2 = Unk_103da80_Next(self->field_18);
        Unk_103da80_Self_30* p15 = self->field_40;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_103da80_Self_30_48*>(&p15->field_48)->vf3();
            self->field_40 = nullptr;
        }
        self->field_40 = l2.field_0;
        Unk_103dde0(self->field_18, 0, true);
        Unk_23b8128<Unk_103f760>* at = self->field_18;
        at->field_2c0 = self->field_8;
        Unk_103da80_Self_18_2a8* p16 = self->field_18->field_2a8;
        if (p16 != nullptr) {
            p16->field_168 = self;
        }
        self->field_60 = Unk_RandomIn<u32>(2, 302);
        self->field_58 = Unk_10617c0_call(settings);
        self->field_5c = 0;
        self->field_64 = 0;
        if (!l0.field_0) {
            return true;
        }
        v3 = true;
    } else {
        v3 = false;
    }
    u64 v4 = l0.field_60;
    if (v4 != 0) {
        {
            u64* data = l0.field_50;
            l0.field_10->vf3(data, v4 * 8, 8);
        }
    }
    reinterpret_cast<std::function<void()>*>(l0.field_20)->~function();
    l0.field_0 = false;
    return v3;
}
