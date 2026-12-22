// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_cca0a0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f0738_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f0738 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x4];
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_23f0738, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f0738, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f0738, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f0738, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23f0738, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f0738, field_ac, 0xac);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_dcbe80_Local28_0_68 {
    u64 _0[0x92];
    u32 field_490;
    u8 _494[0x24];
    u32 field_4b8;
    u32 field_4bc;
};
PKMN_OFFSET_ASSERT(Unk_dcbe80_Local28_0_68, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_dcbe80_Local28_0_68, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_dcbe80_Local28_0_68, field_4bc, 0x4bc);
struct Unk_dcbe80_Local28_0 {
    u64 _0[0xd];
    Unk_dcbe80_Local28_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcbe80_Local28_0, field_68, 0x68);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f02c8;
struct Unk_dcdf60_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f02c8* vf2(u64, u64);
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
struct Unk_23f02c8 {
    Unk_23f02c8(void*, void*, void*);
    u64 _0[0x1];
    Unk_dcdf60_Self_48* field_8;
    Unk_23f02c8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f02c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f02c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f02c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f02c8, field_20, 0x20);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_dcdf60_Self {
    u64 _0[0x9];
    Unk_dcdf60_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_dcdf60_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcdf60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_dcdf60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dcdf60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_dcdf60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_dcdf60_Self, field_c8, 0xc8);
struct Unk_dcf1f0_Self_578;
struct Unk_dcf1f0_Self {
    u64 _0[0x18];
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
    u8 _e0[0x498];
    Unk_dcf1f0_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_dcf1f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_dcf1f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_dcf1f0_Self, field_578, 0x578);
struct Unk_dcf1f0_Self_578 {
    u64 _0[0x3];
    f32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_dcf1f0_Self_578, field_18, 0x18);
struct Unk_dd2a30_Self_10;
struct Unk_dd2a30_Self_28;
struct Unk_dd2a30_Self_130;
struct Unk_dd2a30_Self_138;
struct Unk_dd2a30_Self {
    u64 _0[0x2];
    Unk_dd2a30_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    Unk_dd2a30_Self_28* field_28;
    u8 _30[0x100];
    Unk_dd2a30_Self_130* field_130;
    Unk_dd2a30_Self_138* field_138;
    u8 _140[0xe4];
    u32 field_224;
};
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self, field_224, 0x224);
struct Unk_dd2a30_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2a30_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2a30_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2a30_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2a30_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self_10, field_48, 0x48);
struct Unk_dd2a30_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self_28, field_48, 0x48);
struct Unk_dd2a30_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self_138, field_48, 0x48);
struct Unk_dd2a30_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dd2a30_Self_130, field_48, 0x48);
Unk_239a418_Ref<Unk_dcbe80_Local28_0> Unk_dcaa80();
Unk_239a418_Ref<void> Unk_dcc490(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_c6a2d0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100dcbe80
void Unk_dcbe80(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_239a418_Ref<Unk_dcbe80_Local28_0> l0 = Unk_dcaa80();
    if (l0.m_ptr == nullptr) {
        return;
    }
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<void> l1 = Unk_dcc490(p0);
        void* p1 = l1.m_ptr;
        Unk_23f0738* p2;
        if (p1 != nullptr) {
            Unk_23f0738* r0 = Unk_LockAs<Unk_23f0738>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        Unk_23f0738_Object_48* p3 = reinterpret_cast<Unk_23f0738_Object_48*>(&p2->field_48);
        p2->field_90 = *self;
        if (p2 != nullptr) {
            p3->vf3();
        }
        void* p4 = l1.m_ptr;
        Unk_23f0738* p5;
        if (p4 != nullptr) {
            Unk_23f0738* r1 = Unk_LockAs<Unk_23f0738>(p4).Release();
            p5 = r1;
        } else {
            p5 = nullptr;
        }
        Unk_23f0738_Object_48* p6 = reinterpret_cast<Unk_23f0738_Object_48*>(&p5->field_48);
        p5->field_98 = *p1_;
        if (p5 != nullptr) {
            p6->vf3();
        }
        u32 v0 = l0.m_ptr->field_68->field_4b8;
        void* p7 = l1.m_ptr;
        Unk_23f0738* p8;
        if (p7 != nullptr) {
            Unk_23f0738* r2 = Unk_LockAs<Unk_23f0738>(p7).Release();
            p8 = r2;
        } else {
            p8 = nullptr;
        }
        p8 != nullptr;
        p8->field_a4 = v0;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_23f0738_Object_48*>(&p8->field_48)->vf3();
        }
        u32 v1 = l0.m_ptr->field_68->field_4bc;
        void* p9 = l1.m_ptr;
        Unk_23f0738* p10;
        if (p9 != nullptr) {
            Unk_23f0738* r3 = Unk_LockAs<Unk_23f0738>(p9).Release();
            p10 = r3;
        } else {
            p10 = nullptr;
        }
        p10 != nullptr;
        p10->field_a8 = v1;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_23f0738_Object_48*>(&p10->field_48)->vf3();
        }
        u32 v2 = l0.m_ptr->field_68->field_490;
        void* p11 = l1.m_ptr;
        Unk_23f0738* p12;
        if (p11 != nullptr) {
            Unk_23f0738* r4 = Unk_LockAs<Unk_23f0738>(p11).Release();
            p12 = r4;
        } else {
            p12 = nullptr;
        }
        p12 != nullptr;
        p12->field_ac = v2;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_23f0738_Object_48*>(&p12->field_48)->vf3();
        }
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    }
}

