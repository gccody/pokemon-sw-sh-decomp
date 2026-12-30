// Scope: common
// The scripts of an area: made from the area's file when it changes, those whose file exists as
// it is or as an initialising one ("init_<name>"). Placeholder names: rename once the classes are
// known.
#include <stdio.h>
#include <string.h>

#include <new>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_5e7640.h"

Unk_d0c0_String Unk_76d200(const char* a, const char* b);
void Unk_c49fc0(void* self, void* path, u32 kind);
u32 Unk_5e6280(void* path);

// The path of a file as a name (as src/unsorted/Unk_cdc500.cpp's).
struct Unk_13fd370_Path {
    explicit Unk_13fd370_Path(const char* path) {
        if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this) Unk_5e20_Path(Unk_76d200(Unk_239a578, path), 0);
        } else {
            const char* chars = path;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    ~Unk_13fd370_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};

// An area's files, by the hash of the area's name (as src/unsorted/Unk_e57690.cpp's).
struct Unk_13fd370_File {
    u8 _0[0x190];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_13fd370_File, field_190, 0x190);
struct Unk_13fd370_Area {
    u8 _0[0x20];
    Unk_13fd370_File* field_20;
};
PKMN_OFFSET_ASSERT(Unk_13fd370_Area, field_20, 0x20);

// The app's object's areas at +0x3b0 and texts at +0x668.
class Unk_13fd370_System : public Unk_239a418 {
public:
    const void* Unk_Data(const u64& area) const {
        return field_3b0.find(area)->second.field_20->field_190;
    }

    u8 _60[0x3b0 - 0x60];
    Unk_2771620_Map<u64, Unk_13fd370_Area> field_3b0;
    u8 _3e8[0x668 - 0x3b0 - sizeof(Unk_2771620_Map<u64, Unk_13fd370_Area>)];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_13fd370_System, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_13fd370_System, field_668, 0x668);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13fd370_System> field_90;
    u8 _98[0x20];
    Unk_239a418_Ref<Unk_239a418> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The text with this name: the empty one without texts.
static inline Unk_5cfaf0_Name Unk_13fd370_Text(Unk_13fd370_System* system,
                                               const Unk_5cfaf0_Name& name) {
    Unk_5e7640_String text = system->field_668 != nullptr ? system->field_668->Unk_5e7a30(name)
                                                          : Unk_5e7640_String::Empty();
    return reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0();
}

bool Unk_13fd370(void*, const Unk_5cfaf0_Name& name);
inline bool Unk_HasScript(void* self, const u64& name) {
    return Unk_13fd370(self, reinterpret_cast<const Unk_5cfaf0_Name&>(name));
}

// The tables of an area's file: a list of entries, each with a table that holds the name of a
// script.
struct Unk_13fcf70_Script : private flatbuffers::Table {
    u64 Unk_Field_6() const { return GetField<u64>(6, 0); }
};
struct Unk_13fcf70_Entry : private flatbuffers::Table {
    // As the plain table: where it's read this way the original has no test for a missing one.
    const flatbuffers::Table* Unk_Table_4() const {
        return GetPointer<const flatbuffers::Table*>(4);
    }
    const Unk_13fcf70_Script* Unk_Field_4() const {
        return GetPointer<const Unk_13fcf70_Script*>(4);
    }
};
struct Unk_13fcf70_Root : private flatbuffers::Table {
    using List = flatbuffers::Vector<flatbuffers::Offset<Unk_13fcf70_Entry>>;
    const List* Unk_Field_4() const { return GetPointer<const List*>(4); }
};

