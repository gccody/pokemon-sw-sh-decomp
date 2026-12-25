// Scope: common
// Reads the tips' document and makes a page's picture (Unk_eb9930 asks for
// its file). Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"

struct Unk_eb9750_File {
    u8 _0[0x170];
    bool field_170;  // loaded
    u8 _171[0xf];
    size_t field_180;  // the data's size
    u8 _188[0x8];
    const void* field_190;  // the data
};
PKMN_OFFSET_ASSERT(Unk_eb9750_File, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_eb9750_File, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_eb9750_File, field_190, 0x190);

struct Unk_eb9750_Tips {
    u8 _0[0x68];
    Unk_eb9750_File* field_68;
    u8 _70[0x100];
    Unk_1106320_Node field_170;  // "tipsdata"
};
PKMN_OFFSET_ASSERT(Unk_eb9750_Tips, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eb9750_Tips, field_170, 0x170);

class Unk_23a14a8 : public Unk_239a418 {};
// 0x7100c47a90 (src/gflib3/new/Unk_c448b0.cpp)
extern template Unk_23a14a8* Unk_New::Create<Unk_23a14a8>(Unk_239a418_Allocator*);

struct Unk_eb9750_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_eb9750_Tips* field_60;
    u8 _68[0x18];
    Unk_236d3d8 field_80;  // the picture's holder
    Unk_239a418_Ref<Unk_23a14a8> field_190;
    s32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_eb9750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eb9750_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_eb9750_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_eb9750_Self, field_198, 0x198);

struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_1106200_set(Unk_1106200* self, const Unk_1106200_arg1* value);
bool Unk_1106220(void* node);
void Unk_687680(void* self, void* holder);
void Unk_687770(void* self);
void Unk_eb98a0(void* self);
bool Unk_eb9930(void* self);

// The tips' document, once its file is loaded.
static inline bool Unk_Read(Unk_eb9750_Tips* tips) {
    if (Unk_1106220(&tips->field_170))
        return true;
    Unk_eb9750_File* file = tips->field_68;
    if (!file || !file->field_170)
        return false;
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    Unk_1106320_Node data = root.Unk_11063e0("tipsdata");
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&tips->field_170),
                    reinterpret_cast<const Unk_1106200_arg1*>(&data));
    return true;
}

// 0x7100eb9750: whether it is done.
bool Unk_eb9750(void* a0) {
    Unk_eb9750_Self* self = static_cast<Unk_eb9750_Self*>(a0);
    switch (self->field_198) {
        case 1:
            if (!Unk_Read(self->field_60))
                break;
            Unk_eb98a0(self);
            if (Unk_eb9930(self))
                self->field_198 = 2;
            else
                self->field_198 = 3;
            break;
        case 2: {
            Unk_eb9750_File* file =
                reinterpret_cast<Unk_eb9750_File*>(self->field_80.field_8.m_ptr);
            if (!file || !file->field_170)
                break;
            self->field_190 =
                Unk_239a418_Ref<Unk_23a14a8>(Unk_New().Create<Unk_23a14a8>(self->field_8));
            Unk_687680(self->field_190.m_ptr, &self->field_80);
            Unk_687770(self->field_190.m_ptr);
            self->field_198 = 3;
            break;
        }
    }
    return self->field_198 == 3;
}
