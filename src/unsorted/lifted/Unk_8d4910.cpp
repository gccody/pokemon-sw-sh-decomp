// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23bc530;
struct Unk_239a418_Allocator;
struct Unk_7847d0;
struct Unk_e83430;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_8d4910_Self_60;
struct Unk_8d4910_Self_2b0;
struct Unk_8d4910_Self {
    u64 _0[0xc];
    Unk_8d4910_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_8d4910_Self_2b0* field_2b0;
    u8 _2b8[0x322];
    u16 field_5da;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8d4910_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8d4910_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8d4910_Self, field_5da, 0x5da);
struct Unk_8d4910_Local58__0;
struct Unk_8d4910_Local58_ {
    Unk_8d4910_Local58_() {}
    Unk_8d4910_Local58_(const Unk_8d4910_Local58_&);
    Unk_8d4910_Local58__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Local58_, field_0, 0x0);
struct Unk_8d4910_Local58__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4910_Local58__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4910_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4910_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4910_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4910_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Self_60, field_b0, 0xb0);
struct Unk_8d4910_Local58__0_60;
struct Unk_8d4910_Local58__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_8d4910_Local58__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Local58__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d4910_Local58__0, field_60, 0x60);
struct Unk_8d4910_Self_2b0_2e0;
struct Unk_8d4910_Self_2b0_2e8;
struct Unk_8d4910_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_8d4910_Self_2b0_2e0* field_2e0;
    Unk_8d4910_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d4910_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8d4910_Self_2b0, field_2e8, 0x2e8);
struct Unk_8d4910_Local58__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Local58__0_60, field_48, 0x48);
struct Unk_8d4910_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Self_2b0_2e8, field_48, 0x48);
struct Unk_8d4910_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4910_Self_2b0_2e0, field_48, 0x48);
struct Unk_8d4d70_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4d70_Self_2b0;
struct Unk_8d4d70_Self {
    u64 _0[0x56];
    Unk_8d4d70_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_8d4d70_Self, field_2b0, 0x2b0);
struct Unk_8d4d70_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4d70_Self_2b0, field_48, 0x48);
struct Unk_8d4e10_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4e10_Self_2b0;
struct Unk_8d4e10_Self {
    u64 _0[0x56];
    Unk_8d4e10_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_8d4e10_Self, field_2b0, 0x2b0);
struct Unk_8d4e10_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4e10_Self_2b0, field_48, 0x48);
struct Unk_239a418_Type;
struct Unk_8ddb00_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x10];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self_68_60, field_18, 0x18);
struct Unk_8ddb00_Self_68 {
    u64 _0[0xc];
    Unk_8ddb00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self_68, field_60, 0x60);
struct Unk_8ddb00_Self {
    u64 _0[0xd];
    Unk_8ddb00_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78[0x8];
    u8 field_80[0x8];
    void* field_88;
    void* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8ddb00_Self, field_98, 0x98);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23bb988 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_8ddec0_Arg2 {
    u64 field_0;
    u8 field_8[0xa0];
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8ddec0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ddec0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ddec0_Arg2, field_a8, 0xa8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7be8;
struct Unk_8ddec0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_8ddec0_Self_8* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_8ddec0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ddec0_Result2;
struct Unk_8ddec0_Arg1_0 {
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
    virtual Unk_8ddec0_Result2* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ddec0_Arg1_0, field_48, 0x48);
struct Unk_8ddec0_Result2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ddec0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ddec0_Self {
    u64 _0[0x1];
    Unk_8ddec0_Self_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8ddec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ddec0_Self, field_10, 0x10);
struct Unk_8ddec0_Result2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ddec0_Result2, field_48, 0x48);
struct Unk_8e2f20_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23bc530 {
    virtual void vf0();
    Unk_23bc530(u64);
};
struct Unk_8e2f20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e2f20_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e2f20_Self {
    u64 _0[0x1];
    Unk_8e2f20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8e2f20_Self, field_8, 0x8);
