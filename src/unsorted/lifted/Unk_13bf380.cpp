// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_ca07d0;
struct Unk_ca07d0_arg1;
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
    T* Get() const { return m_ptr; }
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
struct Unk_13bf380_Local48_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13bf380_Local48_0_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
    u8 _c0[0xe0];
    u64 field_1a0;
    u8 _1a8[0x50];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_13bf380_Local48_0_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13bf380_Local48_0_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13bf380_Local48_0_70, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_13bf380_Local48_0_70, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_13bf380_Local48_0_70, field_208, 0x208);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23e0a50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_13bf380_Local48_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e0a50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0a50, field_70, 0x70);
struct Unk_13bf380_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13bf380_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13bf380_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bf380_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf380_Arg1, field_18, 0x18);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_13bf380_Local48_0_70** field_b0;
    Unk_13bf380_Local48_0_70** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
bool Unk_d29470(const s64&);
void Unk_d29850(const s64&);
void Unk_ca07d0_set(Unk_ca07d0*, const Unk_ca07d0_arg1*, u32);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x71013bf380
u64 Unk_13bf380(void*, void* a1) {
    Unk_13bf380_Arg1* p1_ = static_cast<Unk_13bf380_Arg1*>(a1);
    s64 v0 = p1_->field_8;
    Unk_23e0a50* l2;
    s64 l0;
    l0 = v0;
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_13bf380_Local48_0_70** p1 = p0->field_b0;
    Unk_13bf380_Local48_0_70** p2 = p0->field_b8;
    if (p1 == p2) {
        return 0;
    }
    u64 v1 = p1_->field_10;
    u32 v2 = p1_->field_18;
    Unk_13bf380_Local48_0_70** p3 = p1;
    Unk_13bf380_Local48_0_70* p4;
    for (;;) {
        p4 = *p3;
        u64 v3 = p4->field_1a0;
        if (v3 == static_cast<u64>(v0) && p4 != nullptr && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return 0;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_13bf380_Local48_0_70_48*>(&p4->field_48)->vf2();
    Unk_27d6158_Data_0* p5 = Unk_27d6158;
    Unk_13bf380_Local48_0_70** p6 = p5->field_b0;
    Unk_13bf380_Local48_0_70** p7 = p5->field_b8;
    u64 v8;
    if (p6 != p7) {
        Unk_13bf380_Local48_0_70** p8 = p6;
        do {
            Unk_13bf380_Local48_0_70* p9 = *p8;
            u64 v4 = p9->field_1a0;
            if (v4 == v1 && p9 != nullptr && !p9->vf17()) {
                reinterpret_cast<Unk_13bf380_Local48_0_70_48*>(&p9->field_48)->vf2();
                float32x4_t v5 = p4->field_b0;
                float32x4_t v6 = p9->field_b0;
                float32x4_t l1;
                l1 = Unk_Normalize(vsetq_lane_f32(0.0f, v6 - v5, 1));
                u64 v7;
                if (Unk_d29470(l0)) {
                    v7 = 0;
                } else {
                    Unk_d29850(l0);
                    void* p10 = p4->field_1f8;
                    Unk_23e0a50* p14;
                    if (p10 != nullptr) {
                        Unk_239a418_Ref<Unk_23e0a50> r0(Unk_New().Create<Unk_23e0a50>(
                            static_cast<Unk_239a418_Allocator*>(p10)));
                        r0.m_ptr->field_70 = p4;
                        r0.m_ptr->vf7();
                        void* p11 = &p4->field_208;
                        void* p12 = p4->field_208;
                        l2 = r0.m_ptr;
                        if (r0.m_ptr != nullptr) {
                            reinterpret_cast<Unk_13bf380_Local48_0_48*>(&r0.m_ptr->field_48)->vf2();
                        }
                        Unk_13ca950_Insert(p11, p12, &l2);
                        Unk_23e0a50* p13 = l2;
                        if (p13 != nullptr) {
                            reinterpret_cast<Unk_13bf380_Local48_0_48*>(&p13->field_48)->vf3();
                            l2 = nullptr;
                        }
                        p14 = r0.m_ptr;
                    } else {
                        p14 = nullptr;
                    }
                    Unk_ca07d0_set(reinterpret_cast<Unk_ca07d0*>(p14),
                                   reinterpret_cast<const Unk_ca07d0_arg1*>(&l1), v2);
                    v7 = 1;
                }
                reinterpret_cast<Unk_13bf380_Local48_0_70_48*>(&p9->field_48)->vf3();
                v8 = v7;
                break;
            }
            v8 = 0;
            p8 = p8 + 1;
        } while (p7 != p8);
    } else {
        v8 = 0;
    }
    reinterpret_cast<Unk_13bf380_Local48_0_70_48*>(&p4->field_48)->vf3();
    return v8;
}
