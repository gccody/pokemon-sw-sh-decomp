// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239f910_Base;
struct Unk_5cfaf0_Name;
struct Unk_765a90;
struct Unk_765ae0;
struct Unk_7c2da0;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67be60;
struct Unk_14d2440_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_14d2440_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_14d2440_Self_17d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d2440_Self {
    u64 _0[0x1];
    Unk_14d2440_Self_8* field_8;
    u8 _10[0x17c0];
    Unk_67be60* field_17d0;
    Unk_67be60* field_17d8;
};
PKMN_OFFSET_ASSERT(Unk_14d2440_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d2440_Self, field_17d0, 0x17d0);
PKMN_OFFSET_ASSERT(Unk_14d2440_Self, field_17d8, 0x17d8);
struct Unk_14d6570_Local50_0;
struct Unk_14d6570_Local50_20;
struct Unk_14d6570_Local50 {
    Unk_14d6570_Local50_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14d6570_Local50_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14d6570_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14d6570_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d6570_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14d6570_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14d6570_Local50, field_20, 0x20);
struct Unk_14d6570_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d6570_Local50_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14d6570_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6570_Local50_0, field_48, 0x48);
struct Unk_14d6570_Local50_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6570_Local50_20, field_48, 0x48);
struct Unk_14d6770_Local50_0;
struct Unk_14d6770_Local50_20;
struct Unk_14d6770_Local50 {
    Unk_14d6770_Local50_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14d6770_Local50_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14d6770_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14d6770_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d6770_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14d6770_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14d6770_Local50, field_20, 0x20);
struct Unk_14d6770_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d6770_Local50_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14d6770_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6770_Local50_0, field_48, 0x48);
struct Unk_14d6770_Local50_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6770_Local50_20, field_48, 0x48);
struct Unk_14d7a00_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14d7a00_Self, field_78, 0x78);
struct Unk_239a418;
struct Unk_14d9ee0_Local50_18;
struct Unk_14d9ee0_Local50 {
    Unk_239a418* field_0;
    u8 _8[0x10];
    Unk_14d9ee0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Local50, field_18, 0x18);
struct Unk_14d9ee0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c4ef0_List;
struct Unk_14d9ee0_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x10];
    s32 field_b8;
    u8 _bc[0xa4];
    u32 field_160;
    u8 _164[0x1c];
    u64 field_180;
    Unk_23c4ef0_List* field_188;
    Unk_239a418* field_190;
};
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Self, field_190, 0x190);
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
};
struct Unk_5cfad0_Literal {
    Unk_14d9ee0_Local50 Unk_5cfad0() const;
};
struct Unk_14d9ee0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_14d9ee0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d9ee0_Local50_18, field_48, 0x48);
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_2444280 : Unk_23daca0 {
    ~Unk_2444280();
    Unk_2444280();
    u8 _20[0x8];
    u8 field_28[0x50];
    u64 field_78;
    u8 field_80[0x18];
    u64 field_98;
    u8 field_a0[0x18];
    u64 field_b8;
    u8 field_c0[0x18];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2444280, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2444280, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2444280, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2444280, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2444280, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2444280, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2444280, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2444280, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2444280, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2444280, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2444280, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2444280, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2444280, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2444280, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2444280, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2444280, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2444280, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2444280, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2444280, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2444280, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2444280, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2444280, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2444280, field_1c0, 0x1c0);
struct Unk_24442c0 {
    Unk_24442c0();
};
struct Unk_14ddee0_S2 {
    virtual void vf0();
};
struct Unk_14ddee0_S3;
struct Unk_14ddee0_S1 {
    u64 _0[0x1];
    Unk_14ddee0_S2* field_8;
    Unk_14ddee0_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_14ddee0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ddee0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ddee0_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ddee0_S1, field_20, 0x20);