struct Unk_8e2f20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8e2f20_Arg2_0, field_48, 0x48);
struct Unk_8e2f20_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8e2f20_Arg1_0, field_48, 0x48);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_8d4910_Local58_ Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_14ab040(u64, const u64&, bool);
bool Unk_eb6530(void*);
bool Unk_eb7830(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
bool Unk_8de140(void*, void*, void*, void*);
extern u32 Unk_2771620;
void Unk_8dde50(Unk_23bc530*, Unk_239a418_Ref<Unk_239a418>);
void Unk_8ded40(void*, void*);
void Unk_8def00(void*, void*);
void Unk_785960(void*);

// 0x71008d4910
void Unk_8d4910(void* a0, u16 a1) {
    Unk_8d4910_Self* self = static_cast<Unk_8d4910_Self*>(a0);
    u16 v0 = self->field_5da;
    u32 v1 = a1;
    if (v0 <= v1) {
        return;
    }
    if (v1 <= 9 && v0 >= 0xa) {
        void* p0 = self->field_100;
        u64 l0;
        l0 = 0x7470444812d64c3c;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    }
    self->field_5da = a1;
    Unk_8d4910_Local58_ l1 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_8d4910_Local58__0_60* p1 = l1.field_0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8d4910_Local58__0_60_48*>(&p1->field_48)->vf2();
    }
    Unk_8d4910_Local58__0* p2 = l1.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d4910_Local58__0_48*>(&p2->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_8d4910_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8d4910_Self_2b0_48*>(&p3->field_48)->vf2();
    }
    Unk_8d4910_Self_2b0_2e8* p4 = p3->field_2e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8d4910_Self_2b0_2e8_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_8d4910_Self_2b0_48*>(&p3->field_48)->vf3();
    Unk_8d4910_Self_2b0* p5 = self->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8d4910_Self_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_8d4910_Self_2b0_2e0* p6 = p5->field_2e0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8d4910_Self_2b0_2e0_48*>(&p6->field_48)->vf2();
    }
    reinterpret_cast<Unk_8d4910_Self_2b0_48*>(&p5->field_48)->vf3();
    l1.field_0 = reinterpret_cast<Unk_8d4910_Local58__0*>(0xd05acfa60ef87e8a);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), reinterpret_cast<u64*>(&l1),
               reinterpret_cast<Unk_239a418*>(p4));
    s32 v2 = a1 / 60;
    Unk_1315b90(p6, 0, v2, 2, 2, 1);
    Unk_1315b90(p6, 1, v1 + v2 * -60, 2, 2, 1);
    Unk_8d4910_Self_2b0* p7 = Unk_Copied(self->field_2b0);
    l1.field_0 = reinterpret_cast<Unk_8d4910_Local58__0*>(0x10e1f79c6aac614b);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p7), reinterpret_cast<u64>(&l1), 0xa);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_8d4910_Self_2b0_48*>(&p7->field_48)->vf3();
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8d4910_Self_2b0_2e0_48*>(&p6->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8d4910_Self_2b0_2e8_48*>(&p4->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8d4910_Local58__0_60_48*>(&p1->field_48)->vf3();
}

// 0x71008d4d70
void Unk_8d4d70(void* a0, bool a1) {
    Unk_8d4d70_Self* self = static_cast<Unk_8d4d70_Self*>(a0);
    Unk_8d4d70_Self_2b0* p0 = Unk_Copied(self->field_2b0);
    Unk_14ab040(reinterpret_cast<u64>(p0), 0x72f8664a1e8dabd2, a1 & 1);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8d4d70_Self_2b0_48*>(&p0->field_48)->vf3();
    }
}

// 0x71008d4e10
void Unk_8d4e10(void* a0, bool a1) {
    Unk_8d4e10_Self* self = static_cast<Unk_8d4e10_Self*>(a0);
    Unk_8d4e10_Self_2b0* p0 = Unk_Copied(self->field_2b0);
    Unk_14ab040(reinterpret_cast<u64>(p0), 0x9b8f628046d8773d, a1 & 1);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8d4e10_Self_2b0_48*>(&p0->field_48)->vf3();
    }
}

// 0x71008ddb00
bool Unk_8ddb00(Unk_8ddb00_Self* a0) {
    Unk_8ddb00_Self_68_60* p0 = a0->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23bb988::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    void** p3;
    if (p0->field_18 != 0 || a0->field_98 == 3) {
        p3 = reinterpret_cast<void**>(a0->field_78);
    } else {
        p3 = reinterpret_cast<void**>(a0->field_80);
    }
    bool r2 = Unk_eb6530(*p3);
    s32 v0 = r2 | Unk_eb6530(a0->field_88);
    return (Unk_eb7830(a0->field_90) & ~v0 & 1) != 0;
}

