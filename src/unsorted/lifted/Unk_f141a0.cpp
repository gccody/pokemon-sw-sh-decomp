// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23f4660;
struct Unk_7847d0;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_f141a0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f141a0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f141a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f141a0_Self_60;
struct Unk_23fb3d0;
struct Unk_23f6328;
struct Unk_f141a0_Self_98;
struct Unk_f141a0_Self {
    u64 _0[0xc];
    Unk_f141a0_Self_60* field_60;
    u8 _68[0x8];
    Unk_f141a0_Self_70* field_70;
    Unk_23fb3d0* field_78;
    u8 _80[0x8];
    Unk_23f6328* field_88;
    u32 field_90;
    u8 _94[0x4];
    Unk_f141a0_Self_98* field_98;
    u32 field_a0;
    bool field_a4;
    u8 _a5[0x133];
    u32* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_1d8, 0x1d8);
struct Unk_a7bb80_Views;
struct Unk_f141a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
    u8 _500[0x1b8];
    u32* field_6b8;
    Unk_f141a0_Self_98* field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60_60, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60_60, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60_60, field_6c0, 0x6c0);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fb3d0;
struct Unk_23f6328;
struct Unk_f141a0_Self_98_40 {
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
    virtual void* vf10(u32);
};
struct Unk_f141a0_Self_60 {
    u64 _0[0xc];
    Unk_f141a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60, field_60, 0x60);
struct Unk_f141a0_Self_98 {
    u64 _0[0x8];
    Unk_f141a0_Self_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_98, field_40, 0x40);
struct Unk_f141a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_70, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_f15960_Self_98_40 {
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
    virtual void* vf10(u32);
};
struct Unk_f15960_Self_1d8 {
    u64 _0[0x2b];
    u32 field_158;
    u8 _15c[0x4];
    u32 field_160;
    u32 field_164;
};
PKMN_OFFSET_ASSERT(Unk_f15960_Self_1d8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_f15960_Self_1d8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_f15960_Self_1d8, field_164, 0x164);
struct Unk_f15960_Self_98 {
    u64 _0[0x8];
    Unk_f15960_Self_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f15960_Self_98, field_40, 0x40);
struct Unk_f15960_Self {
    u64 _0[0x13];
    Unk_f15960_Self_98* field_98;
    u8 _a0[0x138];
    Unk_f15960_Self_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f15960_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f15960_Self, field_1d8, 0x1d8);
struct Unk_f16990_Result;
struct Unk_f16990_Self_0_68_60_38;
struct Unk_f16990_Self_0_68_60 {
    virtual Unk_f16990_Result* vf0();
    u8 _8[0x30];
    Unk_f16990_Self_0_68_60_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_68_60, field_38, 0x38);
struct Unk_f16990_Self_0_98_40 {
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
    virtual void* vf10(u32);
};
struct Unk_f16990_Self_0_68 {
    u64 _0[0xc];
    Unk_f16990_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_68, field_60, 0x60);
struct Unk_f16990_Self_0_98 {
    u64 _0[0x8];
    Unk_f16990_Self_0_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_98, field_40, 0x40);
struct Unk_f16990_Self_0_1d8 {
    u64 _0[0x2b];
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_1d8, field_158, 0x158);
struct Unk_f16990_Self_0 {
    u64 _0[0xd];
    Unk_f16990_Self_0_68* field_68;
    u8 _70[0x28];
    Unk_f16990_Self_0_98* field_98;
    u8 _a0[0x138];
    Unk_f16990_Self_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0, field_1d8, 0x1d8);
struct Unk_f16990_Result {
    Unk_f16990_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Result, field_0, 0x0);
