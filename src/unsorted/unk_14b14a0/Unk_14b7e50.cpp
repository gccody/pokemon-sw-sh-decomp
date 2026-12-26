// Scope: common
//
// The message view (its layout is msg_00.bflyt): its set-up, with the names the speakers have.
#include "unsorted/unk_14b14a0/Unk_14b6680.h"

// The view's layout file (0x71024425b8, reached through the GOT).
extern const char* const Unk_24425b8;

class Unk_23a0ed0;
extern void* Unk_24ba688;
Unk_23a0ed0* Unk_1318b50(void* cache, void* name);
Unk_23f4660_Name Unk_130b6b0(void* name, u32 language);
void Unk_14b8030(void* self, u32 state);

inline Unk_23f4660_Name Unk_PathOf(const Unk_5cfaf0_Name& name, u32 language) {
    return Unk_130b6b0(const_cast<Unk_5cfaf0_Name*>(&name), language);
}
inline Unk_239a418* Unk_FileOf(void* cache, const Unk_23f4660_Name& path) {
    return reinterpret_cast<Unk_239a418*>(Unk_1318b50(cache, const_cast<Unk_23f4660_Name*>(&path)));
}

class Unk_14b7e50_View : public Unk_2441f08 {
public:
    void Unk_14b7e50(u32 state, u64 arg, const Unk_239a418_Ref<Unk_239a418>& parent);

    Unk_239a418_Ref2<Unk_239a418> field_388;  // the names' file
};
PKMN_OFFSET_ASSERT(Unk_14b7e50_View, field_388, 0x388);

// 0x71014b7e50
void Unk_14b7e50_View::Unk_14b7e50(u32 state, u64 arg, const Unk_239a418_Ref<Unk_239a418>& parent) {
    Unk_14a82b0(this, arg, Unk_239a418_Ref<Unk_239a418>(parent.Get()), Unk_c46830(Unk_24425b8),
                "msg_00.bflyt", true);
    Unk_14b8030(this, state);
    Unk_239a418_Ref2<Unk_239a418>(
        Unk_FileOf(Unk_24ba688, Unk_PathOf(Unk_5cfaf0_Name("common/namelist.dat"), 10)))
        .Swap(field_388);
}