// 0x71008ddec0
bool Unk_8ddec0(Unk_23bc530* a0, Unk_239a418_Ref<Unk_239a418> a1, void* a2) {
    Unk_8ddec0_Self* self = reinterpret_cast<Unk_8ddec0_Self*>(a0);
    Unk_8ddec0_Arg1_0** p1_ = reinterpret_cast<Unk_8ddec0_Arg1_0**>(&a1);
    Unk_8ddec0_Arg2* p2_ = static_cast<Unk_8ddec0_Arg2*>(a2);
    memset(p2_->field_a8, 0, 0x14);
    p2_->field_0 = 0;
    memset(p2_->field_8, 0, 0xa0);
    bool v3;
    if (self->field_10 != 0) {
        Unk_8ddec0_Self_8* p0 = self->field_8;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r0->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
        ++r0->field_80;
        Unk_23a7be8* r1 = p0->vf2(0x90, 8);
        if (r1 == nullptr) {
            p0->vf23();
        }
        new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(self->field_8));
        r1->field_8 = p0;
        r1->field_10 = r1;
        r1->field_18 = 0x90;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_8ddec0_Local50_0_48*>(&r1->field_48)->vf2();
        }
        r1->vf14();
        if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_)) != 0) {
            u32 v1 = 0;
            do {
                Unk_8ddec0_Result2* r2 = (*p1_)->vf10(v1);
                if (r2 != nullptr) {
                    reinterpret_cast<Unk_8ddec0_Result2_48*>(&r2->field_48)->vf2();
                }
                if (!Unk_767950(r2, 2)) {
                    r1->vf5(r2);
                }
                if (r2 != nullptr) {
                    reinterpret_cast<Unk_8ddec0_Result2_48*>(&r2->field_48)->vf3();
                }
                u32 v2 = static_cast<u8>(v1 + 1);
                v1 = v2;
            } while (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_)) > v1);
        }
        Unk_8ddec0_Arg1_0* p1 = *p1_;
        Unk_8ddec0_Arg1_0* l0;
        l0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8ddec0_Arg1_0_48*>(&p1->field_48)->vf2();
        }
        Unk_23a7be8* l1;
        l1 = r1;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_8ddec0_Local50_0_48*>(&r1->field_48)->vf2();
        }
        bool r3 = Unk_8de140(self, &l0, &l1, p2_);
        if (r1 != nullptr) {
            reinterpret_cast<Unk_8ddec0_Local50_0_48*>(&r1->field_48)->vf3();
            l1 = nullptr;
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8ddec0_Arg1_0_48*>(&p1->field_48)->vf3();
            l0 = nullptr;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_8ddec0_Local50_0_48*>(&r1->field_48)->vf3();
            v3 = r3;
        } else {
            v3 = r3;
        }
    } else {
        v3 = false;
    }
    return v3;
}

// 0x71008e2f20
void Unk_8e2f20(void* a0, void* a1, void* a2) {
    Unk_8e2f20_Self* self = static_cast<Unk_8e2f20_Self*>(a0);
    Unk_8e2f20_Arg1_0** p1_ = static_cast<Unk_8e2f20_Arg1_0**>(a1);
    Unk_8e2f20_Arg2_0** p2_ = static_cast<Unk_8e2f20_Arg2_0**>(a2);
    Unk_8e2f20_Self_8* p0 = self->field_8;
    void* r0 = p0->vf2(0x18, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    Unk_23bc530* r2 = new (r0) Unk_23bc530(reinterpret_cast<u64>(p0));
    --r1->field_80;
    Unk_8dde50(r2, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p2_)));
    Unk_8e2f20_Arg1_0* p3 = *p1_;
    Unk_8e2f20_Arg1_0* l1;
    l1 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8e2f20_Arg1_0_48*>(&p3->field_48)->vf2();
    }
    Unk_8ded40(r2, &l1);
    Unk_8e2f20_Arg1_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8e2f20_Arg1_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_8e2f20_Arg1_0* p5 = *p1_;
    Unk_8e2f20_Arg1_0* l2;
    l2 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8e2f20_Arg1_0_48*>(&p5->field_48)->vf2();
    }
    Unk_8def00(r2, &l2);
    Unk_8e2f20_Arg1_0* p6 = l2;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8e2f20_Arg1_0_48*>(&p6->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_785960(*p1_);
    if (r2 == nullptr) {
        return;
    }
    r2->vf0();
    p0->vf3(r2, 0x18, 8);
}
