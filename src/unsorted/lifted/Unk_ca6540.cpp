// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d0e600;
struct Unk_d0e600_arg1;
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
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_ca8e20_Self_50;
struct Unk_ca8e20_Return {
    Unk_ca8e20_Return() {}
    Unk_ca8e20_Return(const Unk_ca8e20_Return&);
    Unk_ca8e20_Self_50* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca8e20_Return, field_0, 0x0);
struct Unk_ca8e20_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ca8e20_Self {
    u64 _0[0xa];
    Unk_ca8e20_Self_50* field_50;
    Unk_ca8e20_Self_50* field_58;
    Unk_ca8e20_Self_50* field_60;
    u8 field_68;
    u8 _69[0x3];
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_ca8e20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ca8e20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ca8e20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ca8e20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ca8e20_Self, field_6c, 0x6c);
struct Unk_ca8e20_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca8e20_Self_50, field_48, 0x48);
struct Unk_caba10_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x4];
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_caba10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_caba10_Self, field_6c, 0x6c);
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e7b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x408];
    u32 field_458;
};
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_458, 0x458);
struct Unk_23e7b38_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cac490_Self_60 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cac490_Self_60, field_54, 0x54);
struct Unk_cac490_Self {
    u64 _0[0xc];
    Unk_cac490_Self_60* field_60;
    u8 _68[0x4];
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_cac490_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cac490_Self, field_6c, 0x6c);
struct Unk_cacce0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_cacce0_Self, field_108, 0x108);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_23e0ed8_0 {
    virtual ~Unk_23e0ed8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23e0ed8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e0ed8 : Unk_23e0ed8_0, Unk_23e0ed8_48 {
    ~Unk_23e0ed8();
    Unk_23e0ed8() {}
};
struct Unk_caf550_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_caf550_Self, field_108, 0x108);
struct Unk_23e0fe0_0 {
    virtual ~Unk_23e0fe0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23e0fe0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e0fe0 : Unk_23e0fe0_0, Unk_23e0fe0_48 {
    ~Unk_23e0fe0();
    Unk_23e0fe0() {}
};
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
void Unk_d0e600_set(Unk_d0e600*, const Unk_d0e600_arg1*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ca6540
Unk_d0c0_String Unk_ca6540(void* a0, void* a1, void* a2, void* a3) {
    void** p1_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a3);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    u64 r2 = strlen(static_cast<const char*>(a2));
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(r0 + r1 + r2 + strlen(static_cast<const char*>(*p3_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p3_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100ca6910
Unk_d0c0_String Unk_ca6910(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p1 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100ca69c0
Unk_d0c0_String Unk_ca69c0(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p1 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100ca8e20
Unk_ca8e20_Return Unk_ca8e20(void* a0) {
    Unk_ca8e20_Self* self = static_cast<Unk_ca8e20_Self*>(a0);
    Unk_ca8e20_Return result;
    Unk_ca8e20_Self_50* p1;
    if (self->field_6c != 0) {
        Unk_ca8e20_Self_50* p0 = self->field_60;
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        p1 = p0;
    } else {
        if (self->field_68 != 0) {
            Unk_ca8e20_Self_50* p2 = self->field_58;
            result.field_0 = p2;
            if (p2 == nullptr) {
                return result;
            }
            p1 = p2;
        } else {
            Unk_ca8e20_Self_50* p3 = self->field_50;
            result.field_0 = p3;
            if (p3 == nullptr) {
                return result;
            }
            p1 = p3;
        }
    }
    reinterpret_cast<Unk_ca8e20_Self_50_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100caba10
void Unk_caba10(void* a0, void* a1) {
    Unk_caba10_Self* self = static_cast<Unk_caba10_Self*>(a0);
    if (self->field_6c == 0) {
        return;
    }
    void* p0 = self->field_60;
    self->field_6c = 2;
    Unk_23e7b38* p1;
    if (p0 != nullptr) {
        Unk_23e7b38* r0 = Unk_LockAs<Unk_23e7b38>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        Unk_d0e600_set(nullptr, static_cast<const Unk_d0e600_arg1*>(a1));
        return;
    }
    Unk_d0e600_set(reinterpret_cast<Unk_d0e600*>(p1), static_cast<const Unk_d0e600_arg1*>(a1));
    reinterpret_cast<Unk_23e7b38_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100cac490
bool Unk_cac490(u64 a0) {
    if (reinterpret_cast<Unk_cac490_Self*>(a0)->field_6c != 0) {
        Unk_cac490_Self_60* p0 = reinterpret_cast<Unk_cac490_Self*>(a0)->field_60;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_cac490_Self_60* p1 = reinterpret_cast<Unk_cac490_Self*>(a0)->field_60;
                Unk_23e7b38* p2;
                if (p1 != nullptr) {
                    Unk_23e7b38* r0 = Unk_LockAs<Unk_23e7b38>(p1).Release();
                    p2 = r0;
                } else {
                    p2 = nullptr;
                }
                Unk_23e7b38_Object_48* p3 = reinterpret_cast<Unk_23e7b38_Object_48*>(&p2->field_48);
                u32 v0 = p2->field_458 != static_cast<u32>(-1);
                if (p2 != nullptr) {
                    p3->vf3();
                }
                return v0 != 0;
            }
        }
    }
    return false;
}

// 0x7100cacce0
void Unk_cacce0(void* a0, u64) {
    Unk_cacce0_Self* self = static_cast<Unk_cacce0_Self*>(a0);
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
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
    self->field_50 = 0;
    new (self) Unk_23e0ed8;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_f0 = 0;
    self->field_8 = v2;
    self->field_88 = 0;
    self->field_f8 = 0;
    self->field_80 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d618;
    self->field_68 = 0;
}

// 0x7100caf550
void Unk_caf550(void* a0, u64) {
    Unk_caf550_Self* self = static_cast<Unk_caf550_Self*>(a0);
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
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
    self->field_50 = 0;
    new (self) Unk_23e0fe0;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_f0 = 0;
    self->field_8 = v2;
    self->field_88 = 0;
    self->field_f8 = 0;
    self->field_80 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d618;
    self->field_68 = 0;
}
