// Scope: common
#include <string.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_c49fc0_Path.h"

class Unk_239e300;
struct Unk_5e3870;

struct Unk_bc5750_Item : Unk_239a418 {
    u8 _60[0x44];
    bool field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bc5750_Item, field_a4, 0xa4);
struct Unk_bc5750_Items {
    u8 _0[0x100];
    Unk_239a418_Ref<Unk_bc5750_Item>* field_100;
    u64 field_108;
};
struct Unk_bc5750_Node {
    Unk_bc5750_Node* field_0;
    u8 _8[0x10];
    Unk_bc5750_Items* field_18;
};
struct Unk_bc5750_Data {
    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);
    Unk_5e3870& operator=(const Unk_5e3870& other) {
        Unk_239a418* object = other.field_8.m_ptr;
        field_0 = other.field_0;
        if (object != nullptr)
            static_cast<Unk_239a458*>(object)->vf4();
        Unk_239a418* old = field_8.m_ptr;
        field_8.m_ptr = object;
        if (old != nullptr)
            static_cast<Unk_239a458*>(old)->vf5();
        return *this;
    }
    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
struct Unk_bc5750_View {
    u8 _0[0x98];
    void* field_98;
    u8 _a0[0x80];
    Unk_bc5750_Node* field_120;
    u8 _128[0x28];
    void* field_150;
    u8 _158[0x58];
    Unk_236d3d8 field_1b0;
    u8 _2c0[0x4d0];
    Unk_5e3870 field_790;
    s32 field_7a0;
};
PKMN_OFFSET_ASSERT(Unk_bc5750_View, field_790, 0x790);
struct Unk_bc5750_Self {
    u8 _0[0x290];
    void* field_290;
    u8 _298[0x20];
    Unk_bc5750_View* field_2b8;
    u32 field_2c0;
    u32 field_2c4;
    u8 _2c8[0x60];
    Unk_239a418_Ref<Unk_239a418> field_328;
    u8 _330[0x18];
    Unk_5dd790_File* field_348;
};
PKMN_OFFSET_ASSERT(Unk_bc5750_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_bc5750_Self, field_348, 0x348);
Unk_d0c0_String Unk_96cde0(const char*, const char*);
void Unk_eafd60(void*);
bool Unk_eb1820(void*);
void Unk_bc6020(void*);
void Unk_ee3bd0();
void Unk_140beb0(void*, s32, bool);

struct Unk_bc5750_Path {
    template <u32 N>
    explicit Unk_bc5750_Path(const char (&path)[N]) {
        if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this) Unk_5e20_Path(Unk_96cde0(Unk_239a578, path), 0);
        } else {
            const char* chars = path;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    ~Unk_bc5750_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }
    u64 field_0[6];
};
inline bool Unk_bc5750_Ready(const Unk_bc5750_View* view) {
    for (Unk_bc5750_Node* node = view->field_120; node != nullptr; node = node->field_0) {
        Unk_bc5750_Items* items = node->field_18;
        for (auto* it = items->field_100; it != items->field_100 + items->field_108; ++it) {
            Unk_239a418_Ref<Unk_bc5750_Item> item(it->m_ptr);
            if (!item.m_ptr->field_a4)
                return false;
        }
    }
    return true;
}

// 0x7100bc5750
void Unk_bc5750(void* a0) {
    Unk_bc5750_Self* self = static_cast<Unk_bc5750_Self*>(a0);
    switch (self->field_2c4) {
        case 0:
            self->field_2b8->field_7a0 = -1;
            Unk_5dd790_Request<Unk_239e300>(
                self->field_2b8->field_1b0,
                Unk_bc5750_Path("bin/demo/res/system_resource/camera/screen_paste_cam.gfbcam")
                    .Name(),
                self->field_290);
            break;
        case 2:
            Unk_eafd60(self->field_2b8->field_150);
            if (!Unk_eb1820(self->field_2b8->field_150))
                return;
            if (!Unk_bc5750_Ready(self->field_2b8))
                return;
            Unk_bc6020(self);
            Unk_ee3bd0();
            self->field_2c0 = 2;
            self->field_2c4 = 1;
            return;
        case 1: {
            Unk_5dd790_File* file = self->field_348;
            bool waiting = file != nullptr && file->field_170 == 0;
            Unk_5dd790_File* camera =
                static_cast<Unk_5dd790_File*>(self->field_2b8->field_1b0.field_8.m_ptr);
            if (camera == nullptr)
                return;
            if (camera->field_170 == 0 || waiting)
                return;
            if (file != nullptr) {
                Unk_5e3870 data(file, static_cast<const u8*>(file->field_190));
                self->field_2b8->field_790 = data;
            }
            Unk_140beb0(self->field_2b8->field_98, -1, true);
            self->field_328.Reset();
            break;
        }
        default:
            return;
    }
    ++self->field_2c4;
}
