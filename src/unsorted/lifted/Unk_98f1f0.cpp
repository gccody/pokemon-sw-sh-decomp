// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23f4660_Name;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
Unk_239a418_Type* Unk_96c4a0();
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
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
struct Unk_23c44f8 {
    void Unk_142a1b0();
    u64 _0[0x10];
    void* field_80;
    s32 field_88;
    s32 field_8c;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_90, 0x90);
struct Unk_999130_Self_90;
struct Unk_23c29c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }
    Unk_23c29c0(void*, void*, void*, void*);
    u64 _0[0x1];
    Unk_999130_Self_90* field_8;
    Unk_23c29c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x370];
    float32x4_t field_3c0;
    u8 _3d0[0x20];
    float32x4_t field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23c29c0, field_3f0, 0x3f0);
struct Unk_23c29c0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c4b50 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4b50, field_48, 0x48);
struct Unk_23c4b50_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c1bf0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x370];
    float32x4_t field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_3c0, 0x3c0);
struct Unk_23c1bf0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_999130_Local70_0;
struct Unk_999130_Local70_20;
struct Unk_999130_Local70 {
    Unk_999130_Local70_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_999130_Local70_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_999130_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_999130_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_999130_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_999130_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_999130_Local70, field_20, 0x20);
struct Unk_999130_Local90;
struct Unk_999130_Local98_0;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_999130_Local90 Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_999130_Local98_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_999130_Local90_18;
struct Unk_999130_Local90 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
    Unk_999130_Local90_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_999130_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_999130_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_999130_Local90, field_18, 0x18);
struct Unk_999130_Local90_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_999130_Local98_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c4ef0_Owner {
    void Unk_9626a0(const u64*);
    u64 _0[0xa1];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_508, 0x508);
