// Scope: common
//
// Requests the file of a view's layout, then makes the layout once it's loaded (0x7100e66f00).
// Placeholder names: rename once the classes are known.
#include "contents/trainer_license/state/Unk_14aae90.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_683670;
struct Unk_683670_arg1;
struct Unk_685230;
void Unk_683640(void* self, void* vertex, void* pixel);
void Unk_683670_set(Unk_683670* self, const Unk_683670_arg1* value);
void Unk_685230_set(Unk_685230* self, u64 value);
extern u8 Unk_1f25fc0 __attribute__((visibility("hidden")));
extern u8 Unk_1f081b0;

struct Unk_c4a100_File;
u64 Unk_14ad840(void* self, u64 allocator, void* file);
void Unk_14abc90(Unk_14aaec0_Parts* self, void* target);
void Unk_e66c80(void* self);
void Unk_eb52f0(void* self, u32 state);

// What a layout is made of: a file's (0x71014ad840 constructs it).
struct alignas(16) Unk_14ad840_Layout {
    Unk_14ad840_Layout(Unk_239a418_Allocator* allocator, void* file) {
        Unk_14ad840(this, reinterpret_cast<u64>(allocator), file);
    }
    void* field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x1d8];
};
PKMN_SIZE_ASSERT(Unk_14ad840_Layout, 0x200);
Unk_239a418_Ref<Unk_239a418> Unk_c48c70(void* layout, void* allocator);

struct Unk_ee72b0_Owner;
Unk_239a418_Ref<Unk_239a418> Unk_ee7890(const Unk_ee72b0_Owner* self);
struct Unk_24ba5a8_Type {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_88, 0x88);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_e66f00_Area {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
};

class Unk_e66f00_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    // Gives the name of the layout's file.
    virtual void vf13(Unk_23f4660_Name& name);

    Unk_239a418_Allocator* field_8;
    u8 _10[0x70];
    u32 field_80;
    Unk_5dd790_Holder field_90;
    Unk_239a418_Ref<Unk_239a418> field_1a0;
    Unk_23f4660_Name field_1a8;
    u8 _1d8[0x8];
    u8 field_1e0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_e66f00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e66f00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e66f00_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_e66f00_Self, field_1e0, 0x1e0);

// Gives each part the material.
inline void Unk_e66f00_SetMaterial(Unk_14aaec0_Parts* parts, void* material) {
    Unk_14aaec0_Table<Unk_14abaa0_Entry>& table = parts->field_140;
    for (Unk_14abaa0_Entry *e = table.data, *end = table.data + table.size; e != end; ++e) {
        auto object = e->object;
        Unk_685230_set(reinterpret_cast<Unk_685230*>(object.m_ptr),
                       reinterpret_cast<u64>(material));
    }
}

// 0x7100e66f00
bool Unk_e66f00(Unk_e66f00_Self* self) {
    switch (self->field_80) {
        case 0:
            self->vf13(self->field_1a8);
            Unk_5dd790_Request<Unk_c4a100_File>(self->field_90, self->field_1a8, self->field_8);
            self->field_80 = 1;
            return false;
        case 1: {
            const Unk_5dd790_File* file = Unk_5dd790_FileOf(self->field_90);
            if (!file || !file->field_170)
                return false;
            Unk_239a418_Allocator* allocator = self->field_8;
            Unk_239a418_Ref<Unk_239a418> layout(reinterpret_cast<Unk_239a418*>(
                Unk_New().Create<Unk_14ad840_Layout>(allocator, allocator, &self->field_90)));
            self->field_1a0 = Unk_c48c70(layout.m_ptr, self->field_8);
            Unk_683640(self->field_1e0, &Unk_1f25fc0, &Unk_1f081b0);
            const Unk_e66f00_Area area = {0, 0, 1920, 1080};
            Unk_683670_set(reinterpret_cast<Unk_683670*>(self->field_1e0),
                           reinterpret_cast<const Unk_683670_arg1*>(&area));
            Unk_14aaec0_Parts* parts = reinterpret_cast<Unk_14aaec0_Parts*>(self->field_1a0.m_ptr);
            {
                Unk_239a418_Ref<Unk_239a418> system = Unk_24ba5a8->field_88;
                Unk_239a418_Ref<Unk_239a418> view =
                    Unk_ee7890(reinterpret_cast<const Unk_ee72b0_Owner*>(system.m_ptr));
                Unk_14abc90(parts, view.m_ptr);
                Unk_e66f00_SetMaterial(parts, self->field_1e0);
            }
            Unk_e66c80(self);
            Unk_eb52f0(self, 1);
            return true;
        }
    }
    return false;
}
