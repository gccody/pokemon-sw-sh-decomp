// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_101b7c0;
struct Unk_11061d0;
struct Unk_17e9010_Result;
struct Unk_239a418_Handle;
struct Unk_e3a840;
struct Unk_e3a850;
struct Unk_e3aca0;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_e5d7e0_Table;
struct Unk_e5d7e0_Table_2;
struct Unk_e5d7e0_Table_2 : flatbuffers::Table {
    u8 field_2a() const { return GetField<u8>(42, 0); }
    u8 field_2c() const { return GetField<u8>(44, 0); }
    f32 field_3a() const { return GetField<f32>(58, 0.0f); }
    u32 field_3c() const { return GetField<u32>(60, 0); }
    u32 field_3e() const { return GetField<u32>(62, 0); }
    u32 field_40() const { return GetField<u32>(64, 0); }
    u32 field_42() const { return GetField<u32>(66, 0); }
    u32 field_44() const { return GetField<u32>(68, 0); }
    u32 field_46() const { return GetField<u32>(70, 0); }
    u32 field_48() const { return GetField<u32>(72, 0); }
    u32 field_4a() const { return GetField<u32>(74, 0); }
    u32 field_4c() const { return GetField<u32>(76, 0); }
};
struct Unk_e5d7e0_Table : flatbuffers::Table {
    u8 field_16() const { return GetField<u8>(22, 0); }
    u8 field_18() const { return GetField<u8>(24, 0); }
    f32 field_38() const { return GetField<f32>(56, 0.0f); }
    u32 field_3a() const { return GetField<u32>(58, 0); }
    u32 field_3c() const { return GetField<u32>(60, 0); }
    u32 field_3e() const { return GetField<u32>(62, 0); }
    u32 field_40() const { return GetField<u32>(64, 0); }
    u32 field_42() const { return GetField<u32>(66, 0); }
    u32 field_44() const { return GetField<u32>(68, 0); }
    u32 field_46() const { return GetField<u32>(70, 0); }
    u32 field_48() const { return GetField<u32>(72, 0); }
    u32 field_4a() const { return GetField<u32>(74, 0); }
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5d7e0_Local48 {
    Unk_e5d7e0_Local48() {}
    Unk_e5d7e0_Local48(const Unk_e5d7e0_Local48&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Local48, field_0, 0x0);
struct Unk_e5d7e0_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    f32 field_88;
    u16 field_8c;
    u16 field_8e;
    u8 field_90;
    u8 field_91;
    u8 field_92;
    u8 field_93;
    u8 field_94;
    u8 field_95;
    u8 field_96;
    u8 field_97;
    u8 _98[0x1];
    u8 field_99;
    u8 field_9a;
    u8 _9b[0x1];
    u32 field_9c;
    u16 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_8e, 0x8e);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_93, 0x93);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_97, 0x97);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Self, field_a0, 0xa0);
struct Unk_e5d7e0_Local48_ {
    Unk_e5d7e0_Local48_() {}
    Unk_e5d7e0_Local48_(const Unk_e5d7e0_Local48_&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e5d7e0_Local48_, field_0, 0x0);
struct Unk_e5d7e0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7b0;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x760];
    Unk_24ba5a8_Data_0_90_7b0* field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b0, 0x7b0);
