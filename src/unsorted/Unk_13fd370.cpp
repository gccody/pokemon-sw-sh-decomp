// Scope: common
// Whether the script of a text's name exists: as it is, or an initialising one
// ("init_<name>"). Placeholder names: rename once the classes are known.
#include <stdio.h>
#include <string.h>

#include <new>

#include <types.h>

#include "unsorted/Unk_236d3d8.h"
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

// The app's object's texts at +0x668.
class Unk_13fd370_System : public Unk_239a418 {
public:
    u8 _60[0x608];
    Unk_239a660* field_668;
};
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
