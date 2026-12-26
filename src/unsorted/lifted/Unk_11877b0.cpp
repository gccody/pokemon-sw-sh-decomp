// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_11361a0;
struct Unk_11364d0_Vector;
struct Unk_1139f10_Self;
struct Unk_1176df0;
struct Unk_118a640;
struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_27771c8;
struct Unk_ead0f0_Random;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
template <typename>
struct Unk_59bee0_Tag;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_11877b0_Local70_0;
struct Unk_11877b0_Local70 {
    Unk_11877b0_Local70() {}
    Unk_11877b0_Local70(const Unk_11877b0_Local70&);
    Unk_11877b0_Local70_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11877b0_Local70, field_0, 0x0);
struct Unk_11877b0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e9f48;
struct Unk_11877b0_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11877b0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11877b0_Local50, field_8, 0x8);
struct Unk_11877b0_Arg1;
template <>
struct std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    Unk_11877b0_Arg1** field_0;
    Unk_11877b0_Arg1** field_8;
    Unk_11877b0_Arg1** field_10;
    u64 field_18;
};
struct Unk_11877b0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_11877b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11877b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11877b0_Arg1, field_18, 0x18);
struct Unk_11877b0_Self_0 {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x74];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11877b0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11877b0_Self_0, field_e0, 0xe0);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_11877b0_Self {
    Unk_11877b0_Self_0* field_0;
    u32* field_8;
    std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* field_10;
};
PKMN_OFFSET_ASSERT(Unk_11877b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11877b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11877b0_Self, field_10, 0x10);
struct Unk_11877b0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11877b0_Local70_0, field_48, 0x48);
struct Unk_27eb1f0_Data {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27eb1f0_Data, field_c, 0xc);
extern u32 Unk_2771620;
Unk_11877b0_Local70 Unk_1136f20(const Unk_1139f10_Self*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_115ace0(void*);
void** Unk_1176df0_getFieldb8Ptr(Unk_1176df0*);
u32 Unk_1108ca0(void*, u32, u32, bool);
void Unk_116c060(void*, u32);
void* Unk_11361a0_getField370Ptr(Unk_11361a0*);
class Unk_1161280_Self;
void* Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void Unk_11615a0(void*);
void Unk_1189ee0(void*, void*);
void Unk_11880f0(void*, void*);
void Unk_1186fa0(void*, void*);
void Unk_1189720(void*, void*);
void Unk_1187d50(void*, void*);
void Unk_1188fe0(void*, void*);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
float32x4_t Unk_972c70(f32, f32, f32);
void Unk_112e750(Unk_241b710_Self*, const Unk_11364d0_Vector&);
void Unk_1188490(void*, void*);
void Unk_11889b0(void*, void*);
void Unk_118a050(void*, void*);
void Unk_1189380(void*, void*);
void Unk_1189b00(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27eb1f0_Data Unk_27eb1f0 __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern float32x4_t Unk_27eb210 __attribute__((visibility("hidden")));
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

// 0x71011877b0
void Unk_11877b0(void* a0, u64 a1) {
    Unk_11877b0_Self* self = static_cast<Unk_11877b0_Self*>(a0);
    Unk_11877b0_Local50 l2;
    float32x4_t l3;
    Unk_11877b0_Arg1* l0;
    l0 = reinterpret_cast<Unk_11877b0_Arg1*>(a1);
    Unk_11877b0_Self_0* p0 = self->field_0;
    void* p1 = reinterpret_cast<Unk_11877b0_Arg1*>(a1)->field_10;
    Unk_11877b0_Local70 l1 = Unk_1136f20(static_cast<const Unk_1139f10_Self*>(p1));
    Unk_11877b0_Local70_0* p2 = l1.field_0;
    bool v0;
    if (p2 == nullptr) {
        v0 = false;
    } else {
        reinterpret_cast<Unk_11877b0_Local70_0_48*>(&p2->field_48)->vf2();
        Unk_27e9f48* r0 =
            Unk_59bee0<Unk_27e9f48>(reinterpret_cast<Unk_27771c8*>(p2),
                                    *reinterpret_cast<Unk_59bee0_Tag<Unk_27e9f48>*>(&l2));
        bool v1;
        if (r0 != nullptr) {
            v1 = Unk_115ace0(r0) != 0;
        } else {
            v1 = false;
        }
        reinterpret_cast<Unk_11877b0_Local70_0_48*>(&p2->field_48)->vf3();
        v0 = v1;
    }
    Unk_11877b0_Arg1* p3 = l0;
    void* p4 = p3->field_8;
    void** r1 = Unk_1176df0_getFieldb8Ptr(static_cast<Unk_1176df0*>(p4));
    u32* p5 = self->field_8;
    void* p6 = *r1;
    u32 v2 = p0->field_68;
    u32 v3 = *p5;
    u32 r2 = Unk_1108ca0(p6, v2, v3, v0);
    Unk_11877b0_Arg1* p7 = l0;
    void* p8 = p7->field_10;
    Unk_116c060(Unk_11361a0_getField370Ptr(static_cast<Unk_11361a0*>(p8)), 3);
    Unk_11877b0_Arg1* p9 = l0;
    void* p10 = p9->field_10;
    l2.field_0 = 0x44d86c6f774e203b;
    l2.field_8 = 0;
    void* r3 = Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p10),
                           *reinterpret_cast<Unk_241c218_Pair*>(&l2), 2);
    switch (r2) {
        case 0: {
            Unk_11877b0_Arg1* p11 = l0;
            *reinterpret_cast<float32x4_t*>(&l2) = float32x4_t{4e+04f, 0.0f, 4e+04f, 0.0f};
            void* p12 = p11->field_10;
            Unk_112e920(static_cast<Unk_239a418*>(p12), *reinterpret_cast<Unk_241c218_Pair*>(&l2));
            void* p13 = p11->field_10;
            p11->field_18 = 1;
            l2.field_0 = 0x44d86c6f774e203b;
            l2.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p13),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l2), 0);
            void* p14 = p11->field_10;
            Unk_11615a0(p14);
            break;
        }
        case 0xb: {
            Unk_11877b0_Arg1* p15 = l0;
            Unk_1189ee0(p0, p15);
            break;
        }
        case 4: {
            Unk_11877b0_Arg1* p16 = l0;
            Unk_11880f0(p0, p16);
            break;
        }
        case 0xc: {
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p17 =
                self->field_10;
            Unk_11877b0_Arg1** p18 = p17->field_8;
            Unk_11877b0_Arg1** p19 = p17->field_10;
            if (p18 != p19) {
                u64 v4 = p17->field_18;
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(v4));
                    Unk_11877b0_Arg1* p20 = l0;
                    *p18 = p20;
                }
                Unk_11877b0_Arg1** p21 = p17->field_8;
                p17->field_8 = p21 + 1;
            } else {
                p17->__push_back_slow_path<Unk_118a640* const&>(
                    *reinterpret_cast<Unk_118a640**>(&l0));
            }
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p22 =
                self->field_10;
            Unk_11877b0_Arg1** p23 = p22->field_0;
            Unk_11877b0_Arg1** p24 = p22->field_8;
            if (static_cast<u64>(
                    static_cast<s64>(reinterpret_cast<u64>(p24) - reinterpret_cast<u64>(p23)) >>
                    3) < 4) {
                break;
            }
            Unk_1186fa0(p0, p22);
            u32* p25 = self->field_8;
            *p25 = 0;
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p26 =
                self->field_10;
            Unk_11877b0_Arg1** p27 = p26->field_0;
            p26->field_8 = p27;
            break;
        }
        case 9: {
            Unk_11877b0_Arg1* p28 = l0;
            Unk_1189720(p0, p28);
            break;
        }
        case 2: {
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p29 =
                self->field_10;
            Unk_11877b0_Arg1** p30 = p29->field_8;
            Unk_11877b0_Arg1** p31 = p29->field_10;
            if (p30 != p31) {
                u64 v5 = p29->field_18;
                {
                    Unk_2771620_Scope s1(reinterpret_cast<void*>(v5));
                    Unk_11877b0_Arg1* p32 = l0;
                    *p30 = p32;
                }
                Unk_11877b0_Arg1** p33 = p29->field_8;
                p29->field_8 = p33 + 1;
                break;
            }
            p29->__push_back_slow_path<Unk_118a640* const&>(*reinterpret_cast<Unk_118a640**>(&l0));
            break;
        }
        case 3: {
            Unk_11877b0_Arg1* p34 = l0;
            Unk_1187d50(p0, p34);
            break;
        }
        case 7: {
            Unk_11877b0_Arg1* p35 = l0;
            Unk_1188fe0(p0, p35);
            break;
        }
        case 1: {
            Unk_11877b0_Arg1* p36 = l0;
            float32x4_t v14;
            float32x4_t v15;
            do {
                f32 v6 = Unk_27eb1f0.field_0;
                f32 v7 = Unk_27eb1f0.field_4;
                Unk_24ba5a8_Data_0* p37 = Unk_24ba5a8;
                void* p38 = p37->field_98;
                f32 r4 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(p38), v7 - v6);
                f32 v8 = Unk_27eb1f0.field_0;
                f32 v9 = r4 + v8;
                Unk_24ba5a8_Data_0* p39 = Unk_24ba5a8;
                f32 v10 = Unk_27eb1f0.field_8;
                f32 v11 = Unk_27eb1f0.field_c;
                f32 r5 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(p39->field_98), v11 - v10);
                f32 v12 = Unk_27eb1f0.field_8;
                void* p40 = p39->field_98;
                f32 v13 = r5 + v12;
                v14 = vcombine_f32(float32x2_t{v9, 0.0f}, float32x2_t{v13, 0.0f});
                v15 = p0->field_e0;
            } while (Unk_Length(v15 - v14) < 6e+02f);
            float32x4_t v16 = Unk_27eb210;
            *reinterpret_cast<float32x4_t*>(&l2) = v14 + v16;
            void* p41 = p36->field_10;
            Unk_112e920(static_cast<Unk_239a418*>(p41), *reinterpret_cast<Unk_241c218_Pair*>(&l2));
            p36->field_18 = 1;
            Unk_24ba5a8_Data_0* p42 = Unk_24ba5a8;
            void* p43 = p42->field_98;
            f32 v17 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(p43), 1.0f) * 3.1415927f;
            void* p44 = p36->field_10;
            l3 = Unk_972c70(v17 + v17, 0.0f, 0.0f);
            Unk_112e750(static_cast<Unk_241b710_Self*>(p44),
                        *reinterpret_cast<Unk_11364d0_Vector*>(&l3));
            break;
        }
        case 5: {
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p45 =
                self->field_10;
            Unk_11877b0_Arg1** p46 = p45->field_8;
            Unk_11877b0_Arg1** p47 = p45->field_10;
            if (p46 != p47) {
                u64 v18 = p45->field_18;
                {
                    Unk_2771620_Scope s2(reinterpret_cast<void*>(v18));
                    Unk_11877b0_Arg1* p48 = l0;
                    *p46 = p48;
                }
                Unk_11877b0_Arg1** p49 = p45->field_8;
                p45->field_8 = p49 + 1;
            } else {
                p45->__push_back_slow_path<Unk_118a640* const&>(
                    *reinterpret_cast<Unk_118a640**>(&l0));
            }
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p50 =
                self->field_10;
            Unk_11877b0_Arg1** p51 = p50->field_0;
            Unk_11877b0_Arg1** p52 = p50->field_8;
            if (static_cast<u64>(
                    static_cast<s64>(reinterpret_cast<u64>(p52) - reinterpret_cast<u64>(p51)) >>
                    3) < 2) {
                break;
            }
            Unk_1188490(p0, p50);
            u32* p53 = self->field_8;
            *p53 = 0;
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p54 =
                self->field_10;
            Unk_11877b0_Arg1** p55 = p54->field_0;
            p54->field_8 = p55;
            break;
        }
        case 6: {
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p56 =
                self->field_10;
            Unk_11877b0_Arg1** p57 = p56->field_8;
            Unk_11877b0_Arg1** p58 = p56->field_10;
            if (p57 != p58) {
                u64 v19 = p56->field_18;
                {
                    Unk_2771620_Scope s3(reinterpret_cast<void*>(v19));
                    Unk_11877b0_Arg1* p59 = l0;
                    *p57 = p59;
                }
                Unk_11877b0_Arg1** p60 = p56->field_8;
                p56->field_8 = p60 + 1;
            } else {
                p56->__push_back_slow_path<Unk_118a640* const&>(
                    *reinterpret_cast<Unk_118a640**>(&l0));
            }
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p61 =
                self->field_10;
            Unk_11877b0_Arg1** p62 = p61->field_0;
            Unk_11877b0_Arg1** p63 = p61->field_8;
            if (static_cast<u64>(
                    static_cast<s64>(reinterpret_cast<u64>(p63) - reinterpret_cast<u64>(p62)) >>
                    3) < 3) {
                break;
            }
            Unk_11889b0(p0, p61);
            u32* p64 = self->field_8;
            *p64 = 0;
            std::__1::vector<Unk_118a640*, Unk_2771620_Allocator<Unk_118a640*>>* p65 =
                self->field_10;
            Unk_11877b0_Arg1** p66 = p65->field_0;
            p65->field_8 = p66;
            break;
        }
        case 0xd: {
            Unk_11877b0_Arg1* p67 = l0;
            Unk_118a050(r3, p67);
            break;
        }
        case 8: {
            Unk_11877b0_Arg1* p68 = l0;
            Unk_1189380(p0, p68);
            break;
        }
        case 0xa: {
            Unk_11877b0_Arg1* p69 = l0;
            Unk_1189b00(p0, p69);
            break;
        }
    }
    Unk_Release(l1.field_0);
}
