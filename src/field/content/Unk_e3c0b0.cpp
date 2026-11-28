// Scope: common
// A class on Unk_239a4c0 that holds bin/field/param/pokecenter/recovery.bin
// (Unk_23f16c8, named after its vtable; Unk_23d1860's shape, src/battle/
// battle_engine/Unk_b573d0.cpp): its constructor and destructors (its key
// function: the vtable, the D0 and the thunks are emitted here), what loads
// the file into its holder, and a lookup in the file's FlatBuffers tables
// (unsorted/Unk_Table.h). Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "field/content/Unk_e3b230.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

class Unk_23f16c8 : public Unk_239a4c0 {
public:
    Unk_23f16c8();
    ~Unk_23f16c8() override;

    u64 field_58;
    Unk_236d618 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23f16c8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f16c8, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_23f16c8, 0x170);

// The object the holder loads (as Unk_ead240_Data, src/unsorted/
// Unk_ead240.cpp): whether the file is in (+0x170) and the file (+0x190).
class Unk_e3c0b0_Data : public Unk_239a418 {
public:
    u8 _60[0x110];
    bool field_170;
    u8 _171[0x1f];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e3c0b0_Data, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e3c0b0_Data, field_190, 0x190);

// The file's name (src/field/content/Unk_e3bd20.cpp).
extern Unk_11069b0_String Unk_27dff10 __attribute__((visibility("hidden")));

// Loads the data `name` names (0x71005dd790, not decompiled).
Unk_239a418_Ref<Unk_239a418> Unk_5dd790(void* loader,
                                        u32 arg1,
                                        const Unk_23f4660_Name& name,
                                        u32 arg3,
                                        void* heap,
                                        void* arg5);
// Registers a holder of the object with it (0x71005e2930, not decompiled).
void Unk_5e2930(Unk_239a418* object, void* holder, bool arg);
// What loads the data (0x71024ba738).
extern void* Unk_24ba738;
// 0x71008c2c10 (not decompiled): the name of a file.
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);
// 0x7100c50b30 (not decompiled): an entry of the object at 0x71027e06a0.
void* Unk_c50b30(void* self, s32 index);
extern void* Unk_27e06a0;

// 0x7100e3c0b0
Unk_23f16c8::Unk_23f16c8() {}

// 0x7100e3c160, thunk 0x7100e3c230, D0 0x7100e3c300, its thunk 0x7100e3c3d0
Unk_23f16c8::~Unk_23f16c8() {}

// 0x7100e3c4a0: loads the file into the holder.
void Unk_e3c4a0(Unk_23f16c8* self, void* heap) {
    Unk_23f4660_Name name = Unk_8c2c10(Unk_27dff10);
    void* arg = Unk_c50b30(Unk_27e06a0, 5);
    Unk_236d618& holder = self->field_60;
    holder.field_8 = Unk_5dd790(Unk_24ba738, 1, name, 0, heap, arg);
    Unk_239a418_Ref2<Unk_239a418> data(holder.field_8);
    if (data.m_ptr) {
        if (holder.field_10.field_0 || holder.field_90.field_0)
            Unk_5e2930(data.m_ptr, &holder, true);
    }
}

// Whether an entry whose u32 field 8 is `kind` passes `mode`.
static inline bool Unk_e3c600_Passes(u32 kind, s32 mode) {
    if (mode == 0) {
        return kind != 2;
    }
    if (mode == 1) {
        return kind != 1;
    }
    if (mode == 2) {
        return kind == 0;
    }
    return true;
}

// 0x7100e3c600: field 0xa of the first entry of the file's root whose u32
// fields 6 and 4 are `key1` and `key2` and whose u32 field 8 passes `mode`,
// null if it isn't stored or there is none.
// NON_MATCHING: ordering. The loop is unswitched on `mode` as in the original
// (0, 1, the rest), but in the third copy the original tests `mode == 2`
// before it reads field 8; here field 8 is read first. Reading it only where
// it's tested keeps clang from unswitching more than once, and computing the
// end before the loop adds an instruction (the vector's data pointer folded
// into it).
const void* Unk_e3c600(Unk_23f16c8* self, u32 key1, u16 key2, s32 mode) {
    const u8* buffer = static_cast<Unk_e3c0b0_Data*>(self->field_60.field_8.m_ptr)->field_190;
    const Unk_e3b230_Tables* tables =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(buffer), 4);
    const u8* data = tables->Data();
    for (const u8* it = data; it < data + tables->m_size * sizeof(u32); it += sizeof(u32)) {
        const Unk_Table* entry =
            reinterpret_cast<const Unk_Table*>(it + *reinterpret_cast<const u32*>(it));
        if (entry->Get<u32>(6, 0) != key1 || entry->Get<u32>(4, 0) != key2) {
            continue;
        }
        if (!Unk_e3c600_Passes(entry->Get<u32>(8, 0), mode)) {
            continue;
        }
        return entry->GetPointer<void>(0xa);
    }
    return nullptr;
}
