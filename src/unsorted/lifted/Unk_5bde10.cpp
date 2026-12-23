// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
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
struct Unk_2398ca8 {
    virtual ~Unk_2398ca8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2398ca8();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2398ca8, field_40, 0x40);
struct Unk_5bde10_Self_48;
struct Unk_2398e40 : Unk_2398ca8 {
    ~Unk_2398e40();
    Unk_2398e40(void*);
    u8 _44[0x4];
    Unk_5bde10_Self_48* field_48;
    u64 field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2398e40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2398e40, field_90, 0x90);
struct Unk_5bde10_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5bde10_Arg1 {
    Unk_5bde10_Self_48* field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5bde10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bde10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bde10_Arg1, field_10, 0x10);
struct Unk_5bde10_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bde10_Self_48, field_48, 0x48);
struct Unk_5bee70_Self {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5bee70_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5bee70_Self, field_190, 0x190);
struct Unk_5c55c0_S0 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_5c55c0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c55c0_S0, field_6, 0x6);
struct Unk_5c55c0_S1 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5c55c0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c55c0_S1, field_8, 0x8);
struct Unk_5c55c0_S2 {
    u16 field_0;
    u8 _2[0x8];
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_5c55c0_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c55c0_S2, field_a, 0xa);
struct Unk_5c55c0_Self {
    u64 _0[0x2];
    u8 field_10[0x50];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5c55c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c55c0_Self, field_60, 0x60);
struct Unk_5c8060_Self_e8_40_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_5c8060_Self_e8_40_0, field_54, 0x54);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1c8];
    u8 field_218;
    u8 _219[0x3];
    u32 field_21c;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2399268, field_21c, 0x21c);
struct Unk_5c8060_Self;
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5c8060_Self* vf3();
};
struct Unk_5c8060_Self_e8 {
    u64 _0[0x8];
    Unk_5c8060_Self_e8_40_0** field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5c8060_Self_e8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c8060_Self_e8, field_48, 0x48);
struct Unk_5c8060_Self {
    u64 _0[0x1d];
    Unk_5c8060_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_5c8060_Self, field_e8, 0xe8);
struct Unk_5cae40_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cae40_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5cae40_Arg1_0;
struct Unk_5cae40_Self {
    Unk_5cae40_Self_0* field_0;
    u8 _8[0x38];
    Unk_5cae40_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_5cae40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cae40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5cae40_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5cae40_Self, field_50, 0x50);
struct Unk_5cae40_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5cae40_Arg1_0, field_48, 0x48);
struct Unk_5cdae0_Self_248_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cdae0_Self_248_18;
struct Unk_5cdae0_Self_248 {
    u64 _0[0x3];
    Unk_5cdae0_Self_248_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self_248, field_18, 0x18);
struct Unk_5cdae0_Self {
    u64 _0[0x48];
    void* field_240;
    Unk_5cdae0_Self_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self, field_248, 0x248);
struct Unk_5cdae0_S3;
struct Unk_5cdae0_S2 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_5cdae0_S3* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cdae0_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cdae0_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5cdae0_S2, field_18, 0x18);
struct Unk_5cdae0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cdae0_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cdae0_Arg1, field_4, 0x4);
struct Unk_5cdae0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cdae0_S0, field_4, 0x4);
struct Unk_5cdae0_Self_248_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self_248_18, field_48, 0x48);
struct Unk_5cdae0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_S3, field_48, 0x48);
struct Unk_5cdae0_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_S1, field_4, 0x4);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
void Unk_5c56b0(void*, void*, f32);
void Unk_5c5800(void*, void*, f32);
void Unk_5c5a10(void*, void*, f32);
u64 Unk_5c8c30(void*, void*, void*, u32, void*, u64, void*, u64, u64, u64, bool);
void Unk_5cf0f0(void*, u64);
extern "C" unsigned long strlen(const char*);
inline Unk_2398ca8::Unk_2398ca8() {
    field_20 = 0;
    field_10 = 0;
    field_18 = 0;
    field_8 = 0;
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
    field_28 = v3;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0x3f800000;
}

