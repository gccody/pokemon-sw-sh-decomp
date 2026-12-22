// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_bdb450_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x2a0];
    f32 field_350;
    f32 field_354;
    f32 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bdb450_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bdb450_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_bdb450_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bdb450_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_bdb450_Self_0, field_358, 0x358);
struct Unk_c04480_Self_3e0;
struct Unk_c04480_Self_480;
struct Unk_c04480_Self {
    u64 _0[0x69];
    u8 field_348[0x80];
    u64 field_3c8;
    void* field_3d0;
    u64 field_3d8;
    Unk_c04480_Self_3e0* field_3e0;
    u8 field_3e8[0x80];
    u64 field_468;
    void* field_470;
    u64 field_478;
    Unk_c04480_Self_480* field_480;
};
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_c04480_Self, field_480, 0x480);
struct Unk_c04480_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c04480_Self_480_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c04480_Self_3e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c04480_Self_3e0, field_48, 0x48);
struct Unk_c04480_Self_480 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c04480_Self_480, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23d9830;
struct Unk_c16de0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d9830* vf2(u64, u64);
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
struct Unk_c16de0_Local58;
struct Unk_23d9830 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c16de0_Local58 vf2();
    Unk_23d9830(u32, u64);
    Unk_c16de0_Arg1* field_8;
    Unk_23d9830* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_48, 0x48);
struct Unk_c16de0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c16de0_Return_0;
struct Unk_c16de0_Return {
    Unk_c16de0_Return() {}
    Unk_c16de0_Return(const Unk_c16de0_Return&);
    Unk_c16de0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c16de0_Return, field_0, 0x0);
struct Unk_c16de0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f5ec8, field_48, 0x48);
struct Unk_c16de0_Local68;
struct Unk_c16de0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c16de0_Local68 vf2();
};
struct Unk_c16de0_Local68 {
    Unk_c16de0_Local68() {}
    Unk_c16de0_Local68(const Unk_c16de0_Local68&);
    Unk_c16de0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c16de0_Local68, field_0, 0x0);
struct Unk_c16de0_Local58 {
    Unk_c16de0_Local58() {}
    Unk_c16de0_Local58(const Unk_c16de0_Local58&);
    Unk_c16de0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c16de0_Local58, field_0, 0x0);
struct Unk_23f5ec8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c16de0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c16de0_Return_0, field_48, 0x48);
struct Unk_c20320_Arg5 {
    void* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c20320_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c20320_Arg5, field_8, 0x8);
struct Unk_c20320_S0 {
    void* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c20320_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c20320_S0, field_8, 0x8);
struct Unk_c20320_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c20320_Arg1;
struct Unk_c20320_Self {
    Unk_c20320_Self_0* field_0;
    u8 _8[0x38];
    Unk_c20320_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c20320_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c20320_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c20320_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c20320_Self, field_50, 0x50);
struct Unk_c20320_Arg1_8;
struct Unk_c20320_Arg1 {
    void* field_0;
    struct {
        Unk_c20320_Arg1_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c20320_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c20320_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c20320_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c20320_Arg1, field_18, 0x18);
struct Unk_c20320_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
extern u64 Unk_23c1e98;
void Unk_140bcf0(void*, void*, s32, u32);
extern "C" unsigned long strlen(const char*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eb2ee0(void*, void*, void*, void*, void*);
void Unk_eb2600(void*, void*);
extern u32 Unk_2771620;
void Unk_c1f910(void*);

// 0x7100bdb450
void Unk_bdb450(void* a0) {
    Unk_bdb450_Self_0** self = static_cast<Unk_bdb450_Self_0**>(a0);
    Unk_bdb450_Self_0* p0 = *self;
    f32 v0 = p0->field_350;
    f32 v1 = p0->field_354;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 < 1) {
            v4 = 1.0f;
        } else {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r0 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    p0->field_358 = v0 + (v1 - v0) * r0;
}

// 0x7100c04480
void Unk_c04480(void* a0, void* a1) {
    Unk_c04480_Self* self = static_cast<Unk_c04480_Self*>(a0);
    Unk_140bcf0(a1, self->field_348, 0x80, 1);
    Unk_140bcf0(a1, self->field_3e8, 0x80, 1);
    u64 r0 = strlen(reinterpret_cast<const char*>(self->field_348));
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(self->field_348));
    self->field_3c8 = v0;
    self->field_3d0 = self->field_348;
    Unk_c04480_Self_3e0* p0 = self->field_3e0;
    self->field_3d8 = r0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c04480_Self_3e0_48*>(&p0->field_48)->vf3();
        self->field_3e0 = nullptr;
    }
    self->field_3e0 = nullptr;
    u64 r1 = strlen(reinterpret_cast<const char*>(self->field_3e8));
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(self->field_3e8));
    Unk_c04480_Self_480* p1 = self->field_480;
    self->field_468 = v1;
    self->field_470 = self->field_3e8;
    self->field_478 = r1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c04480_Self_480_48*>(&p1->field_48)->vf3();
        self->field_480 = nullptr;
    }
    self->field_480 = nullptr;
}

