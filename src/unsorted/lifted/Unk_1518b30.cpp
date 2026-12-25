// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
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
struct Unk_1518b30_Local78 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1518b30_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1518b30_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1518b30_Local78, field_10, 0x10);
struct Unk_1518b30_Self_68;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_1518b30_Self_68* field_0;
    u8 _8[0x10];
};
using Unk_1518b30_Local78_ = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_1518b30_Local78_, field_0, 0x0);
struct Unk_1518b30_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1518b30_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_1518b30_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1518b30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1518b30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1518b30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1518b30_Self, field_f0, 0xf0);
struct Unk_1518b30_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1518b30_Self_68, field_48, 0x48);
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;

// 0x7101518b30
void Unk_1518b30(void* a0, void* a1) {
    Unk_1518b30_Self* self = static_cast<Unk_1518b30_Self*>(a0);
    Unk_23f4660_Name l1 =
        Unk_1306f20(Unk_5cfad0_Literal("bin/appli/pokedex/bin/encount_priority.prmb"));
    Unk_1518b30_Local78_ l2 =
        Unk_239a528_LoadNamed<Unk_2399fa8>(Unk_24ba738, 1, l1, 0, a1, nullptr);
    Unk_1518b30_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1518b30_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1518b30_Self_68* p1 = l2.field_0;
    self->field_68 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1518b30_Self_68_48*>(&p1->field_48)->vf2();
        if (self->field_70 != 0 || self->field_f0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p1), self->field_60, 1);
        }
        reinterpret_cast<Unk_1518b30_Self_68_48*>(&p1->field_48)->vf3();
    }
}
