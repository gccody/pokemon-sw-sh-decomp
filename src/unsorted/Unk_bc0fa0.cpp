// Scope: common
//
// Hands a demo to the object that plays it (the class of vtable 0x71023d40f8):
// the demo's archive and its script are asked for, and what the demo was made
// with goes into the object's stage. Placeholder names: rename once the
// classes are known.
#include <stdio.h>
#include <string.h>

#include <new>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_c49fc0_Path.h"
#include "unsorted/unk_133d350/Unk_13a4f20.h"

Unk_d0c0_String Unk_76d200(const char* a, const char* b);
void Unk_c160c0(void* self, void* pair, void* params);
void Unk_c17320(void* self, void* params);

struct Unk_bc80f0 {
    bool field_0;
};
extern template Unk_bc80f0& Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>::operator[](s32&&);
extern template Unk_bc80f0& Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>::operator[](const s32&);

// The demo's script (0x710140ae90, src/unsorted/lifted).
class alignas(16) Unk_2438308 : public Unk_239a418 {
public:
    Unk_2438308(void* heap, void* path, u64 a2, void* a3);

    u8 _60[0x2f0 - sizeof(Unk_239a418)];
};
PKMN_SIZE_ASSERT(Unk_2438308, 0x2f0);

namespace {

// The path of a file as a name.
struct Unk_bc0fa0_Path {
    explicit Unk_bc0fa0_Path(const char* path) {
        if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this) Unk_5e20_Path(Unk_76d200(Unk_239a578, path), 0);
        } else {
            const char* chars = path;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    ~Unk_bc0fa0_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};

struct Unk_bc0fa0_String : Unk_11069b0_String {
    u64 field_10;
    void* field_18;
};

// A demo's parameters (Unk_c1b890 reads them from the list).
struct Unk_bc0fa0_Demo {
    Unk_bc0fa0_String field_0;   // its name
    Unk_bc0fa0_String field_20;  // its path
    u64 field_40;                // how much memory it needs
    bool field_48;               // whether it can be skipped
    Unk_bc0fa0_String field_50;  // its archive
};

struct Unk_bc0fa0_Stage : Unk_239a418 {
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
    u8 _88[8];
    Unk_239a418_Allocator* field_90;
    Unk_239a418_Ref<Unk_2438308> field_98;
    u8 _a0[0x3e8 - 0xa0];
    Unk_13a4f20_Entry field_3e8[12];
    Unk_239a418_Ref<Unk_239a418> field_598[20];
    Unk_239a418_Ref<Unk_239a418> field_638[20];
    Unk_239a418_Ref<Unk_239a418> field_6d8[4];
};
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Stage, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Stage, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Stage, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Stage, field_6d8, 0x6d8);

struct Unk_bc0fa0_Self {
    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x298 - 0x10];
    u64 field_298;
    u8 _2a0[0x2b8 - 0x2a0];
    Unk_239a418_Ref<Unk_bc0fa0_Stage> field_2b8;
    u32 field_2c0;
    u32 field_2c4;
    Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4> field_2c8;
    u8 _2c8[0x330 - 0x2c8 - sizeof(Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>)];
    bool field_330;
    u8 _331[0x340 - 0x331];
    Unk_236d618 field_340;
};
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_bc0fa0_Self, field_340, 0x340);

struct Unk_bc0fa0_Pair {
    u64 field_0;
    u64 field_8;
};

}  // namespace

// 0x7100bc0fa0
void Unk_bc0fa0(void* a0, void* a1, void* a2) {
    Unk_bc0fa0_Self* self = static_cast<Unk_bc0fa0_Self*>(a0);
    const Unk_bc0fa0_Demo& demo = *static_cast<const Unk_bc0fa0_Demo*>(a1);
    const Unk_13a4f20& params = *static_cast<const Unk_13a4f20*>(a2);
    Unk_bc0fa0_Pair pair = {self->field_2b8.m_ptr->field_80, self->field_2b8.m_ptr->field_78};
    Unk_c160c0(self->field_2b8.m_ptr, &pair, a2);
    Unk_c17320(self->field_2b8.m_ptr, a2);
    if (demo.field_50.field_0 != 0x83d72eaa5aa1a7bb) {
        char path[0x100];
        snprintf(path, sizeof(path), "bin/archive/demo/%s.gfpak", demo.field_50.field_8);
        Unk_bc0fa0_Path name(path);
        Unk_5dd790_Request(self->field_340, name.Name(), self->field_8);
    }
    {
        Unk_bc0fa0_Stage* stage = self->field_2b8.m_ptr;
        Unk_239a418_Allocator* heap = stage->field_90;
        Unk_c49fc0_Path name(demo.field_20);
        self->field_2b8.m_ptr->field_98 =
            Unk_239a418_Ref<Unk_2438308>(Unk_New().Create<Unk_2438308>(
                heap, stage->field_90, &name.Name(), u64(self->field_298), nullptr));
    }
    for (u32 i = 0; i < 12; i++)
        self->field_2b8.m_ptr->field_3e8[i] = params.field_28[i];
    for (u32 i = 0; i < 20; i++)
        self->field_2b8.m_ptr->field_598[i] = params.field_1d8[i];
    for (u32 i = 0; i < 20; i++)
        self->field_2b8.m_ptr->field_638[i] = params.field_278[i];
    for (u32 i = 0; i < 4; i++)
        self->field_2b8.m_ptr->field_6d8[i] = params.field_410[i];
    auto& flags = self->field_2c8;
    // All 30: the last is a member of its own (Unk_13a4f20.h).
    const Unk_13a4f20_Value* values = params.field_318;
    for (u32 i = 0; i < 30; i++) {
        Unk_13a4f20_Value value = values[i];
        if (value.field_0 == -1)
            continue;
        flags[value.field_0].field_0 = value.field_4;
        if (value.field_0 >= 1000 && value.field_0 < 2000)
            flags[value.field_0 + 1000].field_0 = !value.field_4;
    }
    self->field_330 = params.field_40d;
    self->field_2c0 = 1;
    self->field_2c4 = 0;
}