// 0x7100c16de0
Unk_c16de0_Return Unk_c16de0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5) {
    Unk_c16de0_Self* self = static_cast<Unk_c16de0_Self*>(a0);
    Unk_c16de0_Arg1* p1_ = static_cast<Unk_c16de0_Arg1*>(a1);
    u32* p4_ = static_cast<u32*>(a4);
    Unk_c16de0_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23d9830* r1 = p1_->vf2(0x110, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23d9830(*p4_, a5);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x110;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c16de0_Local70_0_48*>(&r1->field_48)->vf2();
    }
    Unk_c16de0_Local58 l0 = r1->vf2();
    Unk_c16de0_Return_0* p0 = l0.field_0;
    result.field_0 = p0;
    Unk_23f5ec8* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c16de0_Return_0_48*>(&p0->field_48)->vf2();
        Unk_23f5ec8* r2 = Unk_LockAs<Unk_23f5ec8>(p0).Release();
        p1 = r2;
    } else {
        p1 = nullptr;
    }
    Unk_23f5ec8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_c16de0_Local68 l1 = self->vf2();
    Unk_c16de0_Return_0* p3 = l1.field_0;
    l1.field_0 = nullptr;
    l0.field_0 = p3;
    Unk_eb2ee0(p2, p1_, &l0, a2, a3);
    Unk_c16de0_Return_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c16de0_Return_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_c16de0_Return_0* p5 = l1.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c16de0_Return_0_48*>(&p5->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f5ec8_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_23d9830* l2;
    l2 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c16de0_Local70_0_48*>(&r1->field_48)->vf2();
    }
    Unk_eb2600(self, &l2);
    Unk_23d9830* p6 = l2;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c16de0_Local70_0_48*>(&p6->field_48)->vf3();
        l2 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c16de0_Return_0_48*>(&p0->field_48)->vf3();
    }
    if (r1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c16de0_Local70_0_48*>(&r1->field_48)->vf3();
    return result;
}

// 0x7100c20320
void Unk_c20320(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_c20320_Self* self = static_cast<Unk_c20320_Self*>(a0);
    Unk_c20320_Arg1* p1_ = static_cast<Unk_c20320_Arg1*>(a1);
    Unk_c20320_Arg1* p3_ = static_cast<Unk_c20320_Arg1*>(a3);
    Unk_c20320_Arg5* p5_ = static_cast<Unk_c20320_Arg5*>(a5);
    Unk_c20320_Arg1* p0 = self->field_40;
    Unk_c20320_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_c20320_Arg1* p1 = p1_;
        Unk_c20320_Arg1* p2 = p0;
        do {
            Unk_c20320_Self_0* p3 = self->field_0;
            u32 v0 = Unk_2771620;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            void* p4 = p2->field_0;
            p2->field_0 = nullptr;
            p1->field_0 = p4;
            *reinterpret_cast<Unk_Block<0x18>*>(&p1->field_8) =
                *reinterpret_cast<Unk_Block<0x18>*>(&p2->field_8);
            u64 v3 = r0->field_80;
            Unk_c20320_Arg1* p5 = p2 + 1;
            r0->field_80 = v3 - 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
        p6 = p1;
    } else {
        p6 = p1_;
    }
    Unk_c20320_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    void* p8 = p5_->field_0;
    p5_->field_0 = nullptr;
    p6->field_0 = p8;
    *reinterpret_cast<Unk_Block<0x18>*>(&p6->field_8) =
        *reinterpret_cast<Unk_Block<0x18>*>(p5_->field_8);
    u64 v7 = r1->field_80;
    r1->field_80 = v7 - 1;
    Unk_c20320_S0* p9 = &reinterpret_cast<Unk_c20320_S0*>(p6)[a4];
    Unk_c20320_S0* p22;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_c20320_Arg1* p10 = &p0[v8];
        u64 v14;
        Unk_c20320_Arg1* p16;
        Unk_c20320_S0* p17;
        if (p10 != p3_) {
            Unk_c20320_Arg1* p11 = p3_;
            Unk_c20320_S0* p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_c20320_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                void* p14 = p11->field_0;
                p11->field_0 = nullptr;
                p12->field_0 = p14;
                *reinterpret_cast<Unk_Block<0x18>*>(p12->field_8) =
                    *reinterpret_cast<Unk_Block<0x18>*>(&p11->field_8);
                u64 v12 = r2->field_80;
                Unk_c20320_Arg1* p15 = p11 + 1;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p11 != p10);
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
            void* p18 = p16->field_0;
            u64 v15 = v14 - 1;
            p16->field_0 = nullptr;
            if (p18 != nullptr) {
                Unk_c1f910(p18);
                Unk_c20320_Arg1_8* p19 = p16->field_8;
                u64 v16 = p16->field_10;
                u64 v17 = p16->field_18;
                p19->vf3(p18, v16, v17);
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v18 = self->field_50;
        Unk_c20320_Self_0* p20 = self->field_0;
        void* p21 = self->field_40;
        p20->vf3(p21, v18 << 5, 8);
        p22 = p17;
    } else {
        p22 = p9;
    }
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p22) - reinterpret_cast<u64>(p1_)) >> 5;
    self->field_50 = a2;
    self->field_40 = p1_;
}
