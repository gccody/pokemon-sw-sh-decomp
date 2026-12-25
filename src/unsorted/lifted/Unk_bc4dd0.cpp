// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_14a92b0;
struct Unk_239a418_Handle;
struct Unk_ea3d10;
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
    T* Get() const { return m_ptr; }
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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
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
struct Unk_bc4dd0_Arg2_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_bc4dd0_Self_2b8 {
    u64 _0[0xe0];
    bool field_700;
    u8 _701[0xf];
    float32x4_t field_710;
    s32 field_720;
};
PKMN_OFFSET_ASSERT(Unk_bc4dd0_Self_2b8, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_bc4dd0_Self_2b8, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_bc4dd0_Self_2b8, field_720, 0x720);
struct Unk_bc4dd0_Arg1 {
    u32 _0[0x3];
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_bc4dd0_Arg1, field_c, 0xc);
struct Unk_bc4dd0_Self {
    u64 _0[0x57];
    Unk_bc4dd0_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_bc4dd0_Self, field_2b8, 0x2b8);
struct Unk_bc4dd0_S0 {
    u64 _0[0x6c];
    float32x4_t field_360;
};
PKMN_OFFSET_ASSERT(Unk_bc4dd0_S0, field_360, 0x360);
struct Unk_bc4dd0_Arg2_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bc4dd0_Arg2_0, field_50, 0x50);
struct Unk_23d4470 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d9430 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_23d9370 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};
struct Unk_bea040_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bea040_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2d0];
    u32 field_368;
    u8 _36c[0xc];
    u32 field_378;
    u8 _37c[0x5];
    u8 field_381;
    u8 field_382;
    u8 field_383;
    u8 _384[0x2];
    u8 field_386;
};
PKMN_OFFSET_ASSERT(Unk_bea040_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bea040_Self_0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bea040_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_bea040_Self_0, field_381, 0x381);
PKMN_OFFSET_ASSERT(Unk_bea040_Self_0, field_382, 0x382);
PKMN_OFFSET_ASSERT(Unk_bea040_Self_0, field_383, 0x383);
PKMN_OFFSET_ASSERT(Unk_bea040_Self_0, field_386, 0x386);
struct Unk_bea040_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bea040_S0, field_48, 0x48);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_14a8fd0(void*);
bool Unk_c182b0(void*, u64);
u32 Unk_14a92b0_getField78(const Unk_14a92b0*);
void Unk_14a92d0(void*, bool, bool);
bool Unk_ea4760(const void*, u64);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
void Unk_c18230(Unk_23d9690*, u64);
extern void* Unk_24ba608;

// 0x7100bc4dd0
void Unk_bc4dd0(void* a0, void* a1, void* a2) {
    Unk_bc4dd0_Self* self = static_cast<Unk_bc4dd0_Self*>(a0);
    Unk_bc4dd0_Arg1* p1_ = static_cast<Unk_bc4dd0_Arg1*>(a1);
    Unk_bc4dd0_Arg2_0** p2_ = static_cast<Unk_bc4dd0_Arg2_0**>(a2);
    Unk_239a418_Type* r0 = reinterpret_cast<Unk_bc4dd0_Arg2_0_50*>(&(*p2_)->field_50)->vf0();
    Unk_239a418_Type* p0 = Unk_23d9430::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == nullptr) {
            Unk_239a418_Type* r1 =
                reinterpret_cast<Unk_bc4dd0_Arg2_0_50*>(&(*p2_)->field_50)->vf0();
            Unk_239a418_Type* p2 = Unk_23d9370::Unk_GetType();
            Unk_239a418_Type* p3 = r1;
            for (;;) {
                if (p3 == nullptr) {
                    return;
                }
                if (p3 == p2) {
                    break;
                }
                Unk_239a418_Type* p4 = p3->field_0;
                p3 = p4;
            }
            Unk_bc4dd0_Self_2b8* p5 = self->field_2b8;
            if (p5->field_720 >= p1_->field_c) {
                return;
            }
            p5->field_700 = false;
            memset(&self->field_2b8->field_710, 0, 0x10);
            self->field_2b8->field_720 = -1;
            return;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p6 = p1->field_0;
        p1 = p6;
    }
    Unk_bc4dd0_Arg2_0_50* p7 = reinterpret_cast<Unk_bc4dd0_Arg2_0_50*>(&(*p2_)->field_50);
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23d9430::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    Unk_bc4dd0_S0* p10;
    for (;;) {
        if (p9 == nullptr) {
            p10 = nullptr;
            break;
        }
        if (p9 == p8) {
            p10 = reinterpret_cast<Unk_bc4dd0_S0*>(reinterpret_cast<u64>(p7) - 0x50);
            break;
        }
        Unk_239a418_Type* p11 = p9->field_0;
        p9 = p11;
    }
    Unk_bc4dd0_Self_2b8* p12 = self->field_2b8;
    if (p12->field_720 > p1_->field_c) {
        return;
    }
    p12->field_700 = true;
    self->field_2b8->field_710 = p10->field_360;
    self->field_2b8->field_720 = p1_->field_c;
}