struct Unk_14ddee0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14ddee0_S0 {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_14ddee0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14ddee0_S0, field_98, 0x98);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_14d2630(void*);
void Unk_14d2780(void*);
void Unk_14d3580(void*);
extern u32 Unk_2771620;
Unk_14d6570_Local50 Unk_14b1a10(u64, bool);
void Unk_14d6620(void*, void*, bool);
Unk_14d6770_Local50 Unk_14b1a60(u64, bool, u32);
u32 Unk_765520(void*);
void Unk_14d7670(void*, f32, u32);
u32 Unk_7651c0(void*);
bool Unk_765a90_call(const Unk_765a90*);
void Unk_14ab040(u64, const u64&, bool);
void* Unk_8f3180(void*, void*);
void Unk_14d5b10(void*, void*, void*, bool, u32, u32);
Unk_14d9ee0_Local50 Unk_14d6af0(u64, void*, u32, u32, u32, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2443f18 __attribute__((visibility("hidden")));
u32 Unk_765ae0_call(const Unk_765ae0*, u8);
void Unk_14daf40(void*, u32, u32);
u32 Unk_765b70(u64, u32);
void Unk_7c2da0_set(Unk_7c2da0*);
bool Unk_7c2db0(void*, u32);
extern void* Unk_27d21c0;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_2444280*>(this))->Unk_e7b5e0(nullptr);
}

// 0x71014d2440
void Unk_14d2440(void* a0) {
    Unk_14d2440_Self* self = static_cast<Unk_14d2440_Self*>(a0);
    Unk_14d2440_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_67be60* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_67be60(0xd);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_14d2440_Self_17d0_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p1 = self->field_17d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14d2440_Self_17d0_48*>(&p1->field_48)->vf3();
        self->field_17d0 = nullptr;
    }
    self->field_17d0 = r1;
    u32 v1 = Unk_2771620;
    Unk_14d2440_Self_8* p2 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p2);
    ++r2->field_80;
    Unk_67be60* r3 = p2->vf2(0x80, 8);
    if (r3 == nullptr) {
        p2->vf23();
    }
    new (r3) Unk_67be60(4);
    r3->field_8 = p2;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_14d2440_Self_17d0_48*>(&r3->field_48)->vf2();
    }
    Unk_67be60* p3 = self->field_17d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14d2440_Self_17d0_48*>(&p3->field_48)->vf3();
        self->field_17d8 = nullptr;
    }
    self->field_17d8 = r3;
    Unk_14d2630(self);
    Unk_14d2780(self);
    Unk_14d3580(self);
}

