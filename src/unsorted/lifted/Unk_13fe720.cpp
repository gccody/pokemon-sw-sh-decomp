// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fe720_Local60;
struct Unk_d0c0_String {
    Unk_13fe720_Local60 Unk_5cfaf0() const;
};
struct Unk_13fe720_Local60_18;
struct Unk_13fe720_Local60 {
    u64 _0[0x3];
    Unk_13fe720_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13fe720_Local60, field_18, 0x18);
struct Unk_13fe720_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
    u8 _70[0x48];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1c0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    Unk_24ba5a8_Data_0_b8_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
struct Unk_13fe720_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    u8 field_70[0x8];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13fe720_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13fe720_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13fe720_Self, field_78, 0x78);
struct Unk_24ba5a8_Data_0_b8_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1c0, field_48, 0x48);
struct Unk_13fe720_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fe720_Local60_18, field_48, 0x48);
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
struct Unk_24374c8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_24374c8();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24374c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_c0, 0xc0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1401b50_Return {
    Unk_1401b50_Return() {}
    Unk_1401b50_Return(const Unk_1401b50_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1401b50_Return, field_0, 0x0);
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2437578 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2437578, field_48, 0x48);
struct Unk_2437578_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
void Unk_13e35c0_call(u64, void*, u32, void*);
void Unk_13e35d0_call(u64, void*, u32, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
Unk_1401b50_Return Unk_14017f0(void*, void*);
void Unk_1401990(void*, u64, u64, u64, u64, u64, u64);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013fe720
void Unk_13fe720(void* a0, bool a1) {
    Unk_13fe720_Self* self = static_cast<Unk_13fe720_Self*>(a0);
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1c0* p1 = p0->field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf2();
    }
    void* p2 = self->field_60;
    Unk_d0c0_String* p3 = reinterpret_cast<Unk_d0c0_String*>(self->field_70);
    if (a1 & 1) {
        Unk_13fe720_Local60 l0;
        new (&l0) Unk_13fe720_Local60(p3->Unk_5cfaf0());
        Unk_13e35c0_call(reinterpret_cast<u64>(p1), p2, 2, &l0);
        Unk_13fe720_Local60_18* p4 = l0.field_18;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13fe720_Local60_18_48*>(&p4->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        void* p5 = self->field_60;
        new (&l0)
            Unk_13fe720_Local60(reinterpret_cast<Unk_d0c0_String*>(self->field_78)->Unk_5cfaf0());
        Unk_13e35c0_call(reinterpret_cast<u64>(p1), p5, 4, &l0);
        Unk_13fe720_Local60_18* p6 = l0.field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_13fe720_Local60_18_48*>(&p6->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    } else {
        Unk_13fe720_Local60 l1;
        new (&l1) Unk_13fe720_Local60(p3->Unk_5cfaf0());
        Unk_13e35d0_call(reinterpret_cast<u64>(p1), p2, 2, &l1);
        Unk_13fe720_Local60_18* p7 = l1.field_18;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_13fe720_Local60_18_48*>(&p7->field_48)->vf3();
            l1.field_18 = nullptr;
        }
        void* p8 = self->field_60;
        new (&l1)
            Unk_13fe720_Local60(reinterpret_cast<Unk_d0c0_String*>(self->field_78)->Unk_5cfaf0());
        Unk_13e35d0_call(reinterpret_cast<u64>(p1), p8, 4, &l1);
        Unk_13fe720_Local60_18* p9 = l1.field_18;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_13fe720_Local60_18_48*>(&p9->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
}

// 0x7101400f90
Unk_24374c8::Unk_24374c8() : Unk_239a418() {
    field_60 = 0;
    field_68 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_70 = v3;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_90 = v7;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0x3f800000;
    field_b8 = 0;
    field_c0 = 0;
}

// 0x7101401b50
Unk_1401b50_Return Unk_1401b50(u64 a0) {
    Unk_1401b50_Return result;
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_1401b50_Return(Unk_14017f0(p0, &l0));
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    } else {
        new (&result) Unk_1401b50_Return(Unk_14017f0(nullptr, &l0));
    }
    void* p1 = result.field_0;
    Unk_2437578* p2;
    if (p1 != nullptr) {
        Unk_2437578* r0 = Unk_LockAs<Unk_2437578>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_1401990(p2, a0, 0xcbf29ce484222645, 0, 0, 0, 0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_2437578_Object_48*>(&p2->field_48)->vf3();
    }
    return result;
}
