// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13083a0;
struct Unk_1311c60;
struct Unk_239a418;
struct Unk_93c570_Find;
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
struct Unk_e3e9d0_Local58 {
    u64* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Local58, field_8, 0x8);
struct Unk_e3e9d0_Arg1_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_e3e9d0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_e3e9d0_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_e3e9d0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3e9d0_Self_198_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3e9d0_Self_198;
struct Unk_e3e9d0_Self {
    u64 _0[0x1];
    Unk_e3e9d0_Self_8* field_8;
    u8 _10[0x90];
    void* field_a0;
    u8 _a8[0xf0];
    Unk_e3e9d0_Self_198* field_198;
    u8 _1a0[0x20];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Self, field_1c0, 0x1c0);
struct Unk_e3e9d0_Arg1_0_60;
struct Unk_e3e9d0_Arg1_0 {
    u64 _0[0xc];
    Unk_e3e9d0_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Arg1_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0_c0;
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x70];
    Unk_24ba5a8_Data_0_b8_1e0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_c0, 0xc0);
struct Unk_e3e9d0_Self_198_58;
struct Unk_e3e9d0_Self_198 {
    u64 _0[0xb];
    Unk_e3e9d0_Self_198_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Self_198, field_58, 0x58);
struct Unk_e3e9d0_Arg1_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Arg1_0_60, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1e0_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0_c0, field_48, 0x48);
struct Unk_e3e9d0_Self_198_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3e9d0_Self_198_58, field_48, 0x48);
bool Unk_13083a0_check(const Unk_13083a0*);
struct Unk_23a0ed0;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
void Unk_14e3670(u64, u32, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;

// 0x7100e3e9d0
void Unk_e3e9d0(void* a0, void* a1, u32 a2, void* a3, u64 a4) {
    Unk_e3e9d0_Self* self = static_cast<Unk_e3e9d0_Self*>(a0);
    Unk_e3e9d0_Arg1_0** p1_ = static_cast<Unk_e3e9d0_Arg1_0**>(a1);
    u64* p3_ = static_cast<u64*>(a3);
    if (!Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(*p1_))) {
        return;
    }
    u64 l1;
    Unk_e3e9d0_Local58 l0;
    if (a2 == 1) {
        Unk_e3e9d0_Arg1_0_60* p0 = (*p1_)->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_e3e9d0_Arg1_0_60_48*>(&p0->field_48)->vf2();
            Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p0),
                       static_cast<u32>(reinterpret_cast<u64>(p3_)),
                       reinterpret_cast<Unk_239a418*>(self->field_a0));
            reinterpret_cast<Unk_e3e9d0_Arg1_0_60_48*>(&p0->field_48)->vf3();
        } else {
            Unk_67d080(nullptr, static_cast<u32>(reinterpret_cast<u64>(p3_)),
                       reinterpret_cast<Unk_239a418*>(self->field_a0));
        }
    } else {
        if (a2 == 2) {
            Unk_e3e9d0_Arg1_0_60* p1 = (*p1_)->field_60;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_e3e9d0_Arg1_0_60_48*>(&p1->field_48)->vf2();
                l0.field_0 = p3_;
                Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), reinterpret_cast<u64*>(&l0),
                           static_cast<Unk_239a418*>(self->field_a0));
                reinterpret_cast<Unk_e3e9d0_Arg1_0_60_48*>(&p1->field_48)->vf3();
            } else {
                l0.field_0 = p3_;
                Unk_67d450(nullptr, reinterpret_cast<u64*>(&l0),
                           static_cast<Unk_239a418*>(self->field_a0));
            }
        }
    }
    Unk_24ba5a8_Data_0_b8* p2 = Unk_24ba5a8->field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e0* p3 = p2->field_1e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e0_c0* p4 = p3->field_c0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf3();
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf3();
    Unk_e3e9d0_Self_8* p5 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p5);
    ++r0->field_80;
    Unk_23a0e68* r1 = p5->vf2(0x80, 8);
    if (r1 == nullptr) {
        p5->vf23();
    }
    new (r1) Unk_23a0e68(0x5dc);
    r1->field_8 = p5;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e3e9d0_Local60_0_48*>(&r1->field_48)->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p4), r1,
                     *reinterpret_cast<Unk_239a418*>(self->field_a0));
    Unk_e3e9d0_Self_198_58* p6 = self->field_198->field_58;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e3e9d0_Self_198_58_48*>(&p6->field_48)->vf2();
    }
    l0.field_0 = &l1;
    l0.field_8 = 0x60dd9a51c30b7a73;
    l1 = 0;
    Unk_93c570(reinterpret_cast<Unk_239a418*>(p6), reinterpret_cast<Unk_93c570_Find*>(&l0), false);
    u64 v1 = l1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e3e9d0_Self_198_58_48*>(&p6->field_48)->vf3();
    }
    u32 v2 = self->field_1c0;
    {
        Unk_239a418_Ref<Unk_23a0e68> l2((r1));
        Unk_14e3670(v1, v2, &l2);
    }
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x1a4)[self->field_1c0] =
        static_cast<u32>(a4);
    ++self->field_1c0;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e3e9d0_Local60_0_48*>(&r1->field_48)->vf3();
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p4->field_48)->vf3();
}