// 0x71005bde10
Unk_2398e40::Unk_2398e40(void* a0) : Unk_2398ca8() {
    Unk_5bde10_Arg1* p1_ = static_cast<Unk_5bde10_Arg1*>(a0);
    Unk_5bde10_Self_48* p0 = p1_->field_0;
    field_48 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5bde10_Self_48_48*>(&p0->field_48)->vf2();
    }
    u64 v4 = p1_->field_8;
    field_58 = p1_->field_10;
    field_50 = v4;
    field_68 = 0;
    field_70 = 0;
    field_60 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v7;
    if (r2 != nullptr) {
        u64 v5 = r2->field_80;
        if (v5 != 0) {
            u64 v6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v5];
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    u64 v8;
    if (v7 == 0) {
        u64 r3 = Unk_65d700();
        v8 = r3;
    } else {
        v8 = v7;
    }
    field_78 = v8;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
}

// 0x71005bee70
u64 Unk_5bee70(void* a0) {
    Unk_5bee70_Self* self = static_cast<Unk_5bee70_Self*>(a0);
    if (self->field_170 == 0) {
        return 0;
    }
    u32* p0 = self->field_190;
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
}

// 0x71005c55c0
void Unk_5c55c0(void* a0, void* a1, f32 a2) {
    Unk_5c55c0_Self* self = static_cast<Unk_5c55c0_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_5c55c0_S0* p0 = reinterpret_cast<Unk_5c55c0_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    void* p1;
    if (p0->field_0 < 7) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_6;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
            p1 = reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2);
        } else {
            p1 = nullptr;
        }
    }
    Unk_5c56b0(self, p1, a2);
    Unk_5c55c0_S1* p3 = reinterpret_cast<Unk_5c55c0_S1*>(reinterpret_cast<u64>(p1_) - *p1_);
    void* p4;
    if (p3->field_0 < 9) {
        p4 = nullptr;
    } else {
        u16 v1 = p3->field_8;
        if (static_cast<u64>(v1) != 0) {
            u32* p5 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v1));
            p4 = reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5);
        } else {
            p4 = nullptr;
        }
    }
    Unk_5c5800(self->field_10, p4, a2);
    Unk_5c55c0_S2* p6 = reinterpret_cast<Unk_5c55c0_S2*>(reinterpret_cast<u64>(p1_) - *p1_);
    void* p7;
    if (p6->field_0 < 0xb) {
        p7 = nullptr;
    } else {
        u16 v2 = p6->field_a;
        if (static_cast<u64>(v2) != 0) {
            u32* p8 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v2));
            p7 = reinterpret_cast<u8*>(p8) + static_cast<u64>(*p8);
        } else {
            p7 = nullptr;
        }
    }
    Unk_5c5a10(self->field_60, p7, a2);
}

// 0x71005c8060
Unk_5c8060_Self* Unk_5c8060(void* a0) {
    Unk_5c8060_Self* self = static_cast<Unk_5c8060_Self*>(a0);
    Unk_5c8060_Self_e8* p0 = self->field_e8;
    u64 v0 = p0->field_48;
    if (v0 != 0) {
        Unk_5c8060_Self_e8_40_0** p1 = p0->field_40;
        Unk_5c8060_Self_e8_40_0** p2 = &p1[v0];
        Unk_5c8060_Self* p3 = self;
        Unk_5c8060_Self_e8_40_0** p4 = p1;
        Unk_5c8060_Self* p8;
        for (;;) {
            Unk_5c8060_Self_e8_40_0* p5 = *p4;
            if (p5 != nullptr) {
                if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_5c8060_Self_e8_40_0* p6 = *p4;
                    Unk_2399268* p7;
                    if (p6 != nullptr) {
                        Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p6).Release();
                        if (r0 == nullptr) {
                            p7 = nullptr;
                        } else {
                            p7 = r0;
                        }
                    } else {
                        p7 = nullptr;
                    }
                    if (p7->field_218 != 0) {
                        p7->field_21c = 0;
                    } else {
                        if (p7 == nullptr) {
                            p8 = nullptr;
                            if (p4 + 1 == p2) {
                                break;
                            }
                            p3 = p8;
                            p4 = p4 + 1;
                            continue;
                        }
                    }
                    Unk_5c8060_Self* r1 =
                        reinterpret_cast<Unk_2399268_Object_48*>(&p7->field_48)->vf3();
                    p8 = r1;
                } else {
                    p8 = p3;
                }
            } else {
                p8 = p3;
            }
            if (p4 + 1 == p2) {
                break;
            }
            p3 = p8;
            p4 = p4 + 1;
        }
        return p8;
    }
    return self;
}

// 0x71005c8bf0
u64 Unk_5c8bf0(void* a0, u64 a1, u64 a2, u32 a3, u64 a4, u64 a5) {
    return Unk_5c8c30(a0, reinterpret_cast<void*>(a1), reinterpret_cast<void*>(a2), a3, nullptr, 0,
                      nullptr, 0, a4, a5, true);
}