struct Unk_999130_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c29c0* vf2(u64, u64);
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
struct Unk_999130_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_999130_Self {
    u64 _0[0x11];
    Unk_23c4ef0_Owner* field_88;
    Unk_999130_Self_90* field_90;
    u8 _98[0x8];
    void* field_a0;
    Unk_23c29c0* field_a8;
    u8 _b0[0x18];
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_999130_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_999130_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_999130_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_999130_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_999130_Self, field_c8, 0xc8);
struct Unk_999130_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_999130_Local70_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_999130_Local90_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_999130_Local90_18, field_48, 0x48);
struct Unk_999130_Local98_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_999130_Local98_0, field_48, 0x48);
struct Unk_24ba6d8_Data_0_388 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_388, field_190, 0x190);
struct Unk_999130_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_999130_Local70_0, field_48, 0x48);
struct Unk_999130_Local70_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_999130_Local70_20, field_48, 0x48);
struct Unk_24ba6d8_Data_0 {
    u64 _0[0x71];
    Unk_24ba6d8_Data_0_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
void Unk_98e3e0(void*);
void Unk_9b04d0(void*);
void Unk_981840(void*);
extern f32 Unk_1f269f8;
extern u32 Unk_2771620;
Unk_999130_Local70 Unk_956000(const char*);
void Unk_981ff0(void*, void*, u64);
void* Unk_c1f610(void*, const Unk_23f4660_Name*);
void Unk_947d00(u64, void*);
void Unk_98e220(Unk_23c29c0*, void*, u32, bool, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;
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

// 0x710098f1f0
void Unk_98f1f0(void* a0, u32 a1) {
    u32 v0 = static_cast<Unk_23c44f8*>(a0)->field_8c + a1;
    static_cast<Unk_23c44f8*>(a0)->field_8c = v0;
    if (static_cast<s32>(v0) <= static_cast<Unk_23c44f8*>(a0)->field_88) {
        return;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_23c29c0* p1;
    if (p0 != nullptr) {
        Unk_23c29c0* r0 = Unk_LockAs<Unk_23c29c0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_98e3e0(p1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_23c29c0_Object_48*>(&p1->field_48)->vf3();
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

// 0x710098f3c0
void Unk_98f3c0(void* a0, u32 a1) {
    u32 v0 = static_cast<Unk_23c44f8*>(a0)->field_8c + a1;
    static_cast<Unk_23c44f8*>(a0)->field_8c = v0;
    if (static_cast<s32>(v0) <= static_cast<Unk_23c44f8*>(a0)->field_88) {
        return;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_23c4b50* p1;
    if (p0 != nullptr) {
        Unk_23c4b50* r0 = Unk_LockAs<Unk_23c4b50>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_9b04d0(p1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_23c4b50_Object_48*>(&p1->field_48)->vf3();
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

// 0x71009933a0
void Unk_9933a0(void* a0) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_88 + 1;
    static_cast<Unk_23c44f8*>(a0)->field_88 = v0;
    if (static_cast<Unk_23c44f8*>(a0)->field_90 != 0) {
        if (!(static_cast<f32>(v0) >= Unk_Get(Unk_1f269f8))) {
            return;
        }
        static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
        return;
    }
    if (v0 < static_cast<Unk_23c44f8*>(a0)->field_8c) {
        return;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    static_cast<Unk_23c44f8*>(a0)->field_90 = 1;
    static_cast<Unk_23c44f8*>(a0)->field_88 = 0;
    Unk_23c1bf0* p1;
    if (p0 != nullptr) {
        Unk_23c1bf0* r0 = Unk_LockAs<Unk_23c1bf0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_981840(p1);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23c1bf0_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100999130
u64 Unk_999130(void* a0) {
    Unk_999130_Self* self = static_cast<Unk_999130_Self*>(a0);
    Unk_999130_Local70 l0 = Unk_956000("bin/battle/waza/particle/eg_cmn/eg_cmn_land_smoke_g.ptcl");
    void* p0 = self->field_a0;
    Unk_23c1bf0* p1;
    if (p0 != nullptr) {
        Unk_23c1bf0* r0 = Unk_LockAs<Unk_23c1bf0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23c1bf0* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_999130_Local90 l2;
    Unk_d0c0_String l1("Play_eg_poke_land");
    new (&l2) Unk_999130_Local90((&l1)->Unk_5cfaf0());
    Unk_999130_Local90 l4;
    Unk_d0c0_String l3("Waist");
    new (&l4) Unk_999130_Local90((&l3)->Unk_5cfaf0());
    Unk_981ff0(p2, &l2, reinterpret_cast<u64>(&l4));
    Unk_999130_Local90_18* p3 = l4.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_999130_Local90_18_48*>(&p3->field_48)->vf3();
        l4.field_18 = nullptr;
    }
    Unk_999130_Local98_0* p4 = l3.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_999130_Local98_0_48*>(&p4->field_48)->vf3();
        l3.field_0 = nullptr;
    }
    Unk_999130_Local90_18* p5 = l2.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_999130_Local90_18_48*>(&p5->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_999130_Local98_0* p6 = l1.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_999130_Local98_0_48*>(&p6->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23c1bf0_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_23c4ef0_Owner* p7 = self->field_88;
    l2.field_0 = 0x3d7389f7fe3d3139;
    p7->Unk_9626a0(reinterpret_cast<const u64*>(&l2));
    if (l0.field_18 != 0) {
        void* r1 =
            Unk_c1f610(self->field_88->field_508, reinterpret_cast<const Unk_23f4660_Name*>(&l0));
        l2.field_0 = 0;
        l2.field_8 = 0;
        Unk_947d00(reinterpret_cast<u64>(self->field_88), &l2);
        Unk_999130_Self_90* p8 = self->field_90;
        u32* p9 = Unk_24ba6d8->field_388->field_190;
        u32 v0 = *p9;
        Unk_23c29c0* r2;
        {
            Unk_2771620_Scope s0(p8);
            void* p10 = reinterpret_cast<u8*>(p9) + static_cast<u64>(v0);
            r2 = p8->vf2(0x4c0, 0x10);
            if (r2 == nullptr) {
                p8->vf23();
            }
            new (r2) Unk_23c29c0(self->field_88, self->field_90, &l2, p10);
            r2->field_8 = p8;
            r2->field_10 = r2;
            r2->field_18 = 0x4c0;
            r2->field_20 = 0x10;
        }
        if (r2 != nullptr) {
            reinterpret_cast<Unk_999130_Self_a8_48*>(&r2->field_48)->vf2();
        }
        Unk_23c29c0* p11 = self->field_a8;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_999130_Self_a8_48*>(&p11->field_48)->vf3();
            self->field_a8 = nullptr;
        }
        self->field_a8 = r2;
        Unk_98e220(r2, r1, 0, true, false);
        void* p12 = self->field_a0;
        Unk_23c1bf0* p13;
        if (p12 != nullptr) {
            Unk_23c1bf0* r3 = Unk_LockAs<Unk_23c1bf0>(p12).Release();
            p13 = r3;
        } else {
            p13 = nullptr;
        }
        Unk_23c1bf0_Object_48* p14 = reinterpret_cast<Unk_23c1bf0_Object_48*>(&p13->field_48);
        float32x4_t v1 = p13->field_3c0;
        if (p13 != nullptr) {
            p14->vf3();
        }
        self->field_a8->field_3c0 = v1;
        self->field_a8->field_3f0 = float32x4_t{6.0f, 6.0f, 6.0f, 0.0f};
        self->field_c8 = 0;
        if (l0.field_18 != 0) {
            Unk_999130_Local70_0* p15 = l0.field_0;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_999130_Local70_0_48*>(&p15->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
    }
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    Unk_999130_Local70_20* p16 = l0.field_20;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p16 == nullptr) {
        return 0;
    }
    u64 r4 = reinterpret_cast<Unk_999130_Local70_20_48*>(&p16->field_48)->vf3();
    l0.field_20 = nullptr;
    return r4;
}