// 0x71014d6570
u64 Unk_14d6570(void* a0, bool a1) {
    Unk_14d6570_Local50 l0 =
        Unk_14b1a10(reinterpret_cast<u64>("bin/appli/icon_type/bin/type_dummy.arc"), true);
    Unk_14d6620(a0, &l0, (a1 & 1) != 0);
    if (l0.field_18 != 0) {
        Unk_14d6570_Local50_0* p0 = l0.field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_14d6570_Local50_0_48*>(&p0->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_14d6570_Local50_20* p1 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_10 = "";
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_14d6570_Local50_20_48*>(&p1->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

// 0x71014d6770
u64 Unk_14d6770(void* a0, bool a1, u32 a2) {
    Unk_14d6770_Local50 l0 =
        Unk_14b1a60(reinterpret_cast<u64>("bin/appli/icon_type/bin/type_dummy.arc"), true, a2);
    Unk_14d6620(a0, &l0, (a1 & 1) != 0);
    if (l0.field_18 != 0) {
        Unk_14d6770_Local50_0* p0 = l0.field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_14d6770_Local50_0_48*>(&p0->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_14d6770_Local50_20* p1 = l0.field_20;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    l0.field_0 = nullptr;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_14d6770_Local50_20_48*>(&p1->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

// 0x71014d7a00
void Unk_14d7a00(void* a0) {
    Unk_14d7a00_Self* self = static_cast<Unk_14d7a00_Self*>(a0);
    f32 v0 = static_cast<f32>(Unk_765520(self->field_78));
    Unk_14d7670(self, v0, Unk_7651c0(self->field_78));
}

// 0x71014d87a0
void Unk_14d87a0(void* a0, void* a1, u64 a2, u64 a3, void* a4, void* a5, bool a6) {
    void** p1_ = static_cast<void**>(a1);
    void** p4_ = static_cast<void**>(a4);
    void** p5_ = static_cast<void**>(a5);
    u64 l1;
    u64 l0;
    l0 = a3;
    l1 = a2;
    void* p0 = *p4_;
    if (p0 == nullptr || a2 == 0xcbf29ce484222645 || a2 == 0) {
        return;
    }
    void* p1 = *p5_;
    bool r0 = Unk_765a90_call(static_cast<const Unk_765a90*>(p1));
    if (!r0 && !(a6 & 1) && Unk_765520(*p5_) != 0) {
        if (a3 == 0xcbf29ce484222645) {
            return;
        }
        if (a3 == 0) {
            return;
        }
        void* p2 = *p1_;
        Unk_14ab040(reinterpret_cast<u64>(p2), *&l0, 0);
    } else {
        void* p3 = *p1_;
        void* r1 = Unk_8f3180(p3, &l1);
        void* p4 = *p4_;
        void* p5 = *p5_;
        Unk_14d5b10(p4, p5, r1, (a6 & 1) != 0, 0, 0);
        u64 v0 = l0;
        if (v0 == 0xcbf29ce484222645) {
            return;
        }
        if (v0 == 0) {
            return;
        }
        void* p6 = *p1_;
        Unk_14ab040(reinterpret_cast<u64>(p6), *&l0, 1);
    }
}

// 0x71014d9ee0
u64 Unk_14d9ee0(void* a0, u32 a1, u32 a2) {
    Unk_14d9ee0_Self* self = static_cast<Unk_14d9ee0_Self*>(a0);
    u32 v0 = a1 - a2;
    s32 v1 = self->field_b8;
    u32 v2 = (static_cast<s32>(a1 - a2) < 0 ? -v0 : v0) / static_cast<u32>(v1 > 1 ? v1 : 1);
    Unk_14d9ee0_Local50 l0;
    new (&l0) Unk_14d9ee0_Local50(Unk_14d6af0(self->field_180, self->field_a0, a1, 0x64, a2,
                                              static_cast<s32>(v2) > 1 ? v2 : 1));
    Unk_239a418* p0 = self->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d9ee0_Self_190_48*>(&p0->field_48)->vf3();
        self->field_190 = nullptr;
    }
    Unk_239a418* p1 = l0.field_0;
    self->field_190 = p1;
    self->field_188->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(p1), 0);
    self->field_160 = a2;
    new (&l0) Unk_14d9ee0_Local50((&Unk_2443f18)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14d9ee0_Local50_18* p2 = l0.field_18;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_14d9ee0_Local50_18_48*>(&p2->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}

// 0x71014db370
void Unk_14db370(void* a0, void* a1, u32 a2) {
    u32 r0 = Unk_765ae0_call(static_cast<const Unk_765ae0*>(a1), static_cast<u8>(a2));
    Unk_14daf40(a0, r0, Unk_765b70(reinterpret_cast<u64>(a1), a2));
}

// 0x71014dd9b0
Unk_2444280::Unk_2444280() : Unk_23daca0() {
    new (reinterpret_cast<Unk_24442c0*>(field_28)) Unk_24442c0();
    void* p1 = field_80;
    field_78 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_a0;
    field_98 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_c0;
    field_b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_1b8 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1c0));
}

// 0x71014ddee0
bool Unk_14ddee0(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_14ddee0_S0* p0 =
            reinterpret_cast<Unk_14ddee0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_98 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0xa0, 0)) != 0) {
                u32 v2 = p0->field_90;
                if (v2 >= 2) {
                    abort();
                }
                Unk_14ddee0_S1* p1 = reinterpret_cast<Unk_14ddee0_S1*>(
                    static_cast<u8*>(Unk_27d21c0) + (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_98 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}
