// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_8f0b90_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a0e68;
struct Unk_8f0b90_Self_158;
struct Unk_8f0b90_Self_160;
struct Unk_8f0b90_Self {
    u64 _0[0x25];
    Unk_23a0e68* field_128;
    Unk_23a0e68* field_130;
    Unk_23a0e68* field_138;
    Unk_23a0e68* field_140;
    Unk_23a0e68* field_148;
    Unk_23a0e68* field_150;
    Unk_8f0b90_Self_158* field_158;
    Unk_8f0b90_Self_160* field_160;
};
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self, field_160, 0x160);
struct Unk_8f0b90_Self_160_48 {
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
struct Unk_8f0b90_Self_128_8 {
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
    Unk_8f0b90_Self_128_8* field_8;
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
struct Unk_8f0b90_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8f0b90_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self_158, field_48, 0x48);
struct Unk_8f0b90_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f0b90_Self_160, field_48, 0x48);
struct Unk_8f0b90_S0 {
    u64 _0[0x1];
};
struct Unk_8f0b90_S1 {
    u64 _0[0x1];
};
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
};
struct Unk_8f1d40_Self {
    u64 _0[0x2b];
    void* field_158;
};
PKMN_OFFSET_ASSERT(Unk_8f1d40_Self, field_158, 0x158);
struct Unk_8f2ea0_Self_128;
struct Unk_8f2ea0_Self_130;
struct Unk_8f2ea0_Self_138;
struct Unk_8f2ea0_Self_140;
struct Unk_8f2ea0_Self_148;
struct Unk_8f2ea0_Self_150;
struct Unk_8f2ea0_Self_158;
struct Unk_8f2ea0_Self_160;
struct Unk_8f2ea0_Self_168;
struct Unk_8f2ea0_Self_178;
struct Unk_8f2ea0_Self {
    u64 _0[0x25];
    Unk_8f2ea0_Self_128* field_128;
    Unk_8f2ea0_Self_130* field_130;
    Unk_8f2ea0_Self_138* field_138;
    Unk_8f2ea0_Self_140* field_140;
    Unk_8f2ea0_Self_148* field_148;
    Unk_8f2ea0_Self_150* field_150;
    Unk_8f2ea0_Self_158* field_158;
    Unk_8f2ea0_Self_160* field_160;
    Unk_8f2ea0_Self_168* field_168;
    u64 field_170;
    Unk_8f2ea0_Self_178* field_178;
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self, field_188, 0x188);
struct Unk_8f2ea0_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_8f2ea0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2ea0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8f2ea0_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_168, field_48, 0x48);
struct Unk_8f2ea0_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_160, field_48, 0x48);
struct Unk_8f2ea0_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_158, field_48, 0x48);
struct Unk_8f2ea0_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_150, field_48, 0x48);
struct Unk_8f2ea0_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_148, field_48, 0x48);
struct Unk_8f2ea0_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_140, field_48, 0x48);
struct Unk_8f2ea0_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_138, field_48, 0x48);
struct Unk_8f2ea0_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_130, field_48, 0x48);
struct Unk_8f2ea0_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2ea0_Self_128, field_48, 0x48);
struct Unk_23bd400 {
    virtual ~Unk_23bd400();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23bd400() {}
};
Unk_8f0b90_Self_128_8* Unk_e7f7f0(void*);
Unk_8f0b90_Self_158* Unk_8f3260(void*, void*);
class Unk_239a418_Allocator;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
class Unk_2443d60;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
Unk_239a418_Ref<void> Unk_14d7b20(void*, void*, u32, u32, u32, u32);

