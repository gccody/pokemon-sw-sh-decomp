// Scope: common
#include <stdlib.h>
#include <types.h>
#include <functional>
#include <new>
struct Unk_1031b00;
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
struct Unk_1030020_Localb0_10;
struct Unk_1030020_Localb0 {
    bool field_0;
    u8 _1[0xf];
    Unk_1030020_Localb0_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x30];
    u64* field_50;
    u64 field_58;
    u64 field_60;
    u8 _68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1030020_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1030020_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1030020_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1030020_Localb0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1030020_Localb0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1030020_Localb0, field_60, 0x60);
struct Unk_1030020_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23b8128<Unk_1031b00>* vf2(u64, u64);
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
struct Unk_1030020_Self_18_2a8;
struct Unk_1030020_Self_18_2b0;
template <>
struct Unk_23b8128<Unk_1031b00> {
    Unk_23b8128(Unk_239a418_Allocator*, u8);
    u64 _0[0x1];
    Unk_1030020_Self_10* field_8;
    Unk_23b8128<Unk_1031b00>* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x30];
    u64 field_100;
    u8 _108[0x198];
    void* field_2a0;
    Unk_1030020_Self_18_2a8* field_2a8;
    Unk_1030020_Self_18_2b0* field_2b0;
    u8 _2b8[0x8];
    void* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_1031b00>, field_2c0, 0x2c0);
struct Unk_1030020_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2409118;
struct Unk_239aab0;
struct Unk_2409b08;
struct Unk_1030020_Self_30;
struct Unk_23a7aa8;
struct Unk_1030020_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_1030020_Self_10* field_10;
    Unk_23b8128<Unk_1031b00>* field_18;
    Unk_2409118* field_20;
    Unk_239aab0* field_28;
    Unk_1030020_Self_30* field_30;
    Unk_1030020_Self_30* field_38;
    Unk_2409b08* field_40;
    u8 _48[0x150];
    Unk_23a7aa8* field_198;
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1030020_Self, field_1a0, 0x1a0);
struct Unk_2409b08 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2409b08, field_48, 0x48);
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
    Unk_1030020_Self_10* field_8;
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
struct Unk_1030020_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1030020_Local38 {
    Unk_1030020_Local38() {}
    Unk_1030020_Local38(const Unk_1030020_Local38&);
    Unk_1030020_Self_30* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1030020_Local38, field_0, 0x0);