struct Unk_f16990_Self_0_68_60_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_68_60_38, field_48, 0x48);
void Unk_e806b0(Unk_23f4660*, bool, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_f11130(void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
u32 Unk_764b40(Unk_239a418*);
u32 Unk_766da0(void*, u8, void*, void*, void*);
void Unk_12fafe0(void*, u32, void*);
Unk_f16990_Result* Unk_f0e420();
void Unk_1313580(void*, u32, void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);

// 0x7100f141a0
void Unk_f141a0(void* a0) {
    Unk_f141a0_Self* self = static_cast<Unk_f141a0_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "execute");
    Unk_f141a0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    self->field_98 = p0->field_6c0;
    self->field_1d8 = p0->field_6b8;
    Unk_f141a0_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r1;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_23fb3d0* r2 = p4->field_4f8->Unk_a7bb80<Unk_23fb3d0>(Unk_5cfaf0_Name("View_Top"));
    self->field_78 = r2;
    Unk_f141a0_Self_60_60* p8 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p8->vf0();
    Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p10 = r3;
    for (;;) {
        if (p10 == p9) {
            break;
        }
        Unk_239a418_Type* p11 = p10->field_0;
        p10 = p11;
    }
    Unk_23f6328* r4 = p8->field_4f8->Unk_a7bb80<Unk_23f6328>(Unk_5cfaf0_Name("MessageView"));
    self->field_88 = r4;
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r4), true, true);
    Unk_23fb3d0* p12 = self->field_78;
    Unk_23f6328* p14;
    if (p12 != nullptr) {
        Unk_23f6328* p13 = self->field_88;
        p14 = p13;
    } else {
        p14 = nullptr;
    }
    if (p14 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_f11130(p12);
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self->field_98->field_40)) != 0) {
        u32 v0 = 0;
        Unk_f141a0_Self_98* p15;
        do {
            bool r5 = Unk_767950(self->field_98->field_40->vf10(v0), 2);
            p15 = self->field_98;
            if (!r5) {
                self->field_a0 += reinterpret_cast<u32*>(p15)[v0];
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (static_cast<u64>(v0) < static_cast<u64>(Unk_7847d0_getField88(
                                            reinterpret_cast<const Unk_7847d0*>(p15->field_40))));
    }
    bool v8;
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self->field_98->field_40)) != 0) {
        u32 v2 = 0;
        bool v3 = false;
        bool v5;
        do {
            void* r6 = self->field_98->field_40->vf10(v2);
            bool v6;
            if (!Unk_767950(r6, 2)) {
                u32 r7 = Unk_764b40(static_cast<Unk_239a418*>(r6));
                bool v4 = r7 < 0x64;
                if (r7 < 0x64) {
                    v5 = true;
                    break;
                }
                v6 = (v3 | v4) != 0;
            } else {
                v6 = v3;
            }
            u32 v7 = v2 + 1;
            v5 = v6;
            v2 = v7;
            v3 = v6;
        } while (v2 < Unk_7847d0_getField88(
                          reinterpret_cast<const Unk_7847d0*>(self->field_98->field_40)));
        if (v5) {
            v8 = self->field_a0 != 0;
        } else {
            v8 = false;
        }
    } else {
        v8 = false;
    }
    self->field_a4 = v8;
    u32 v9 = *self->field_1d8;
    u32 v10;
    switch (v9) {
        case 0: {
            v10 = 0;
            break;
        }
        case 2: {
            v10 = 0xa;
            break;
        }
        default:
            return;
    }
    self->field_90 = v10;
}

// 0x7100f15960
u32 Unk_f15960(void* a0, void* a1) {
    Unk_f15960_Self* self = static_cast<Unk_f15960_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 l0;
    for (;;) {
        void* r0 = self->field_98->field_40->vf10(self->field_1d8->field_158);
        Unk_f15960_Self_1d8* p0 = self->field_1d8;
        u32 r1 = Unk_766da0(r0, static_cast<u8>(p0->field_160), &p0->field_164, &l0, nullptr);
        if (r1 != 3) {
            switch (r1) {
                case 0: {
                    u32 v0 = l0;
                    *p1_ = v0;
                    Unk_5cfaf0_Name l1(("LEARN_SKILL"));
                    {
                        Unk_239a418_Ref<void> l2(
                            (self->field_98->field_40->vf10(self->field_1d8->field_158)));
                        Unk_12fafe0(&l1, v0, &l2);
                    }
                    return 2;
                }
                case 1:
                    *p1_ = l0;
                    return r1;
                default:
                    continue;
            }
        }
        Unk_f15960_Self_1d8* p1 = self->field_1d8;
        u32 v1 = p1->field_160;
        if (v1 ==
            Unk_764b40(static_cast<Unk_239a418*>(self->field_98->field_40->vf10(p1->field_158)))) {
            return 0;
        }
        Unk_f15960_Self_1d8* p2 = self->field_1d8;
        ++p2->field_160;
        self->field_1d8->field_164 = 0;
    }
    u32 v2 = l0;
    *p1_ = v2;
    Unk_5cfaf0_Name l3(("LEARN_SKILL"));
    Unk_239a418_Ref<void> l4((self->field_98->field_40->vf10(self->field_1d8->field_158)));
    Unk_12fafe0(&l3, v2, &l4);
    return 2;
}

// 0x7100f16990
void Unk_f16990(void* a0) {
    Unk_f16990_Self_0** self = static_cast<Unk_f16990_Self_0**>(a0);
    Unk_f16990_Self_0* p0 = *self;
    Unk_f16990_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_f16990_Result* r0 = p1->vf0();
    Unk_f16990_Result* r1 = Unk_f0e420();
    Unk_f16990_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_f16990_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_239a418_Ref<Unk_f16990_Self_0_68_60_38> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_f16990_Self_0_68_60_38>&>(p1->field_38));
    Unk_1313580(p4.m_ptr, 0, p0->field_98->field_40->vf10(p0->field_1d8->field_158));
    Unk_1315b90(p4.m_ptr, 1,
                Unk_764b40(static_cast<Unk_239a418*>(
                    p0->field_98->field_40->vf10(p0->field_1d8->field_158))),
                3, 0, 1);
}
