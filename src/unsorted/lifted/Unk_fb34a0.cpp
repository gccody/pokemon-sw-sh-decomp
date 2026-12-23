// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14e6d50;
struct Unk_23f4760;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_fb34a0_Self_6c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb34a0_Self_60;
struct Unk_fb34a0_Self_4c8;
struct Unk_fb34a0_Self_528;
struct Unk_239a418;
struct Unk_fb34a0_Self_6c8;
struct Unk_fb34a0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_fb34a0_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x210];
    Unk_fb34a0_Self_4c8* field_4c8;
    u8 _4d0[0x58];
    Unk_fb34a0_Self_528* field_528;
    u8 _530[0xa8];
    u8 field_5d8[0x30];
    u8 field_608[0x30];
    u8 field_638[0x30];
    u8 field_668[0x54];
    u32 field_6bc;
    Unk_239a418* field_6c0;
    Unk_fb34a0_Self_6c8* field_6c8;
    u64 field_6d0;
    Unk_fb34a0_Self_6c8* field_6d8;
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6bc, 0x6bc);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6e1, 0x6e1);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self, field_6e2, 0x6e2);
struct Unk_fb34a0_Self_4c8 {
    u64 _0[0x79];
    bool field_3c8;
    u8 _3c9[0x17];
    u8 field_3e0[0x3e0];
    u8 field_7c0[0x3e0];
    u8 field_ba0[0x3e0];
    u8 field_f80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_4c8, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_4c8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_4c8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_4c8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_4c8, field_f80, 0xf80);
struct Unk_fb34a0_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb34a0_Self_6c8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_6c8, field_58, 0x58);
struct Unk_fb34a0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_60, field_b0, 0xb0);
struct Unk_fb34a0_Local38_0 {
    u64 _0[0xc];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fb34a0_Local38_0, field_60, 0x60);
struct Unk_fb34a0_Self_528_180;
struct Unk_fb34a0_Self_528 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    Unk_fb34a0_Self_528_180* field_180;
};
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_528, field_180, 0x180);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_fb34a0_Self_528_180 {
    u64 _0[0x7a];
    u8 field_3d0[0x3d0];
    u8 field_7a0[0x3d0];
    u8 field_b70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_528_180, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_528_180, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_fb34a0_Self_528_180, field_b70, 0xb70);
struct Unk_fb78a0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x5e0];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_fb78a0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb78a0_Self_0, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_fb78a0_Self_0, field_6e1, 0x6e1);
PKMN_OFFSET_ASSERT(Unk_fb78a0_Self_0, field_6e2, 0x6e2);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_239a418_Ref<Unk_fb34a0_Local38_0> Unk_e7eb10(u64, u32);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
Unk_fb34a0_Self_6c8* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void Unk_fb39c0(void*, u32);
void Unk_fb7240(void*, void*);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
extern u8 Unk_1f28ff0 __attribute__((visibility("hidden")));
extern u8 Unk_1f28ff8 __attribute__((visibility("hidden")));
extern u8 Unk_1f29000 __attribute__((visibility("hidden")));
extern u8 Unk_1f29008 __attribute__((visibility("hidden")));
extern u8 Unk_1f29010 __attribute__((visibility("hidden")));
extern u8 Unk_1f29018 __attribute__((visibility("hidden")));
extern u8 Unk_1f29020 __attribute__((visibility("hidden")));
extern u8 Unk_1f29028 __attribute__((visibility("hidden")));
extern u8 Unk_1f292b0 __attribute__((visibility("hidden")));
extern u8 Unk_1f292a8 __attribute__((visibility("hidden")));
void* Unk_e84190(Unk_23f4760*, const u64&);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_14e6550(u64, void*, bool, bool);
extern u8 Unk_1f29110 __attribute__((visibility("hidden")));