struct Unk_1030020_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1030020_Self_18_2a8 {
    u64 _0[0x2d];
    Unk_1030020_Self* field_168;
};
PKMN_OFFSET_ASSERT(Unk_1030020_Self_18_2a8, field_168, 0x168);
struct Unk_1030020_Localb0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2409118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2409118, field_48, 0x48);
struct Unk_1030020_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1030020_Self_30, field_48, 0x48);
extern u32 Unk_2771620;
Unk_1030020_Localb0 Unk_1061830(void*);
void Unk_6d7610(void*, u64);
Unk_1030020_Local38 Unk_1032c70(void*, u16, u64, bool);
Unk_1030020_Local38 Unk_10332c0(void*, u16, u64, bool);
void Unk_10303a0(void*, u16, bool);
void Unk_1030690(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_27d1048;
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
PKMN_SIZE_ASSERT(Unk_2771620_Scope::Stack, 0x88);
PKMN_SIZE_ASSERT(Unk_2771620_Scope, 0x8);

template <class T>
inline void Unk_1030020_Add(T* object, u64 id) {
    Unk_6d7610(object->field_2a0, id);
}

struct Unk_1030020_Self_18_2b0 {
    u64 _0[0x2d];
    Unk_1030020_Self* field_168;
};
PKMN_OFFSET_ASSERT(Unk_1030020_Self_18_2b0, field_168, 0x168);

template <class T>
inline Unk_1030020_Local38 Unk_1030020_Next1(T* object) {
    return Unk_1032c70(object->field_d0, object->field_100++, 0, false);
}
template <class T>
inline Unk_1030020_Local38 Unk_1030020_Next2(T* object) {
    return Unk_10332c0(object->field_d0, object->field_100++, 0, false);
}

// 0x7101030020
bool Unk_1030020(void* a0, u64 a1) {
    Unk_1030020_Self* self = static_cast<Unk_1030020_Self*>(a0);
    Unk_1030020_Localb0 l0 = Unk_1061830(Unk_27d1048);
    if (!l0.field_0) {
        return false;
    }
    bool v3;
    if (l0.field_58 == 2) {
        Unk_1030020_Self_10* p0 = self->field_10;
        Unk_23b8128<Unk_1031b00>* r0;
        {
            Unk_2771620_Scope s0(p0);
            r0 = p0->vf2(0x380, 0x10);
            if (r0 == nullptr) {
                p0->vf23();
            }
            new (r0) Unk_23b8128<Unk_1031b00>(
                reinterpret_cast<Unk_239a418_Allocator*>(self->field_10), 0x1e);
            r0->field_8 = p0;
            r0->field_10 = r0;
            r0->field_18 = 0x380;
            r0->field_20 = 0x10;
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_1030020_Self_18_48*>(&r0->field_48)->vf2();
        }
        Unk_23b8128<Unk_1031b00>* p1 = self->field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1030020_Self_18_48*>(&p1->field_48)->vf3();
            self->field_18 = nullptr;
        }
        self->field_18 = r0;
        u64 v0 = l0.field_58;
        u64* p6 = l0.field_50;
        u64* p7 = &p6[v0];
        if (p6 != p7) {
            Unk_1030020_Add(self->field_18, *p6);
            for (u64* p8 = p6 + 1; p8 != p7; ++p8)
                Unk_1030020_Add(self->field_18, *p8);
        }
        {
            Unk_1030020_Local38 l1 = Unk_1030020_Next1(self->field_18);
            Unk_2409118* p2 = self->field_20;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1030020_Self_30_48*>(&p2->field_48)->vf3();
                self->field_20 = nullptr;
            }
            self->field_20 = reinterpret_cast<Unk_2409118*>(l1.field_0);
        }
        {
            Unk_1030020_Local38 l2 = Unk_1030020_Next2(self->field_18);
            Unk_1030020_Self_30* p3 = self->field_30;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1030020_Self_30_48*>(&p3->field_48)->vf3();
                self->field_30 = nullptr;
            }
            self->field_30 = l2.field_0;
        }
        {
            Unk_1030020_Local38 l3 = Unk_1030020_Next1(self->field_18);
            Unk_239aab0* p4 = self->field_28;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1030020_Self_30_48*>(&p4->field_48)->vf3();
                self->field_28 = nullptr;
            }
            self->field_28 = reinterpret_cast<Unk_239aab0*>(l3.field_0);
        }
        {
            Unk_1030020_Local38 l4 = Unk_1030020_Next2(self->field_18);
            Unk_1030020_Self_30* p5 = self->field_38;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1030020_Self_30_48*>(&p5->field_48)->vf3();
                self->field_38 = nullptr;
            }
            self->field_38 = l4.field_0;
        }
        Unk_10303a0(self->field_18, 0, true);
        Unk_23b8128<Unk_1031b00>* at = self->field_18;
        at->field_2c0 = &self->field_8;
        Unk_1030020_Self_18_2a8* p16 = self->field_18->field_2a8;
        if (p16 != nullptr) {
            p16->field_168 = self;
        }
        Unk_1030020_Self_18_2b0* p17 = self->field_18->field_2b0;
        if (p17 != nullptr) {
            p17->field_168 = self;
        }
        Unk_2409b08* obj =
            Unk_New().Create<Unk_2409b08>(reinterpret_cast<Unk_239a418_Allocator*>(self->field_10));
        if (obj != nullptr) {
            reinterpret_cast<Unk_1030020_Self_18_48*>(&obj->field_48)->vf2();
        }
        Unk_2409b08* p18 = self->field_40;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_1030020_Self_18_48*>(&p18->field_48)->vf3();
            self->field_40 = nullptr;
        }
        self->field_40 = obj;
        Unk_1030690(obj, a1);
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