struct Unk_24ba5a8_Data_0_90_7b0_80;
struct Unk_24ba5a8_Data_0_90_7b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    Unk_24ba5a8_Data_0_90_7b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_80, 0x80);
struct Unk_24ba5a8_Data_0_90_7b0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0_80, field_48, 0x48);
struct Unk_27e0a38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e0a38, field_48, 0x48);
struct Unk_23f4318;
struct Unk_e60e40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4318* vf2(u64, u64);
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
struct Unk_23f4318 {
    Unk_23f4318(void*);
    u64 _0[0x1];
    Unk_e60e40_Arg1* field_8;
    Unk_23f4318* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u32 field_60;
    u8 _64[0x4];
    u8 field_68[0x10];
    u64 field_78;
    u8 field_80[0x30];
    u8 field_b0[0x18];
    u64 field_c8;
    u8 field_d0[0x8];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x60];
    u8 field_160[0x80];
    u8 field_1e0[0x10];
    u8 field_1f0[0x10];
    u64 field_200;
    bool field_208;
    u8 _209[0x2a3];
    u32 field_4ac;
    u16 field_4b0;
    u8 _4b2[0xe];
    u64 field_4c0;
    u8 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_4ac, 0x4ac);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_4c8, 0x4c8);
struct Unk_27e0220_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e0220_Data_0, field_48, 0x48);
struct Unk_New {
    Unk_23f4318* Unk_e60e40(void*, void*);
};
struct Unk_23f2880_0 {
    virtual ~Unk_23f2880_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f2880_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f2880_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f2880 : Unk_23f2880_0, Unk_23f2880_48, Unk_23f2880_50 {
    ~Unk_23f2880();
    Unk_23f2880() {}
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
bool Unk_e3a8a0(void*);
void* Unk_e3aca0_getField80Ptr(Unk_e3aca0*);
Unk_e5d7e0_Local48_ Unk_e3acb0(void*);
void* Unk_e3a840_call(const Unk_e3a840*);
const Unk_e5d7e0_Table_2* Unk_e3bb80(u64, void*, u32);
Unk_e5d7e0_Local48 Unk_e3acd0(void*);
void* Unk_e3a850_call(const Unk_e3a850*);
const Unk_e5d7e0_Table* Unk_e3b390(u64, void*, u32);
Unk_239a418_Ref<void> Unk_101b8c0(void*, u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u32* Unk_101b7c0_getField60(const Unk_101b7c0*);
u16 Unk_101b810(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;
void Unk_11061d0_set(Unk_11061d0*);
void Unk_1298170(void*, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27e0220_Data_0* Unk_27e0220;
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

// 0x7100e5d7e0
void Unk_e5d7e0(void* a0, u32 a1) {
    Unk_e5d7e0_Self* self = static_cast<Unk_e5d7e0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0;
    Unk_24ba5a8_Data_0_90_7b0* p1;
    Unk_24ba5a8_Data_0_90_7b0_80* p2;
    void* r0;
    u32 v0;
    void* r1;
    const Unk_e5d7e0_Table_2* r2;
    bool v1;
    void* r3;
    const Unk_e5d7e0_Table* r4;
    void* p3;
    Unk_27e0a38* p4;
    u32* r5;
    u32 v2;
    u32 v3;
    if (self->field_80 == 0) {
        return;
    }
    p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    p1 = p0->field_7b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p1->field_48)->vf2();
    }
    p2 = p1->field_80;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p2->field_48)->vf2();
    }
    if (Unk_e3a8a0(p2)) {
        r0 = Unk_e3aca0_getField80Ptr(reinterpret_cast<Unk_e3aca0*>(p2));
        v0 = self->field_80;
        if (v0 == 1) {
            Unk_e5d7e0_Local48_ l0 = Unk_e3acb0(p2);
            if (l0.field_0 != nullptr) {
                r1 = Unk_e3a840_call(reinterpret_cast<const Unk_e3a840*>(p2));
                if (r1 != nullptr) {
                    r2 = Unk_e3bb80(reinterpret_cast<u64>(l0.field_0), r1, a1);
                    if (r2 != nullptr) {
                        self->field_88 = r2->field_3a();
                        self->field_8c = r2->field_44();
                        self->field_8e = r2->field_4a();
                        self->field_90 = r2->field_46();
                        self->field_91 = r2->field_4c();
                        self->field_92 = r2->field_42();
                        self->field_93 = r2->field_48();
                        self->field_94 = r2->field_3c();
                        self->field_95 = r2->field_3e();
                        self->field_96 = r2->field_40();
                        self->field_97 = r2->field_40();
                        self->field_99 = r2->field_2a();
                        self->field_9a = r2->field_2c();
                    }
                }
                Unk_Release(l0.field_0);
                v1 = false;
            } else {
                v1 = false;
            }
        } else {
            if (v0 != 2) {
                goto label0;
            }
            Unk_e5d7e0_Local48 l1 = Unk_e3acd0(p2);
            if (l1.field_0 != nullptr) {
                r3 = Unk_e3a850_call(reinterpret_cast<const Unk_e3a850*>(p2));
                if (r3 != nullptr) {
                    r4 = Unk_e3b390(reinterpret_cast<u64>(l1.field_0), r3, a1);
                    if (r4 != nullptr) {
                        self->field_88 = r4->field_38();
                        self->field_8c = r4->field_42();
                        self->field_8e = r4->field_48();
                        self->field_90 = r4->field_44();
                        self->field_91 = r4->field_4a();
                        self->field_92 = r4->field_40();
                        self->field_93 = r4->field_46();
                        self->field_94 = r4->field_3a();
                        self->field_95 = r4->field_3c();
                        self->field_96 = r4->field_3e();
                        self->field_97 = r4->field_3e();
                        self->field_99 = r4->field_16();
                        self->field_9a = r4->field_18();
                    }
                }
                Unk_Release(l1.field_0);
                v1 = true;
            } else {
                v1 = true;
            }
        }
        Unk_239a418_Ref<void> l2 = Unk_101b8c0(r0, v1);
        p3 = l2.m_ptr;
        if (p3 != nullptr) {
            Unk_239a418_Ref<Unk_27e0a38> l3 =
                Unk_Lock<Unk_27e0a38>(static_cast<Unk_239a418_Handle*>(p3));
            p4 = l3.m_ptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_e5d7e0_Local50_0_48*>(&p4->field_48)->vf2();
                r5 = Unk_101b7c0_getField60(reinterpret_cast<const Unk_101b7c0*>(p4));
                if (r5 != nullptr) {
                    v2 = *r5;
                    v3 = v2;
                } else {
                    v3 = 0;
                }
                self->field_9c = v3;
                reinterpret_cast<Unk_e5d7e0_Local50_0_48*>(&p4->field_48)->vf3();
                self->field_a0 = Unk_101b810(l3.m_ptr);
            }
        }
    }
label0:;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p1->field_48)->vf3();
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}

