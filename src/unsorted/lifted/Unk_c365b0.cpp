// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_136b690;
struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23dab28;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23dab28* vf2(u64, u64);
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
struct Unk_23dab28 {
    Unk_23dab28(u64);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_23dab28* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23dab28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23dab28, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_c37b60_Self {
    u32 _0[0x25];
    u32 field_94;
    u8 _98[0x160];
    u32 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_c37b60_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_c37b60_Self, field_1f8, 0x1f8);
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
struct Unk_24ba4e0_Data_0_1e8_48 {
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
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba5a8_Data_0_90_7b0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0_80, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
u32 Unk_137faa0(void*, u32);
void Unk_137fa40(void*, void*);
void Unk_e3ac30(void*);
u32 Unk_136b690_getField100(const Unk_136b690*);
void* Unk_e8e4b0(u64);
void Unk_c37d80(void*, void*);
void* Unk_e8d3f0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c365b0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_c365b0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23dab28* r1 = p0->vf2(0x200, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23dab28(*p1_);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x200;
    r1->field_20 = 8;
    --r0->field_80;
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                          Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r1)));
}

// 0x7100c37b60
void Unk_c37b60(void* a0, u32 a1) {
    Unk_c37b60_Self* self = static_cast<Unk_c37b60_Self*>(a0);
    u32 r0 = Unk_137faa0(Unk_24ba4e0, a1 & 1 ? 2 : 1);
    self->field_94 = r0;
    if (r0 == 4) {
        Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
        u32 l0;
        l0 = 0;
        Unk_137fa40(p0, &l0);
    }
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7b0* p2 = p1->field_7b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7b0_80* p3 = p2->field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p3->field_48)->vf2();
    }
    Unk_e3ac30(p3);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p3->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p2->field_48)->vf3();
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    void* p7;
    Unk_24ba5a8_Data_0* p8;
    Unk_24ba5a8_Data_0_90_48* p9;
    void* p10;
    Unk_24ba5a8_Data_0* p11;
    if (self->field_94 == 2) {
        if (!(a1 & 1)) {
            Unk_24ba4e0_Data_0_1e8* p4 = Unk_24ba4e0->field_1e8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p4->field_48)->vf2();
            }
            self->field_1f8 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(p4));
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p4->field_48)->vf3();
            }
        }
        Unk_24ba5a8_Data_0* p5 = Unk_24ba5a8;
        Unk_24ba5a8_Data_0_90* p6 = p5->field_90;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
            void* r1 = Unk_e8e4b0(reinterpret_cast<u64>(p6));
            p7 = r1;
            p8 = p5;
            p9 = reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48);
            Unk_c37d80(p7, p8);
            p9->vf3();
            return;
        }
        void* r2 = Unk_e8e4b0(0);
        p10 = r2;
        p11 = p5;
    } else {
        Unk_24ba5a8_Data_0* p12 = Unk_24ba5a8;
        Unk_24ba5a8_Data_0_90* p13 = p12->field_90;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p13->field_48)->vf2();
            void* r3 = Unk_e8d3f0(p13);
            p7 = r3;
            p8 = p12;
            p9 = reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p13->field_48);
            Unk_c37d80(p7, p8);
            p9->vf3();
            return;
        }
        void* r4 = Unk_e8d3f0(nullptr);
        p10 = r4;
        p11 = p12;
    }
    Unk_c37d80(p10, p11);
}