// 0x7100fb34a0
void Unk_fb34a0(void* a0) {
    Unk_fb34a0_Self* self = static_cast<Unk_fb34a0_Self*>(a0);
    Unk_fb34a0_Self_60* p0 = self->field_60;
    u64 v0 = p0->field_b0;
    if (v0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1 = self->field_6bc;
    u64 l1;
    Unk_239a418_Ref<Unk_fb34a0_Local38_0> l0 = Unk_e7eb10(v0, v1);
    Unk_fb34a0_Local38_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_239a418* p2 = p1->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fb34a0_Self_6c0_48*>(&p2->field_48)->vf2();
    }
    Unk_239a418* p3 = self->field_6c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fb34a0_Self_6c0_48*>(&p3->field_48)->vf3();
        self->field_6c0 = nullptr;
    }
    self->field_6c0 = p2;
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p4 = self->field_2b0;
    void* p5 = self->field_8;
    Unk_fb34a0_Self_4c8* p6 = self->field_4c8;
    l1 = 0xf8a3e620cc9bebab;
    u64 r0 = Unk_8f3180(p4, &l1);
    if (r0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14ba7b0(p6, reinterpret_cast<u64>(p5), r0, 0);
    void* p7 = self->field_2b0;
    l1 = 0x7e6cbae97572dde8;
    u64 r1 = Unk_8f3180(p7, &l1);
    if (r1 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14ba7b0(p6->field_3e0, reinterpret_cast<u64>(p5), r1, 0);
    void* p8 = self->field_2b0;
    l1 = 0x8ad37a611a964b15;
    u64 r2 = Unk_8f3180(p8, &l1);
    if (r2 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14ba7b0(p6->field_7c0, reinterpret_cast<u64>(p5), r2, 0);
    void* p9 = self->field_2b0;
    l1 = 0x6dfe69df808e8a52;
    u64 r3 = Unk_8f3180(p9, &l1);
    if (r3 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14ba7b0(p6->field_ba0, reinterpret_cast<u64>(p5), r3, 0);
    void* p10 = self->field_2b0;
    l1 = 0x1203fcd9a4117a7f;
    u64 r4 = Unk_8f3180(p10, &l1);
    if (r4 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14ba7b0(p6->field_f80, reinterpret_cast<u64>(p5), r4, 0);
    p6->field_3c8 = false;
    Unk_fb34a0_Self_528* p11 = Unk_Copied(self->field_528);
    void* p12 = self->field_2b0;
    void* p13 = self->field_8;
    u64 r5 = Unk_8f3180(p12, &Unk_1f28ff0);
    Unk_fb34a0_Self_528_180* p14 = p11->field_180;
    Unk_14ba7b0(p14, reinterpret_cast<u64>(p13), r5, 1);
    if (p11 != nullptr) {
        reinterpret_cast<Unk_fb34a0_Self_528_48*>(&p11->field_48)->vf3();
    }
    Unk_fb34a0_Self_528* p15 = Unk_Copied(self->field_528);
    void* p16 = self->field_2b0;
    void* p17 = self->field_8;
    u64 r6 = Unk_8f3180(p16, &Unk_1f28ff8);
    Unk_fb34a0_Self_528_180* p18 = p15->field_180;
    Unk_14ba7b0(p18->field_3d0, reinterpret_cast<u64>(p17), r6, 1);
    if (p15 != nullptr) {
        reinterpret_cast<Unk_fb34a0_Self_528_48*>(&p15->field_48)->vf3();
    }
    Unk_fb34a0_Self_528* p19 = Unk_Copied(self->field_528);
    void* p20 = self->field_2b0;
    void* p21 = self->field_8;
    u64 r7 = Unk_8f3180(p20, &Unk_1f29000);
    Unk_fb34a0_Self_528_180* p22 = p19->field_180;
    Unk_14ba7b0(p22->field_7a0, reinterpret_cast<u64>(p21), r7, 1);
    if (p19 != nullptr) {
        reinterpret_cast<Unk_fb34a0_Self_528_48*>(&p19->field_48)->vf3();
    }
    Unk_fb34a0_Self_528* p23 = Unk_Copied(self->field_528);
    void* p24 = self->field_2b0;
    void* p25 = self->field_8;
    u64 r8 = Unk_8f3180(p24, &Unk_1f29008);
    Unk_fb34a0_Self_528_180* p26 = p23->field_180;
    Unk_14ba7b0(p26->field_b70, reinterpret_cast<u64>(p25), r8, 1);
    if (p23 != nullptr) {
        reinterpret_cast<Unk_fb34a0_Self_528_48*>(&p23->field_48)->vf3();
    }
    void* p27 = self->field_2b0;
    Unk_fb34a0_Self_6c8* r9 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p27),
                                          *reinterpret_cast<u64*>(&Unk_1f29010));
    self->field_6c8 = r9;
    if (r9 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p28 = self->field_2b0;
    l1 = 0x10b6e7f4edda052e;
    u64 r10 = Unk_8f3180(p28, &l1);
    self->field_6d0 = r10;
    if (r10 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p29 = self->field_2b0;
    Unk_fb34a0_Self_6c8* r11 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p29),
                                           *reinterpret_cast<u64*>(&Unk_1f29018));
    self->field_6d8 = r11;
    if (r11 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_239a418* p30 = self->field_6c0;
    Unk_8f19b0(self->field_100, *reinterpret_cast<u64*>(&Unk_1f29020),
               Unk_239a418_Ref<Unk_239a418>(p30), *reinterpret_cast<u64*>(&Unk_1f29028), 0xa);
    Unk_fb39c0(self, 1);
    void* p31 = self->field_8;
    Unk_fb7240(self->field_5d8, p31);
    Unk_fb7240(self->field_608, p31);
    Unk_fb7240(self->field_638, p31);
    Unk_fb7240(self->field_668, p31);
    void* p32 = self->field_2b0;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p32), *reinterpret_cast<u64*>(&Unk_1f292b0))
        ->field_58_0 = false;
    self->field_6e0 = false;
    u64 r12 = Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100),
                         *reinterpret_cast<u64*>(&Unk_1f292a8));
    bool v2 = self->field_6e0;
    Unk_14e1a30(r12, (self->field_6e1 & v2 & self->field_6e2) != 0);
    bool v3 = self->field_6e1;
    bool v4 = self->field_6e2;
}

// 0x7100fb78a0
bool Unk_fb78a0(void* a0) {
    Unk_fb78a0_Self_0** self = static_cast<Unk_fb78a0_Self_0**>(a0);
    Unk_fb78a0_Self_0* p0 = *self;
    p0->field_6e0 = true;
    u64 r0 = Unk_e84310(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                        *reinterpret_cast<u64*>(&Unk_1f292a8));
    bool v0 = p0->field_6e0;
    bool v1 = p0->field_6e1;
    s32 v2 = v1 & v0;
    bool v3 = p0->field_6e2;
    Unk_14e1a30(r0, (v2 & v3) != 0);
    void* r1 = Unk_e84190(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                          *reinterpret_cast<u64*>(&Unk_1f29110));
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(r1));
    Unk_14e6550(reinterpret_cast<u64>(r1), &l0, true, false);
    return true;
}
