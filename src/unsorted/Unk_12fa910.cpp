// Scope: common
// The numbers of places' names in the script's texts: from the zone it's in, and of the place a
// global object names.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a360_Ref.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_d0c0.h"

// vtable 0x710236d658: a loaded file, let go of with its holder
// (gflib3/Unk_239a360_Ref.h).
class Unk_236d658 : public Unk_239a360_Listener {
public:
    void vf0() override;
    virtual void vf1();

    ~Unk_236d658() { Reset(); }

    void Reset() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), this);
        Unk_239a360_Ref().Swap(field_8);
    }
    s32 Find(const Unk_5cfaf0_Name& name) const {
        if (!field_8.m_ptr)
            return -1;
        return reinterpret_cast<const Unk_239a660*>(field_8.Get())->Unk_5e7b30(name);
    }

    Unk_239a360_Ref field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d658, 0x110);

class Unk_12fa910_Tables : public Unk_239a418 {
public:
    u8 _60[0x340 - 0x60];
    Unk_1106320_Node field_340;  // the document's root
};
PKMN_OFFSET_ASSERT(Unk_12fa910_Tables, field_340, 0x340);
struct Unk_110ce80_Place {
    u8 _0[0x10];
    u64 field_10;  // the name's hash
};
PKMN_OFFSET_ASSERT(Unk_110ce80_Place, field_10, 0x10);
class Unk_110ce80_Field : public Unk_239a418 {
public:
    u8 _60[0x770 - 0x60];
    const Unk_110ce80_Place* field_770;
};
PKMN_OFFSET_ASSERT(Unk_110ce80_Field, field_770, 0x770);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_110ce80_Field> field_90;
    u8 _98[0x20];
    Unk_239a418_Ref<Unk_12fa910_Tables> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_b8, 0xb8);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
extern void* Unk_24ba688;

Unk_23f4660_Name Unk_130b6b0(void* name, u32 language);
Unk_236d658 Unk_1318f70(void* system, void* path);

static inline Unk_239a418_Ref<Unk_12fa910_Tables> Unk_GetTables() {
    return Unk_24ba5a8->field_b8;
}

// The name's hash of the place it's in.
static inline u64 Unk_GetPlace() {
    Unk_239a418_Ref<Unk_110ce80_Field> field(Unk_24ba5a8->field_90);
    return field.m_ptr->field_770->field_10;
}

// NON_MATCHING: the original has the 4 in its register before the test of the file, and picks with
// a csel. 0x710110ce80
s32 Unk_110ce80(void*) {
    const u64 label = Unk_GetPlace();
    Unk_23f4660_Name path = Unk_130b6b0(
        &const_cast<Unk_11069b0_String&>(
            static_cast<const Unk_11069b0_String&>(Unk_11069b0_String("script/place_name.dat"))),
        10);
    Unk_236d658 file = Unk_1318f70(Unk_24ba688, &path);
    const s32 index = file.Find(reinterpret_cast<const Unk_5cfaf0_Name&>(label));
    return index < 0 ? 4 : index;
}

// 0x71012fa910
s32 Unk_12fa910(void* a0) {
    const u64& zone = *static_cast<const u64*>(a0);
    Unk_12fa910_Tables* tables = Unk_GetTables().m_ptr;
    const Unk_1106320_Node table = tables->field_340.Unk_11063e0("placeTable");
    u64 label = 0xcbf29ce484222645;  // the hash of ""
    for (u64 i = 0; Unk_1106280(table) > i; ++i) {
        if (Unk_1106cd0(table.Unk_1106320(i).Unk_11063e0("zoneId"), 0) == zone) {
            label =
                Unk_1106cd0(table.Unk_1106320(static_cast<u32>(i)).Unk_11063e0("placeLabel"), 0);
            break;
        }
    }
    Unk_236d658 file =
        Unk_1318f70(Unk_24ba688,
                    &const_cast<Unk_23f4660_Name&>(static_cast<const Unk_23f4660_Name&>(Unk_130b6b0(
                        &const_cast<Unk_11069b0_String&>(static_cast<const Unk_11069b0_String&>(
                            Unk_11069b0_String("script/poke_memory_place.dat"))),
                        10))));
    return file.Find(reinterpret_cast<const Unk_5cfaf0_Name&>(label));
}

// What the numbers of each file's places start at.
extern const s32 Unk_1b133f0[4] __attribute__((visibility("hidden")));

// 0x7101300800
s32 Unk_1300800() {
    const Unk_5cfad0_Literal files[] = {"script/place_name.dat", "common/place_name_spe.dat",
                                        "common/place_name_out.dat", "common/place_name_per.dat"};
    const u64 label = Unk_GetPlace();
    for (u64 i = 0; i < 4; ++i) {
        Unk_236d658 file = Unk_1318f70(
            Unk_24ba688,
            &const_cast<Unk_23f4660_Name&>(static_cast<const Unk_23f4660_Name&>(
                Unk_130b6b0(&const_cast<Unk_5cfaf0_Name&>(
                                static_cast<const Unk_5cfaf0_Name&>(files[i].Unk_5cfad0())),
                            10))));
        if (!file.field_8.m_ptr)
            continue;
        const s32 index = file.Find(reinterpret_cast<const Unk_5cfaf0_Name&>(label));
        if (index >= 0)
            return Unk_1b133f0[i] + index;
    }
    return 4;
}