// A script of an area (vtable 0x71024371a8).
struct Unk_13fdd10 : Unk_239a418 {};
struct Unk_24371a8 : Unk_13fdd10 {
    Unk_24371a8(Unk_239a418_Allocator* allocator, const u64& name);
    ~Unk_24371a8() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_SIZE_ASSERT(Unk_24371a8, 0x90);

u64 Unk_1400310(u64 world);
void Unk_13fe720(Unk_13fdd10* script, bool arg1);
using Unk_13fcf70_Scripts = std::vector<Unk_239a418_Ref2<Unk_13fdd10>,
                                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13fdd10>>>;
extern template void Unk_13fcf70_Scripts::__push_back_slow_path<Unk_239a418_Ref2<Unk_13fdd10>>(
    Unk_239a418_Ref2<Unk_13fdd10>&&);

struct Unk_13fcf70_Self {
    u8 _0[0x68];
    u64 field_68;  // the area
    u8 _70[0xa0];
    Unk_13fcf70_Scripts field_110;
};
PKMN_OFFSET_ASSERT(Unk_13fcf70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13fcf70_Self, field_110, 0x110);

// Makes the scripts of another area.
// 0x71013fcf70
void Unk_13fcf70(void* a0, const u64* area, bool arg2) {
    Unk_13fcf70_Self* self = static_cast<Unk_13fcf70_Self*>(a0);
    Unk_239a418_Ref<Unk_13fd370_System> system = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> world = Unk_24ba5a8->field_b8;
    Unk_239a418_Allocator* allocator =
        reinterpret_cast<Unk_239a418_Allocator*>(Unk_1400310(reinterpret_cast<u64>(world.m_ptr)));
    if (self->field_68 == *area)
        return;
    const Unk_13fcf70_Root::List* entries =
        flatbuffers::GetRoot<Unk_13fcf70_Root>(system.m_ptr->Unk_Data(*area))->Unk_Field_4();
    for (auto it = entries->begin(); it != entries->end(); ++it) {
        if (Unk_HasScript(self, it->Unk_Field_4()->Unk_Field_6())) {
            Unk_239a418_Ref2<Unk_13fdd10> script(Unk_New().Create<Unk_24371a8>(
                allocator, allocator,
                reinterpret_cast<const Unk_13fcf70_Script*>(it->Unk_Table_4())->Unk_Field_6()));
            Unk_13fe720(script.m_ptr, arg2);
            self->field_110.push_back(std::move(script));
        }
    }
    self->field_68 = *area;
}

// 0x71013fd370
bool Unk_13fd370(void*, const Unk_5cfaf0_Name& name) {
    Unk_239a418_Ref<Unk_13fd370_System> system = Unk_24ba5a8->field_90;
    const Unk_5cfaf0_Name text = Unk_13fd370_Text(system.m_ptr, name);
    {
        char path[0x100];
        snprintf(path, sizeof(path), "bin/script/amx/%s%s.amx", "", text.field_8);
        Unk_13fd370_Path file(path);
        if (Unk_5e6280(&file) == 1)
            return true;
    }
    char path[0x100];
    snprintf(path, sizeof(path), "bin/script/amx/%s%s.amx", "init_", text.field_8);
    Unk_13fd370_Path file(path);
    return Unk_5e6280(&file) == 1;
}

struct Unk_13fe080_Self {
    u8 _0[0x70];
    Unk_5e7640_String field_70;
    Unk_5e7640_String field_78;
};
PKMN_OFFSET_ASSERT(Unk_13fe080_Self, field_70, 0x70);

// 0x71013fe080
void Unk_13fe080(void* a0, u64 name) {
    Unk_13fe080_Self* self = static_cast<Unk_13fe080_Self*>(a0);
    Unk_239a418_Ref<Unk_13fd370_System> system = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> other = Unk_24ba5a8->field_b8;
    const Unk_5cfaf0_Name text =
        Unk_13fd370_Text(system.m_ptr, reinterpret_cast<const Unk_5cfaf0_Name&>(name));
    {
        char path[0x100];
        snprintf(path, sizeof(path), "bin/script/amx/%s%s.amx", "", text.field_8);
        Unk_13fd370_Path file(path);
        if (Unk_5e6280(&file) != 1)
            snprintf(path, sizeof(path), "bin/script/amx/%s%s.amx", "", "z_script_dummy");
        self->field_70 = Unk_5e7640_String(path);
    }
    {
        char path[0x100];
        snprintf(path, sizeof(path), "bin/script/amx/%s%s.amx", "init_", text.field_8);
        Unk_13fd370_Path file(path);
        if (Unk_5e6280(&file) != 1)
            snprintf(path, sizeof(path), "bin/script/amx/%s%s.amx", "init_", "z_script_dummy");
        self->field_78 = Unk_5e7640_String(path);
    }
}