// 0x71008f0b90
u64 Unk_8f0b90(void* a0) {
    Unk_8f0b90_Self* self = static_cast<Unk_8f0b90_Self*>(a0);
    Unk_8f0b90_Self_128_8* r0 = Unk_e7f7f0(self);
    Unk_New l1;
    Unk_8f0b90_S0 l0;
    Unk_8f0b90_Self_158* r1 = Unk_8f3260(&l0, r0);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_158_48*>(&r1->field_48)->vf2();
    }
    Unk_8f0b90_Self_158* p0 = self->field_158;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_158_48*>(&p0->field_48)->vf3();
        self->field_158 = nullptr;
    }
    self->field_158 = r1;
    Unk_8f0b90_Self_160* r2 = reinterpret_cast<Unk_8f0b90_Self_160*>(
        l1.Create<Unk_2443d60>(reinterpret_cast<Unk_239a418_Allocator*>(r0)));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_160_48*>(&r2->field_48)->vf2();
    }
    Unk_8f0b90_Self_160* p1 = self->field_160;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_160_48*>(&p1->field_48)->vf3();
        self->field_160 = nullptr;
    }
    self->field_160 = r2;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r3->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v0] = reinterpret_cast<u64>(r0);
    ++r3->field_80;
    Unk_23a0e68* r4 = r0->vf2(0x80, 8);
    if (r4 == nullptr) {
        r0->vf23();
    }
    new (r4) Unk_23a0e68(0x100);
    r4->field_8 = r0;
    r4->field_10 = r4;
    r4->field_18 = 0x80;
    r4->field_20 = 8;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&r4->field_48)->vf2();
    }
    Unk_23a0e68* p2 = self->field_128;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&p2->field_48)->vf3();
        self->field_128 = nullptr;
    }
    self->field_128 = r4;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r5->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v1] = reinterpret_cast<u64>(r0);
    ++r5->field_80;
    Unk_23a0e68* r6 = r0->vf2(0x80, 8);
    if (r6 == nullptr) {
        r0->vf23();
    }
    new (r6) Unk_23a0e68(0x100);
    r6->field_8 = r0;
    r6->field_10 = r6;
    r6->field_18 = 0x80;
    r6->field_20 = 8;
    --r5->field_80;
    if (r6 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&r6->field_48)->vf2();
    }
    Unk_23a0e68* p3 = self->field_130;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&p3->field_48)->vf3();
        self->field_130 = nullptr;
    }
    self->field_130 = r6;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r7->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v2] = reinterpret_cast<u64>(r0);
    ++r7->field_80;
    Unk_23a0e68* r8 = r0->vf2(0x80, 8);
    if (r8 == nullptr) {
        r0->vf23();
    }
    new (r8) Unk_23a0e68(0x100);
    r8->field_8 = r0;
    r8->field_10 = r8;
    r8->field_18 = 0x80;
    r8->field_20 = 8;
    --r7->field_80;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&r8->field_48)->vf2();
    }
    Unk_23a0e68* p4 = self->field_138;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&p4->field_48)->vf3();
        self->field_138 = nullptr;
    }
    self->field_138 = r8;
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r9->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r9)[v3] = reinterpret_cast<u64>(r0);
    ++r9->field_80;
    Unk_23a0e68* r10 = r0->vf2(0x80, 8);
    if (r10 == nullptr) {
        r0->vf23();
    }
    new (r10) Unk_23a0e68(0x100);
    r10->field_8 = r0;
    r10->field_10 = r10;
    r10->field_18 = 0x80;
    r10->field_20 = 8;
    --r9->field_80;
    if (r10 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&r10->field_48)->vf2();
    }
    Unk_23a0e68* p5 = self->field_140;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&p5->field_48)->vf3();
        self->field_140 = nullptr;
    }
    self->field_140 = r10;
    Unk_17e9010_Result* r11 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r11->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r11)[v4] = reinterpret_cast<u64>(r0);
    ++r11->field_80;
    Unk_23a0e68* r12 = r0->vf2(0x80, 8);
    if (r12 == nullptr) {
        r0->vf23();
    }
    new (r12) Unk_23a0e68(0x100);
    r12->field_8 = r0;
    r12->field_10 = r12;
    r12->field_18 = 0x80;
    r12->field_20 = 8;
    --r11->field_80;
    if (r12 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&r12->field_48)->vf2();
    }
    Unk_23a0e68* p6 = self->field_148;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&p6->field_48)->vf3();
        self->field_148 = nullptr;
    }
    self->field_148 = r12;
    Unk_17e9010_Result* r13 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5 = r13->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r13)[v5] = reinterpret_cast<u64>(r0);
    ++r13->field_80;
    Unk_23a0e68* r14 = r0->vf2(0x80, 8);
    if (r14 == nullptr) {
        r0->vf23();
    }
    new (r14) Unk_23a0e68(0x100);
    r14->field_8 = r0;
    r14->field_10 = r14;
    r14->field_18 = 0x80;
    r14->field_20 = 8;
    --r13->field_80;
    if (r14 != nullptr) {
        reinterpret_cast<Unk_8f0b90_Self_128_48*>(&r14->field_48)->vf2();
    }
    Unk_23a0e68* p7 = self->field_150;
    u64 v6;
    if (p7 != nullptr) {
        u64 r15 = reinterpret_cast<Unk_8f0b90_Self_128_48*>(&p7->field_48)->vf3();
        self->field_150 = nullptr;
        v6 = r15;
    } else {
        v6 = 0;
    }
    self->field_150 = r14;
    return v6;
}

// 0x71008f1d40
void Unk_8f1d40(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    Unk_8f1d40_Self* self = static_cast<Unk_8f1d40_Self*>(a0);
    static_cast<Unk_23c4ef0_List*>(a1)->Unk_142a660(
        Unk_239a418_Ref<Unk_239a418>(Unk_14d7b20(self->field_158, a2, a3, a5, a4, a6)), 0x400);
}

// 0x71008f2ea0
u64 Unk_8f2ea0(void* a0) {
    Unk_8f2ea0_Self* self = static_cast<Unk_8f2ea0_Self*>(a0);
    new (self) Unk_23bd400;
    u64 v0 = self->field_170;
    self->field_170 = 0;
    if (v0 != 0) {
        self->field_178->vf3(v0, self->field_180, self->field_188);
    }
    Unk_8f2ea0_Self_168* p0 = self->field_168;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_168_48*>(&p0->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_8f2ea0_Self_160* p1 = self->field_160;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_160_48*>(&p1->field_48)->vf3();
        self->field_160 = nullptr;
    }
    Unk_8f2ea0_Self_158* p2 = self->field_158;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_158_48*>(&p2->field_48)->vf3();
        self->field_158 = nullptr;
    }
    Unk_8f2ea0_Self_150* p3 = self->field_150;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_150_48*>(&p3->field_48)->vf3();
        self->field_150 = nullptr;
    }
    Unk_8f2ea0_Self_148* p4 = self->field_148;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_148_48*>(&p4->field_48)->vf3();
        self->field_148 = nullptr;
    }
    Unk_8f2ea0_Self_140* p5 = self->field_140;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_140_48*>(&p5->field_48)->vf3();
        self->field_140 = nullptr;
    }
    Unk_8f2ea0_Self_138* p6 = self->field_138;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_138_48*>(&p6->field_48)->vf3();
        self->field_138 = nullptr;
    }
    Unk_8f2ea0_Self_130* p7 = self->field_130;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_8f2ea0_Self_130_48*>(&p7->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_8f2ea0_Self_128* p8 = self->field_128;
    if (p8 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_8f2ea0_Self_128_48*>(&p8->field_48)->vf3();
    self->field_128 = nullptr;
    return r0;
}
