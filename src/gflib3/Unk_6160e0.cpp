// Scope: common
// The constructor of gflib3's drawn model (vtable 0x710239ca50). Its destructor is in
// src/unsorted/Unk_617590.cpp, and what it does with names in src/unsorted/Unk_6181a0.cpp and
// Unk_ee3500.cpp. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <atomic>
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_5e8f80.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_d0c0.h"

// The model it draws, from a file.
struct Unk_6160e0_GroupItem {
    s32 field_0;  // the mesh
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_6160e0_GroupItem, 0x8);
struct Unk_6160e0_Group {
    std::vector<Unk_6160e0_GroupItem> field_0;
    u8 _18[0x20];
};
PKMN_SIZE_ASSERT(Unk_6160e0_Group, 0x38);
struct Unk_6160e0_Material {
    u8 _0[0xa8];
    std::vector<Unk_5cfaf0_Name> field_a8;  // its numbers' names
    u8 _c0[0x4c0 - 0xc0];
};
PKMN_SIZE_ASSERT(Unk_6160e0_Material, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_6160e0_Material, field_a8, 0xa8);
class Unk_6160e0_Model : public Unk_239a418 {
public:
    u8 _60[0x290 - 0x60];
    Unk_6160e0_Material* field_290;
    u8 _298[0x2c0 - 0x298];
    std::vector<Unk_6160e0_Group> field_2c0;
};
PKMN_SIZE_ASSERT(Unk_6160e0_Model, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_6160e0_Model, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_6160e0_Model, field_2c0, 0x2c0);

// The model's materials, each with values of its own.
struct Unk_6160e0_Slot {
    u64 _0[0x19];
};
PKMN_SIZE_ASSERT(Unk_6160e0_Slot, 0xc8);
class Unk_613bd0_Slots : public Unk_23c1440 {
public:
    Unk_613bd0_Slots(const Unk_23c1460& model, Unk_239a418_Allocator* allocator);

    std::vector<Unk_6160e0_Slot, Unk_2771620_Allocator<Unk_6160e0_Slot>> field_110;
};
PKMN_SIZE_ASSERT(Unk_613bd0_Slots, 0x140);

// The model's bones.
class alignas(16) Unk_239c970 : public Unk_239a4c0 {
public:
    explicit Unk_239c970(void* model);
    ~Unk_239c970() override;

    u8 _58[0x220 - 0x58];
};
PKMN_SIZE_ASSERT(Unk_239c970, 0x220);

// Which of its meshes are shown.
class alignas(16) Unk_239c9d8 : public Unk_239a4c0 {
public:
    explicit Unk_239c9d8(void* model);
    ~Unk_239c9d8() override;

    u8 _58[0x1d0 - 0x58];
};
PKMN_SIZE_ASSERT(Unk_239c9d8, 0x1d0);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);
void Unk_615d70(void* self, u32 index, u32 value);

struct Unk_239ca40_368 {
    u64 _0[9];
};
PKMN_SIZE_ASSERT(Unk_239ca40_368, 0x48);
struct Unk_239ca40_398 {
    u32 _0[5];
};
PKMN_SIZE_ASSERT(Unk_239ca40_398, 0x14);
struct Unk_239ca40_470 {
    u64 _0[2];
};
PKMN_SIZE_ASSERT(Unk_239ca40_470, 0x10);
// An index and its value.
struct Unk_239ca40_4c8 {
    s32 field_0 = -1;
    u32 field_4 = 0;
};
PKMN_SIZE_ASSERT(Unk_239ca40_4c8, 0x8);

class Unk_239ca40 : public Unk_2399d08 {
public:
    // `model` is an Unk_23c1440: the placeholder name its callers use takes a void*.
    Unk_239ca40(void* model, u32 arg);
    ~Unk_239ca40() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;
    void vf15() override;

    // The index of a number of a material's, or -1.
    int Unk_FindNumber(u64 i, const Unk_5cfaf0_Name& name) const {
        const std::vector<Unk_5cfaf0_Name>& names =
            static_cast<const Unk_6160e0_Model*>(field_210.field_8.m_ptr)->field_290[i].field_a8;
        auto it = std::find(names.begin(), names.end(), name);
        if (it == names.end())
            return -1;
        return static_cast<int>(it - names.begin());
    }

    alignas(16) Unk_23c1440 field_100;
    Unk_613bd0_Slots field_210;
    Unk_239a4c0_Ref<Unk_239c970> field_350;
    Unk_239a418_Ref<Unk_239a418> field_358;
    Unk_239a4c0_Ref<Unk_239c9d8> field_360;
    std::vector<Unk_239ca40_368, Unk_2771620_Allocator<Unk_239ca40_368>> field_368;
    std::vector<Unk_239ca40_398, Unk_2771620_Allocator<Unk_239ca40_398>> field_398;
    Unk_239a820 field_3d0;
    std::vector<Unk_239ca40_470, Unk_2771620_Allocator<Unk_239ca40_470>> field_470;
    u8 _4a0[0x20];
    f32 field_4c0 = 0.0f;
    f32 field_4c4 = -1.0f;
    Unk_239ca40_4c8 field_4c8[4];
    Unk_Callable<> field_4f0;
};
PKMN_SIZE_ASSERT(Unk_239ca40, 0x570);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4c4, 0x4c4);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4f0, 0x4f0);

extern Unk_239a7d0* Unk_24ba728;
void Unk_616710(void* self, u32 arg);
void Unk_616b60(void* self);
void Unk_617bc0(void* self, const u64& arg);
void Unk_61b770(void* self);

extern const Unk_5cfad0_Literal Unk_239cbb8 __attribute__((visibility("hidden")));

// The next number that a model with one takes.
static std::atomic<u8> Unk_27772c0;

// 0x71006160e0; the callback's functions are 0x7100619940 to 0x71006199a0
Unk_239ca40::Unk_239ca40(void* model, u32 arg)
    : Unk_2399d08(5),
      field_100(*static_cast<const Unk_23c1440*>(model)),
      field_210(*static_cast<const Unk_23c1440*>(model), field_8) {
    field_350 = Unk_239a4c0_Ref<Unk_239c970>(Unk_New().Create<Unk_239c970>(field_8, &field_100));
    field_360 = Unk_239a4c0_Ref<Unk_239c9d8>(Unk_New().Create<Unk_239c9d8>(field_8, &field_100));
    if (arg != 0)
        Unk_616710(this, arg);
    Unk_617bc0(this, 8);
    Unk_616b60(this);
    const u64 count = field_210.field_110.size();
    for (u64 i = 0; count > i; ++i) {
        if (Unk_FindNumber(i, Unk_239cbb8.Unk_5cfad0()) >= 0) {
            field_4c4 = Unk_27772c0++;
            break;
        }
    }
    field_3d0.field_10 = [this]() {
        for (Unk_239ca40_368& item : field_368)
            Unk_61b770(&item);
    };
    Unk_24ba728->field_85b0.m_ptr->vf6(&field_3d0);
    const std::vector<Unk_6160e0_Group>& groups =
        static_cast<Unk_6160e0_Model*>(field_100.field_8.m_ptr)->field_2c0;
    const u64 n = groups.size();
    for (u64 i = 0; n > i; ++i) {
        const std::vector<Unk_6160e0_GroupItem>& meshes = groups[i].field_0;
        const u64 size = meshes.size();
        for (u64 j = 0; size > j; ++j) {
            const Unk_6160e0_GroupItem& mesh = meshes[j];
            Unk_615c50(field_360.Get(), mesh.field_0, j == 0, 2);
        }
        Unk_615d70(field_360.Get(), i, 0);
    }
}
