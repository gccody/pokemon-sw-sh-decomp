// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_ee72b0_Owner;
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
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Local230 {
    u64 _0[0x3e];
};
struct Unk_ed6e00_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Self_f0;
struct Unk_ed6e00_Self_1d0;
struct Unk_239e3c0;
struct Unk_ed6e00_Self {
    u64 _0[0xc];
    void* field_60;
    u64 field_68;
    u8 _70[0x60];
    u8 field_d0;
    u8 _d1[0x1f];
    Unk_ed6e00_Self_f0* field_f0;
    u8 _f8[0xd8];
    Unk_ed6e00_Self_1d0* field_1d0;
    Unk_239e3c0* field_1d8;
    u32 field_1e0;
    u8 _1e4[0x4];
    u32 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self, field_1e8, 0x1e8);
struct Unk_ed6e00_Self_f0_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Self_f0_b0;
struct Unk_ed6e00_Self_f0_130;
struct Unk_ed6e00_Self_1d0 {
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
    virtual void vf15(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x60];
    Unk_ed6e00_Self_f0_b0* field_b0;
    u8 field_b8;
    u8 _b9[0x77];
    Unk_ed6e00_Self_f0_130* field_130;
    u8 _138[0x74];
    u8 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_1d0, field_1ac, 0x1ac);
struct Unk_ed6e00_Self_f0_130_48 {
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
struct Unk_ed6e00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239e3c0* vf2(u64, u64);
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
struct Unk_239e3c0 {
    Unk_239e3c0(void*);
    u64 _0[0x1];
    Unk_ed6e00_Arg1* field_8;
    Unk_239e3c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_b0, 0xb0);
struct Unk_ed6e00_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed6e00_Local420_ {
    u32 field_0;
    u8 _4[0x1ec];
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Local420_, field_0, 0x0);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_ed6e00_Self_f0 {
    u64 _0[0x16];
    Unk_ed6e00_Self_f0_b0* field_b0;
    u8 _b8[0x78];
    Unk_ed6e00_Self_f0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0, field_130, 0x130);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_ed6e00_Self_f0_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0_b0, field_48, 0x48);
struct Unk_ed6e00_Self_f0_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed6e00_Self_f0_130, field_48, 0x48);
Unk_239a418_Ref<void> Unk_ee72b0(const Unk_ee72b0_Owner*);
Unk_ed6e00_Local230 Unk_6829a0(u64);
void Unk_611740(void*, void*);
void Unk_682dd0(void*);
Unk_ed6e00_Self_1d0* Unk_ed9050(u64, void*, void*);
void Unk_602710(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_63d6d0(void*, void*);
void* Unk_ee7490(const Unk_ee72b0_Owner*);
u32 Unk_63a9a0(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;

// 0x7100ed6e00
void Unk_ed6e00(void* a0, void* a1) {
    Unk_ed6e00_Self* self = static_cast<Unk_ed6e00_Self*>(a0);
    Unk_ed6e00_Arg1* p1_ = static_cast<Unk_ed6e00_Arg1*>(a1);
    if (self->field_d0 == 0) {
        return;
    }
    Unk_24ba5a8_Data_0_88* p0 = Unk_24ba5a8->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
    }
    Unk_ed6e00_Local230 l1;
    {
        Unk_239a418_Ref<void> l0 = Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
        new (&l1) Unk_ed6e00_Local230(Unk_6829a0(reinterpret_cast<u64>(l0.m_ptr)));
    }
    u64 v0 = self->field_68;
    if (v0 != 0) {
        Unk_ed6e00_Local230 l2 = Unk_6829a0(v0);
        Unk_611740(&l1, &l2);
        Unk_682dd0(&l2);
    }
    Unk_ed6e00_Local420_ l3;
    Unk_ed6e00_Self_1d0* r0 =
        Unk_ed9050(reinterpret_cast<u64>(&l3), p1_, const_cast<char*>("FirstResolvePath"));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d0_48*>(&r0->field_48)->vf2();
    }
    Unk_ed6e00_Self_1d0* p1 = self->field_1d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d0_48*>(&p1->field_48)->vf3();
        self->field_1d0 = nullptr;
    }
    self->field_1d0 = r0;
    Unk_ed6e00_Self_f0_b0* p2 = self->field_f0->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_b0_48*>(&p2->field_48)->vf2();
    }
    Unk_ed6e00_Self_f0_b0* p3 = r0->field_b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_b0_48*>(&p3->field_48)->vf3();
        r0->field_b0 = nullptr;
    }
    r0->field_b0 = p2;
    Unk_ed6e00_Self_f0* p4 = self->field_f0;
    Unk_ed6e00_Self_1d0* p5 = self->field_1d0;
    Unk_ed6e00_Self_f0_130* p6 = p4->field_130;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_130_48*>(&p6->field_48)->vf2();
    }
    Unk_ed6e00_Self_f0_130* p7 = p5->field_130;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_f0_130_48*>(&p7->field_48)->vf3();
        p5->field_130 = nullptr;
    }
    p5->field_130 = p6;
    Unk_602710(self->field_60, self->field_1d0);
    self->field_1d0->field_b8 = 1;
    self->field_1d0->field_1ac = 1;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_239e3c0* r2 = p1_->vf2(0x180, 0x10);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_239e3c0(p1_);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x180;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d8_48*>(&r2->field_48)->vf2();
    }
    Unk_239e3c0* p8 = self->field_1d8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ed6e00_Self_1d8_48*>(&p8->field_48)->vf3();
        self->field_1d8 = nullptr;
    }
    self->field_1d8 = r2;
    u32 r3 = Unk_63d6d0(r2->field_b0, &l1);
    Unk_239e3c0* p9 = self->field_1d8;
    self->field_1e0 = r3;
    void* r4 = Unk_ee7490(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
    l3.field_0 = 1;
    self->field_1e8 = Unk_63a9a0(p9->field_b0, r4, &l3);
    self->field_1d0->vf15(self->field_1d8);
    Unk_682dd0(&l1);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
}
