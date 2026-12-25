// Scope: common
// A game object with two groups of holders (Unk_c5c850), two holders on
// their own, a mutex and references: its destructor, which lets go of the
// files that are in before the members go. Placeholder names: rename once
// the class is known.
#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_c5d4a0.h"

// The object a holder loads, with whether the file is in.
class Unk_c53f50_Data : public Unk_239a418 {
public:
    u8 _60[0x110];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_c53f50_Data, field_170, 0x170);

// Whether a set's files are in, and what lets go of them.
bool Unk_c556e0(void* a0);
void Unk_c557e0(void* a0);
void Unk_c54770(u64 a0);

// Whether the holder's file is in. The reference is read as one to the
// file's class: the original doesn't share its address with the ones the
// functions below use.
inline bool Unk_c53f50_HasFile(const Unk_236d3d8& holder) {
    Unk_c53f50_Data* data =
        reinterpret_cast<const Unk_239a418_Ref<Unk_c53f50_Data>&>(holder.field_8).m_ptr;
    return data && data->field_170;
}

inline void Unk_c53f50_Release(Unk_236d3d8& holder) {
    if (holder.field_8.m_ptr)
        Unk_5e2bc0(holder.field_8.m_ptr, &holder);
    holder.field_8.Reset();
}

struct Unk_c549d0 {
    ~Unk_c549d0();

    Unk_239a418_Ref<Unk_239a418> field_0[14];
};
static_assert(sizeof(Unk_c549d0) == 0x70, "Unk_c549d0");

class Unk_c53f50_Mutex {
public:
    ~Unk_c53f50_Mutex() { nn::os::FinalizeMutex(&field_0); }

    nn::os::MutexType field_0;
};

// vtable 0x71023dc5b8.
class Unk_23dc5b8 : public Unk_239a418 {
public:
    ~Unk_23dc5b8() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    // 0x7100c5c740 (thunks 0x7100c5c830/0x7100c5c840)
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    static bool Unk_HasFiles(Unk_c5c850& sets) {
        for (Unk_c5d4a0& set : sets.field_0) {
            if (!Unk_c556e0(&set))
                return false;
        }
        return true;
    }
    static void Unk_Release(Unk_c5c850& sets) {
        for (Unk_c5d4a0& set : sets.field_0)
            Unk_c557e0(&set);
    }
    bool Unk_HasFiles() const {
        return Unk_c53f50_HasFile(field_a000) && Unk_c53f50_HasFile(field_a110);
    }
    void Unk_Release() {
        Unk_c53f50_Release(field_a110);
        Unk_c53f50_Release(field_a000);
    }

    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u8 _78[0x28];
    Unk_c5c850 field_a0;
    Unk_c5c850 field_5050;
    Unk_239f128 field_a000;
    Unk_239f128 field_a110;
    void* field_a220;
    void* field_a228;
    u8 _a230[0xa38];
    Unk_c549d0 field_ac68;
    Unk_c53f50_Mutex field_acd8;
    Unk_239a418_Ref<Unk_239a418> field_acf8;
    Unk_239a418_Ref<Unk_239a418> field_ad00;
};
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_5050, 0x5050);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a000, 0xa000);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a220, 0xa220);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_ac68, 0xac68);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_ad00, 0xad00);

// 0x7100c53f50
// (thunks 0x7100c54b40/0x7100c54b50, D0 0x7100c54b60, its thunks
// 0x7100c54b70/0x7100c54b80)
Unk_23dc5b8::~Unk_23dc5b8() {
    if (Unk_HasFiles(field_a0))
        Unk_Release(field_a0);
    if (Unk_HasFiles(field_5050))
        Unk_Release(field_5050);
    if (Unk_HasFiles())
        Unk_Release();
    Unk_c54770(reinterpret_cast<u64>(this));
    for (u32 i = 0; i < 14; ++i)
        field_ac68.field_0[i].Reset();
    field_a228 = nullptr;
    field_a220 = nullptr;
}

// 0x7100c549d0
Unk_c549d0::~Unk_c549d0() {}
