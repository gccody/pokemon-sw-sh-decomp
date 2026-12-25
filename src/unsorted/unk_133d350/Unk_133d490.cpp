// Scope: common
//
// The start of the report's app (0x710133d490).
#include "contents/common/app_start.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

// The holders of the report's files and what's made of them (0x480 bytes).
class Unk_23c1480 : public Unk_236d3d8 {};
class Unk_23c1440 : public Unk_236d3d8 {};
class Unk_23983c0 : public Unk_236d3d8 {};
struct alignas(16) Unk_1340a40_Files {
    explicit Unk_1340a40_Files(Unk_239a418_Allocator* allocator)
        : field_440(allocator),
          field_448(0),
          field_450(0),
          field_458(0),
          field_460(0),
          field_468(0),
          field_470(false) {}

    Unk_23c1480 field_0[2];
    Unk_23c1440 field_220;
    Unk_23983c0 field_330;
    Unk_239a418_Allocator* field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    bool field_470;
};
PKMN_SIZE_ASSERT(Unk_1340a40_Files, 0x480);
PKMN_OFFSET_ASSERT(Unk_1340a40_Files, field_440, 0x440);

// Destroys them (0x710133e930) and loads them (0x7101340a40).
void Unk_133e930(void* files);
void Unk_1340a40(void* files, void* heap);
template <>
inline void Unk_23f4660_Deleter::operator()(Unk_1340a40_Files* files) const {
    Unk_133e930(files);
    field_0->vf3(reinterpret_cast<u64>(files), field_8, field_10);
}

class Unk_2431618 : public Unk_23f4660 {
public:
    void Unk_SetField620(Unk_Ref ref) { field_620 = ref; }

    u8 _5d0[0x620 - 0x5d0];
    Unk_Ref field_620;
};
PKMN_OFFSET_ASSERT(Unk_2431618, field_620, 0x620);

struct Unk_133d490_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x708 - 0x550];
    Unk_Ref field_708;
    Unk_239a418_Ref<Unk_2431618> field_710;
    std::unique_ptr<Unk_1340a40_Files, Unk_23f4660_Deleter> field_718;
};
PKMN_OFFSET_ASSERT(Unk_133d490_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_133d490_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_133d490_Self, field_718, 0x718);

void Unk_133d7f0(void* app);
Unk_239a418_Allocator* Unk_e7c160(void* app);

// 0x710133d490
void Unk_133d490(Unk_133d490_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0xc00000);
    Unk_133d7f0(self);
    static_cast<void>(Unk_Ref(self->field_2b8.m_ptr));
    Unk_78f240(self);
    Unk_78f150(self);
    self->field_710 = Unk_AddView<Unk_2431618>(self, "ViewReport");
    UNK_CHECK(self->field_710.m_ptr != nullptr);
    self->field_710.m_ptr->Unk_SetField620(self->field_708);
    self->field_718 = Unk_2771620_MakeUnique<Unk_1340a40_Files>(Unk_e7c160(self), Unk_e7c160(self));
    Unk_1340a40(self->field_718.get(), Unk_e7c160(self));
    Unk_LoadMessages(self, Unk_5cfad0_Literal("common/report.dat").Unk_5cfad0());
}