// 0x7100e60e40
Unk_23f4318* Unk_New::Unk_e60e40(void* a0, void* a1) {
    Unk_e60e40_Arg1* p1_ = static_cast<Unk_e60e40_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_23f4318* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x4d0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23f4318(*p2_);
        new (r0) Unk_23f2880;
        r0->field_60 = 0;
        Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r0->field_68));
        r0->field_c8 = 0;
        memset(r0->field_b0, 0, 0x14);
        memset(r0->field_80, 0, 0x30);
        r0->field_78 = 0;
        u64 v0 = Unk_27e0220->field_48;
        r0->field_f0 = 0;
        memset(r0->field_160, 0, 0x20);
        r0->field_e8 = 0;
        r0->field_f8 = 0;
        r0->field_d8 = 0;
        r0->field_e0 = 0;
        new (reinterpret_cast<u8*>(r0) + 0xd0) Unk_236d618;
        void* p0 = r0->field_d0;
        Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r0->field_1e0));
        Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r0->field_1f0));
        r0->field_4c0 = 0xcbf29ce484222645;
        r0->field_200 = v0;
        r0->field_208 = false;
        r0->field_4ac = 0;
        r0->field_4b0 = 0;
        r0->field_4c8 = 1;
        Unk_1298170(p0, false);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x4d0;
        r0->field_20 = 0x10;
    }
    return r0;
}