// 0x7100bea040
void Unk_bea040(void* a0) {
    Unk_bea040_Self_0** self = static_cast<Unk_bea040_Self_0**>(a0);
    Unk_bea040_Self_0* p0 = *self;
    Unk_bea040_S0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        p1 = Unk_Copied(reinterpret_cast<Unk_bea040_S0**>(
            reinterpret_cast<u8*>(l0.m_ptr) + 0x2c8)[static_cast<u8>(p0->field_378 + 0xe2)]);
    }
    Unk_14a8fd0(p1);
    if (p0->field_381 != 0) {
        bool v0;
        if (p0->field_386 != 0) {
            bool r0;
            {
                Unk_239a418_Ref<Unk_23d9690> l1 =
                    p0->field_90 != nullptr
                        ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                        : Unk_239a418_Ref<Unk_23d9690>();
                r0 = Unk_c182b0(l1.m_ptr, 0xeb1355810f366f62);
            }
            v0 = r0;
        } else {
            v0 = false;
        }
        if (!v0) {
            u32 v1 = p0->field_368;
            u32 v2;
            switch (v1) {
                case 0: {
                    u32 r1 = Unk_14a92b0_getField78(reinterpret_cast<const Unk_14a92b0*>(p1));
                    if (r1 != 6 &&
                        Unk_14a92b0_getField78(reinterpret_cast<const Unk_14a92b0*>(p1)) != 7) {
                        break;
                    }
                    if (p0->field_383 != 0) {
                        Unk_14a92d0(p1, true, true);
                        v2 = 1;
                    } else {
                        v2 = 1;
                    }
                    p0->field_368 = v2;
                    break;
                }
                case 1: {
                    if (p0->field_382 != 0 &&
                        !Unk_ea4760(static_cast<const void*>(Unk_ea3d10_getField70Ptr(
                                        static_cast<Unk_ea3d10*>(Unk_24ba608))),
                                    0x3000000000000)) {
                        break;
                    }
                    {
                        Unk_239a418_Ref<Unk_23d9690> l2 =
                            p0->field_90 != nullptr
                                ? Unk_Lock<Unk_23d9690>(
                                      static_cast<Unk_239a418_Handle*>(p0->field_90))
                                : Unk_239a418_Ref<Unk_23d9690>();
                        Unk_23d9690* p2 = l2.m_ptr;
                        Unk_5cfaf0_Name l4 = Unk_5cfad0_Literal("message_wait").Unk_5cfad0();
                        Unk_c18230(p2, l4.field_0);
                    }
                    v2 = 2;
                    p0->field_368 = v2;
                    break;
                }
            }
        }
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_bea040_S1*>(&p1->field_48)->vf3();
}
