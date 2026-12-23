// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1377ba0;
struct Unk_1377ba0_arg1;
struct Unk_1377ba0_arg2;
struct Unk_1377d30;
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_f248d0;
struct Unk_f280f0;
struct Unk_ffa4b0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_f2e130_Local28_0;
struct Unk_f2e130_Local28 {
    Unk_f2e130_Local28() {}
    Unk_f2e130_Local28(const Unk_f2e130_Local28&);
    Unk_f2e130_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f2e130_Local28, field_0, 0x0);
struct Unk_f2e130_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f2e130_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f2e130_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f2e130_Self_60, field_b0, 0xb0);
struct Unk_f2e130_Local38_0;
struct Unk_f2e130_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f2e130_Local38_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f2e130_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f2e130_Local28_0, field_60, 0x60);
struct Unk_f2e130_Self {
    u64 _0[0xc];
    Unk_f2e130_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f2e130_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f2e130_Self, field_100, 0x100);
struct Unk_f2e130_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f2e130_Local38_0, field_48, 0x48);
struct Unk_f30de0_Self_68_60_10;
struct Unk_f30de0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_f30de0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Self_68_60, field_10, 0x10);
struct Unk_f30de0_Local48;
struct Unk_24ba4e0_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f30de0_Local48 vf2();
};
struct Unk_f30de0_Local48 {
    Unk_f30de0_Local48() {}
    Unk_f30de0_Local48(const Unk_f30de0_Local48&);
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f30de0_Local48, field_4, 0x4);
struct Unk_f30de0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f30de0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f30de0_Self_68;
struct Unk_f30de0_Self_a8;
struct Unk_f30de0_Self {
    u64 _0[0xd];
    Unk_f30de0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x28];
    Unk_f30de0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f30de0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f30de0_Self, field_a8, 0xa8);
struct Unk_f30de0_Self_a8_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f30de0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_f30de0_Self_68 {
    u64 _0[0xc];
    Unk_f30de0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3a];
    Unk_24ba4e0_Data_0_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d0, 0x1d0);
struct Unk_f30de0_Self_68_60_10 {
    u64 _0[0x3];
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Self_68_60_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f30de0_Self_68_60_10, field_1c, 0x1c);
struct Unk_f30de0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_S0, field_48, 0x48);
struct Unk_f30de0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_S2, field_48, 0x48);
struct Unk_f30de0_Self_a8_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Self_a8_5d0, field_60, 0x60);
struct Unk_f30de0_Self_a8 {
    u64 _0[0xba];
    Unk_f30de0_Self_a8_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Self_a8, field_5d0, 0x5d0);
struct Unk_f30de0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f30de0_Local48_0, field_48, 0x48);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f34b50_Self_88_618;
struct Unk_f34b50_Self_88 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x328];
    void* field_5e0;
    void* field_5e8;
    u8 _5f0[0x10];
    void* field_600;
    u8 _608[0x8];
    u32 field_610;
    u8 _614[0x4];
    Unk_f34b50_Self_88_618* field_618;
    bool field_620;
};
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self_88, field_620, 0x620);
struct Unk_f34b50_Local28 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f34b50_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f34b50_Local28, field_4, 0x4);
struct Unk_f34b50_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_f34b50_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f34b50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f34b50_Self, field_90, 0x90);
struct Unk_f34b50_Self_88_618 {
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
};
struct Unk_24ba5a8_Data_0_90_48 {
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
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba708_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_108, 0x108);
void Unk_e833a0(Unk_23f4760*, const char*);
Unk_f2e130_Local28 Unk_e7eb10(u64, u32);
void Unk_f248f0(void*, u64, u64, void*, u32);
bool Unk_eb8e80(u64);
void Unk_ffa4b0_set(Unk_ffa4b0*, u32, u64);
struct Unk_2432a18 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<void> Unk_f1f030(void*);
void Unk_1377ba0_call(Unk_1377ba0*, const Unk_1377ba0_arg1*, const Unk_1377ba0_arg2*);
void Unk_1377d30_set(Unk_1377d30*);
void Unk_f33060(void*, u64, bool, bool, bool);
extern Unk_24ba668_Data_0* Unk_24ba668;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_f28e60(void*);
bool Unk_f2db90(void*);
void Unk_f2de00(void*, bool, bool);
bool Unk_f2ded0(void*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e1a00(void*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_f24f00(void*, u32);
void Unk_f28270(void*, u32);
void Unk_14e1a30(u64, bool);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_f248d0_set(const Unk_f248d0*, bool);
void Unk_f29990(void*, u32);
void Unk_f280f0_set(const Unk_f280f0*, bool);
void Unk_f25360(u64, u8, u32);
void Unk_14e0990(void*);
extern Unk_24ba708_Data_0* Unk_24ba708;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100f2e130
void Unk_f2e130(void* a0, u32 a1) {
    Unk_f2e130_Self* self = static_cast<Unk_f2e130_Self*>(a0);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100),
               !(a1 & 1) ? "anime_net_off" : "anime_net_on");
    Unk_f2e130_Local28 l0 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_f2e130_Local38_0* p0 = l0.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f2e130_Local38_0_48*>(&p0->field_48)->vf2();
    }
    Unk_f2e130_Local28_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f2e130_Local28_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_f2e130_Local38_0* l1;
    l1 = p0;
    u64 v0 = a1 & 1 ? 0x8c173dc0b3f40488 : 0x4f2904608ddc4c6;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f2e130_Local38_0_48*>(&p0->field_48)->vf2();
    }
    Unk_f248f0(self, v0, 0x8ed2da9135e89f43, &l1, 1);
    Unk_f2e130_Local38_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f2e130_Local38_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f2e130_Local38_0_48*>(&p0->field_48)->vf3();
}

