// Scope: common
//
// Loads the models of the sky a weather needs, and makes the object that shows each once all of
// them are in. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5dd790.h"

class Unk_23a1db8;
class Unk_23c1a68 : public Unk_239a418 {};
extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

struct Unk_e48510_Callable {
    void* field_0;
    u8 _8[0x78];
};
// A file and what waits for it.
struct Unk_e48510_File {
    bool IsLoaded() const {
        const Unk_5dd790_File* file = static_cast<const Unk_5dd790_File*>(field_8.m_ptr);
        return file != nullptr && file->field_170;
    }

    void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_e48510_Callable field_10;
    Unk_e48510_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_e48510_File, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_e48510_File, 0x110);

struct Unk_e48510_Name {
    u8 _0[0x18];
    void* field_18;
    u8 _20[0x10];
};
struct Unk_e48510_Settings {
    u8 _0[0x85];
    bool field_85;
};
struct Unk_e48510_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x60];
    Unk_e48510_Settings* field_70;
    u8 _78[0x138];
    Unk_e48510_Name field_1b0[4];
    u8 _270[0xa51];
    bool field_cc1;
    bool field_cc2;
    bool field_cc3;
    u8 _cc4[0x2c];
    u32 field_cf0;  // the step
    u8 _cf4[0x147c];
    Unk_e48510_File field_2170[4];
    u8 _25b0[0x10];
    Unk_239a418_Ref<Unk_23c1a68> field_25c0[4];
};
PKMN_OFFSET_ASSERT(Unk_e48510_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e48510_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e48510_Self, field_cc1, 0xcc1);
PKMN_OFFSET_ASSERT(Unk_e48510_Self, field_cf0, 0xcf0);
PKMN_OFFSET_ASSERT(Unk_e48510_Self, field_2170, 0x2170);
PKMN_OFFSET_ASSERT(Unk_e48510_Self, field_25c0, 0x25c0);

struct Unk_e48510_Global {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
extern Unk_e48510_Global* Unk_24ba5a8;

struct Unk_e48510_Pair {
    u64 field_0;
    u64 field_8;
};
void Unk_ea0fd0(u64 from, void* to);
void Unk_ea9cc0(void* object, void* nodes);
u32 Unk_eaf6b0(bool);
void Unk_e48a40(void*, u32);

namespace {
inline void Unk_PlaceOf(Unk_e48510_Pair& place, const Unk_239a418_Ref<Unk_239a418>& where) {
    place = {};
    Unk_239a418_Ref<Unk_239a418> object(where);
    Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &place);
}
inline void Unk_LoadFile(Unk_e48510_Self* self, s32 index) {
    if (self->field_1b0[index].field_18 != nullptr)
        Unk_5dd790_Request<Unk_23a1db8>(
            self->field_2170[index],
            reinterpret_cast<const Unk_23f4660_Name&>(self->field_1b0[index]), self->field_8);
}
inline bool Unk_IsReady(const Unk_e48510_Self* self, s32 index) {
    return self->field_1b0[index].field_18 == nullptr || self->field_2170[index].IsLoaded();
}
inline bool Unk_IsBig(bool isDocked) {
    const u32 kind = Unk_eaf6b0(isDocked);
    return kind == 2 || kind == 3;
}
inline void Unk_Show(Unk_e48510_Self* self, s32 index, const bool& isHeld, Unk_e48510_Pair& place) {
    if (!self->field_2170[index].IsLoaded())
        return;
    Unk_23c1a68* object = Unk_New().Create<Unk_23c1a68>(self->field_8);
    self->field_25c0[index] = Unk_239a418_Ref<Unk_23c1a68>(object);
    Unk_ea9cc0(object, &place);
    if (!isHeld || Unk_IsBig(self->field_70->field_85))
        Unk_e48a40(self, index);
}
}  // namespace

// 0x7100e48510
bool Unk_e48510(Unk_e48510_Self* self) {
    if (self->field_cf0 == 0) {
        Unk_LoadFile(self, 0);
        Unk_LoadFile(self, 1);
        Unk_LoadFile(self, 2);
        Unk_LoadFile(self, 3);
        self->field_cf0 = 1;
    }
    if (self->field_cf0 == 1) {
        Unk_e48510_Pair place;
        Unk_PlaceOf(place, Unk_24ba5a8->field_60);
        if (!Unk_IsReady(self, 0) || !Unk_IsReady(self, 1) || !Unk_IsReady(self, 2) ||
            !Unk_IsReady(self, 3))
            return false;
        Unk_Show(self, 0, self->field_cc1, place);
        Unk_Show(self, 2, self->field_cc2, place);
        Unk_Show(self, 3, self->field_cc3, place);
        self->field_cf0 = 2;
    }
    return true;
}
