// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b170;
struct Unk_59b1a0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_13412b0_Self {
    u64 _0[0x8d];
    void* field_468;
    bool field_470;
};
PKMN_OFFSET_ASSERT(Unk_13412b0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_13412b0_Self, field_470, 0x470);
namespace pkmn {
u8 GetVersion();
}
u64 Unk_59b170_call(const Unk_59b170*, u64);
void Unk_59b1a0_call(const Unk_59b1a0*, u64, bool);
extern u8 Unk_2431528 __attribute__((visibility("hidden")));
extern u8 Unk_2431468 __attribute__((visibility("hidden")));

// 0x71013412b0
void Unk_13412b0(void* a0, u8 a1) {
    Unk_13412b0_Self* self = static_cast<Unk_13412b0_Self*>(a0);
    u32 v0 = pkmn::GetVersion();
    void* p0 = v0 != 0x2c ? static_cast<void*>(&Unk_2431528) : static_cast<void*>(&Unk_2431468);
    u64 v1 = 0;
    u64 l1;
    do {
        void* p1 = self->field_468;
        {
            Unk_5cfaf0_Name l0 =
                reinterpret_cast<Unk_5cfad0_Literal*>(static_cast<u8*>(p0) + v1)->Unk_5cfad0();
            l1 = Unk_59b170_call(static_cast<const Unk_59b170*>(p1), reinterpret_cast<u64>(&l0));
        }
        Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(self->field_468), reinterpret_cast<u64>(&l1),
                        false);
        void* p2 = self->field_468;
        u64 l3;
        {
            Unk_5cfaf0_Name l2 =
                reinterpret_cast<Unk_5cfad0_Literal*>(
                    static_cast<u8*>(v0 == 0x2c ? static_cast<void*>(&Unk_2431528)
                                                : static_cast<void*>(&Unk_2431468)) +
                    v1)
                    ->Unk_5cfad0();
            l3 = Unk_59b170_call(static_cast<const Unk_59b170*>(p2), reinterpret_cast<u64>(&l2));
        }
        Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(self->field_468), reinterpret_cast<u64>(&l3),
                        false);
        v1 = v1 + 0x18;
    } while (v1 != 0xc0);
    if (static_cast<s8>(a1) >= 1) {
        u32 v2 = 0;
        do {
            void* p3 = self->field_468;
            {
                Unk_5cfaf0_Name l4 =
                    reinterpret_cast<Unk_5cfad0_Literal*>(static_cast<Unk_Stride<0x18>*>(p0) + v2)
                        ->Unk_5cfad0();
                l1 =
                    Unk_59b170_call(static_cast<const Unk_59b170*>(p3), reinterpret_cast<u64>(&l4));
            }
            Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(self->field_468),
                            reinterpret_cast<u64>(&l1), true);
            u32 v3 = v2 + 1;
            v2 = v3;
        } while (v2 != static_cast<u32>(static_cast<s64>(static_cast<s8>(a1)) & 0xffffffff));
    }
    void* p4 = self->field_468;
    {
        Unk_5cfaf0_Name l5(("fi_badges_complete"));
        l1 = Unk_59b170_call(static_cast<const Unk_59b170*>(p4), reinterpret_cast<u64>(&l5));
    }
    Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(self->field_468), reinterpret_cast<u64>(&l1),
                    a1 == 8);
    self->field_470 = static_cast<bool>(a1);
}