// 0x7100dcdf60
Unk_23f02c8* Unk_dcdf60(void* a0, void* a1) {
    Unk_dcdf60_Self* self = static_cast<Unk_dcdf60_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_dcdf60_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23f02c8* r1 = p0->vf2(0x580, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_dcdf60_Self_48* p2 = self->field_48;
    new (r1) Unk_23f02c8(p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x580;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23f02c8>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100dcf1f0
void Unk_dcf1f0(void* a0) {
    Unk_dcf1f0_Self* self = static_cast<Unk_dcf1f0_Self*>(a0);
    Unk_c6a2d0(self);
    f32 v0 = self->field_578->field_18;
    self->field_c0 = 1;
    self->field_d0 =
        vsetq_lane_f32(v0, vsetq_lane_f32(v0, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1), 2);
}

// 0x7100dd2a30
bool Unk_dd2a30(void* a0) {
    Unk_dd2a30_Self* self = static_cast<Unk_dd2a30_Self*>(a0);
    u32 v0 = self->field_224;
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_dd2a30_Self_10* p0 = self->field_10;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_dd2a30_Self_10_48*>(&p0->field_48)->vf3();
                self->field_10 = nullptr;
                v1 = self->field_224 + 1;
                break;
            }
            v1 = 1;
            break;
        }
        default:
            return true;
        case 1: {
            v1 = 2;
            break;
        }
        case 2: {
            v1 = 3;
            break;
        }
        case 3: {
            Unk_dd2a30_Self_28* p1 = self->field_28;
            if (p1 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_20);
                Unk_dd2a30_Self_28* p2 = self->field_28;
                self->field_28 = nullptr;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_dd2a30_Self_28_48*>(&p2->field_48)->vf3();
                }
            } else {
                self->field_28 = nullptr;
            }
            Unk_dd2a30_Self_138* p3 = self->field_138;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_dd2a30_Self_138_48*>(&p3->field_48)->vf3();
                self->field_138 = nullptr;
            }
            Unk_dd2a30_Self_130* p4 = self->field_130;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_dd2a30_Self_130_48*>(&p4->field_48)->vf3();
                self->field_130 = nullptr;
            }
            v1 = self->field_224 + 1;
            break;
        }
    }
    self->field_224 = v1;
    return false;
}