// 0x71005cae40
void Unk_5cae40(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_5cae40_Self* self = static_cast<Unk_5cae40_Self*>(a0);
    Unk_5cae40_Arg1_0** p1_ = static_cast<Unk_5cae40_Arg1_0**>(a1);
    Unk_5cae40_Arg1_0** p3_ = static_cast<Unk_5cae40_Arg1_0**>(a3);
    Unk_5cae40_Arg1_0** p5_ = static_cast<Unk_5cae40_Arg1_0**>(a5);
    Unk_5cae40_Arg1_0** p0 = self->field_40;
    Unk_5cae40_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_5cae40_Arg1_0** p1 = p1_;
        Unk_5cae40_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_5cae40_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_5cae40_Arg1_0* p4 = *p2;
            Unk_5cae40_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_5cae40_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_5cae40_Arg1_0* p8 = *p5_;
    *p6 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_5cae40_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v7 = r1->field_80;
    Unk_5cae40_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_5cae40_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_5cae40_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_5cae40_Arg1_0** p16;
        Unk_5cae40_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_5cae40_Arg1_0** p11 = p3_;
            Unk_5cae40_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_5cae40_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_5cae40_Arg1_0* p14 = *p11;
                Unk_5cae40_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_5cae40_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_5cae40_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_5cae40_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x71005cdae0
void Unk_5cdae0(void* a0, void* a1) {
    Unk_5cdae0_Self* self = static_cast<Unk_5cdae0_Self*>(a0);
    Unk_5cdae0_Arg1* p1_ = static_cast<Unk_5cdae0_Arg1*>(a1);
    Unk_5cdae0_Self_248* p0 = self->field_248;
    u32 v0 = p1_->field_0;
    void* p1 = self->field_240;
    s64 v1 = static_cast<s64>(reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1)) >> 5;
    if (static_cast<u64>(v1) < static_cast<u64>(v0)) {
        Unk_5cf0f0(&self->field_240, static_cast<u64>(v0) - v1);
    } else {
        if (static_cast<u64>(v1) > static_cast<u64>(v0)) {
            Unk_5cdae0_Self_248* p2 = &static_cast<Unk_5cdae0_Self_248*>(p1)[v0];
            Unk_5cdae0_Self_248* p3 = p0;
            while (p2 != p3) {
                Unk_5cdae0_Self_248* p4 = p3 - 1;
                Unk_5cdae0_Self_248_18* p5 = p4->field_18;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_5cdae0_Self_248_18_48*>(&p5->field_48)->vf3();
                    p4->field_18 = nullptr;
                }
                p3 = p4;
            }
            self->field_248 = p2;
        }
    }
    if (p1_->field_0 == 0) {
        return;
    }
    u64 v2 = 0;
    do {
        u32* p6 = &reinterpret_cast<u32*>(p1_->field_4)[v2];
        s32* p7 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p6) + static_cast<u64>(*p6));
        Unk_5cdae0_S0* p8 = reinterpret_cast<Unk_5cdae0_S0*>(reinterpret_cast<u64>(p7) - *p7);
        u16 v3 = p8->field_0;
        void* p9 = *&self->field_240;
        Unk_5cdae0_S1* p10;
        if (v3 < 5) {
            p10 = nullptr;
        } else {
            u16 v4 = p8->field_4;
            if (static_cast<u64>(v4) != 0) {
                u32* p11 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p7) + static_cast<u64>(v4));
                p10 = reinterpret_cast<Unk_5cdae0_S1*>(reinterpret_cast<u8*>(p11) +
                                                       static_cast<u64>(*p11));
            } else {
                p10 = nullptr;
            }
        }
        u64 r0 = strlen(reinterpret_cast<const char*>(p10->field_4));
        u64 v5 = Unk_Hash(reinterpret_cast<const char*>(p10->field_4));
        Unk_5cdae0_S2* p12 = &static_cast<Unk_5cdae0_S2*>(p9)[v2];
        p12->field_0 = v5;
        p12->field_8 = p10->field_4;
        p12->field_10 = r0;
        Unk_5cdae0_S3* p13 = p12->field_18;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_5cdae0_S4*>(&p13->field_48)->vf3();
            p12->field_18 = nullptr;
        }
        p12->field_18 = nullptr;
        v2 = v2 + 1;
    } while (v2 < static_cast<u64>(p1_->field_0));
}