// 0x7100f30de0
void Unk_f30de0(void* a0) {
    Unk_f30de0_Self* self = static_cast<Unk_f30de0_Self*>(a0);
    if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    Unk_ffa4b0_set(static_cast<Unk_ffa4b0*>(Unk_24ba668->field_c0), 1, 0);
    Unk_f30de0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_f30de0_Self_68_60_10* p3 = p0->field_10;
    Unk_f30de0_Local48 l0 = Unk_24ba4e0->field_1d0->vf2();
    Unk_f30de0_Local48_0* p4 = *reinterpret_cast<Unk_f30de0_Local48_0**>(&l0);
    Unk_f30de0_S0* p6;
    if (p4 != nullptr) {
        Unk_f30de0_S0* p5 = Unk_LockWith<Unk_f30de0_S0, Unk_2432a18::Unk_GetType>(p4);
        p6 = p5;
    } else {
        p6 = nullptr;
    }
    {
        Unk_239a418_Ref<void> l1 = Unk_f1f030(p3);
        l0.field_0 = p3->field_1c;
        l0.field_4 = p3->field_18;
        Unk_1377ba0_call(reinterpret_cast<Unk_1377ba0*>(p6),
                         reinterpret_cast<const Unk_1377ba0_arg1*>(&l1),
                         reinterpret_cast<const Unk_1377ba0_arg2*>(&l0));
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f30de0_S1*>(&p6->field_48)->vf3();
    }
    Unk_f30de0_S2* p8;
    if (p4 != nullptr) {
        Unk_f30de0_S2* p7 = Unk_LockWith<Unk_f30de0_S2, Unk_2432a18::Unk_GetType>(p4);
        p8 = p7;
    } else {
        p8 = nullptr;
    }
    Unk_1377d30_set(reinterpret_cast<Unk_1377d30*>(p8));
    Unk_f30de0_S3* p9 = reinterpret_cast<Unk_f30de0_S3*>(&p8->field_48);
    if (p8 != nullptr) {
        p9->vf3();
    }
    self->field_7c = 0xf;
    reinterpret_cast<Unk_f30de0_Self_a8_5d0_60*>(&self->field_a8->field_5d0->field_60)->vf1(1);
    Unk_f33060(self, 0x262115b41ac82de3, false, false, true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f30de0_Local48_0_48*>(&p4->field_48)->vf3();
}

// 0x7100f34b50
void Unk_f34b50(void* a0) {
    Unk_f34b50_Self* self = static_cast<Unk_f34b50_Self*>(a0);
    Unk_f28e60(self->field_90);
    Unk_24ba708_Data_0* p0 = Unk_24ba708;
    bool r0 = Unk_f2db90(p0->field_108);
    Unk_f34b50_Self_88* p1 = self->field_88;
    Unk_f34b50_Local28 l0;
    if (r0) {
        Unk_f2de00(p1, true, Unk_f2ded0(p0->field_108));
    } else {
        void* p2;
        if (p1->field_620 != 0) {
            p1->field_620 = 0;
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p1->field_100), "anime_new_out");
            p2 = p1->field_100;
        } else {
            p2 = p1->field_100;
        }
        *reinterpret_cast<u64*>(&l0) = 0xaa9746b0d29093b6;
        Unk_e83c60(reinterpret_cast<u64>(p2),
                   Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1->field_2b0),
                               *reinterpret_cast<u64*>(&l0)));
        Unk_14e1a00(p1->field_600, p1->field_620);
    }
    Unk_f34b50_Self_88* p3 = self->field_88;
    Unk_14e1a00(p3->field_5e0, 0);
    Unk_14e1a00(p3->field_5e8, 0);
    if (self->field_80 == 1) {
        self->field_80 = 0;
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
        Unk_f24f00(self->field_88, self->field_80);
        Unk_f28270(self->field_90, self->field_80);
        Unk_f34b50_Self_88* p4 = self->field_88;
        p4->field_618->vf10();
        Unk_14e1a00(p4->field_618, 1);
        Unk_14e1a30(reinterpret_cast<u64>(p4->field_618), 1);
        Unk_f34b50_Self_88_618* p5 = p4->field_618;
        u32 v0 = p4->field_610;
        l0.field_0 = 0;
        l0.field_4 = v0;
        Unk_14e6550(reinterpret_cast<u64>(p5), &l0, 1, 0);
        Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(self->field_88), true);
        Unk_f29990(self->field_90, 0);
        Unk_f280f0_set(static_cast<const Unk_f280f0*>(self->field_90), false);
        Unk_f25360(reinterpret_cast<u64>(self->field_88), 1, 0);
    }
    Unk_24ba5a8_Data_0_90* p6 = Unk_24ba5a8->field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
    }
    void* p7 = p6->field_60->field_630;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
    }
    Unk_14e0990(p7);
}
