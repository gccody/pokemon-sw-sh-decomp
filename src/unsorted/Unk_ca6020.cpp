// Scope: common
//
// Loads the areas of a map's camera and where it stops, each a collision and a file about it.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_ca6020_Archive {
    u8 _0[0x18];
    void* field_18;
    u8 _20[0x100];
    u8 field_120[0x8];

    bool Has(const Unk_5cfaf0_Name& name);
    void* Files() { return field_18 != nullptr ? field_120 : nullptr; }
};
PKMN_OFFSET_ASSERT(Unk_ca6020_Archive, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ca6020_Archive, field_120, 0x120);

struct Unk_ca6020_Self {
    u8 _0[0x70];
    void* field_70;  // the areas
    void* field_78;
    u8 _80[0x20];
    void* field_a0;  // where it stops
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_ca6020_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca6020_Self, field_a0, 0xa0);

struct Unk_ca6020_Name {
    u64 field_0;
    const char* field_8;
};

extern u64 Unk_27e06a0;
Unk_ca6020_Archive* Unk_c50a60(u64 archives, u32 kind);
s64 Unk_5e3980(void* files, u64 name);
void Unk_ca6610(void* self);
Unk_d0c0_String Unk_ca6540(void* a, void* b, void* c, void* d);
Unk_d0c0_String Unk_ca6910(void* a, void* b, void* c);
Unk_d0c0_String Unk_ca69c0(void* a, void* b, void* c);
bool Unk_caeb80_call(void* self, void* name, u64 allocator, u64 files);
bool Unk_caed70_call(void* self, void* name, u64 allocator, u64 files);
bool Unk_cacf50_call(void* self, void* name, u64 allocator, u64 files);
bool Unk_cad140_call(void* self, void* name, u64 allocator, u64 files);
bool Unk_caf7c0_call(void* self, void* name, u64 allocator, u64 files);
bool Unk_caf9b0_call(void* self, void* name, u64 allocator, u64 files);

// A constant or a temporary as the address that a function takes it by.
template <class T>
inline void* Unk_Address(const T& value) {
    return const_cast<T*>(&value);
}
inline void* Unk_Text(const char* text) {
    return const_cast<char*>(text);
}

inline bool Unk_ca6020_Archive::Has(const Unk_5cfaf0_Name& name) {
    return Unk_5e3980(field_120, name.field_0) > 0;
}

// 0x7100ca6020
bool Unk_ca6020(Unk_ca6020_Self* self, const Unk_ca6020_Name& name, u64 allocator, bool now) {
    const Unk_d0c0_String place = Unk_ca6540(
        Unk_Text("bin/field/model/"), Unk_Address(static_cast<const char*>(name.field_8)),
        Unk_Text("/"), Unk_Address(static_cast<const char*>(name.field_8)));
    const char* area = "_camarea";
    const char* stop = "_scrollstop";
    Unk_ca6610(self);
    Unk_ca6020_Archive* archive = Unk_c50a60(Unk_27e06a0, 7);
    {
        const Unk_d0c0_String shape =
            Unk_ca6910(Unk_Address(static_cast<const char*>(Unk_5e20_Chars(place))), &area,
                       Unk_Text(".gfbcol"));
        if (archive->Has(shape.Unk_5cfaf0())) {
            void* to = self->field_70;
            if (now) {
                if (!Unk_caed70_call(to, Unk_Address(shape.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            } else {
                if (!Unk_caeb80_call(to, Unk_Address(shape.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            }
            const Unk_d0c0_String about =
                Unk_ca69c0(Unk_Address(static_cast<const char*>(Unk_5e20_Chars(place))), &area,
                           Unk_Text(".bin"));
            void* with = self->field_78;
            if (now) {
                if (!Unk_cad140_call(with, Unk_Address(about.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            } else {
                if (!Unk_cacf50_call(with, Unk_Address(about.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            }
        }
    }
    {
        const Unk_d0c0_String shape =
            Unk_ca6910(Unk_Address(static_cast<const char*>(Unk_5e20_Chars(place))), &stop,
                       Unk_Text(".gfbcol"));
        if (archive->Has(shape.Unk_5cfaf0())) {
            void* to = self->field_a0;
            if (now) {
                if (!Unk_caed70_call(to, Unk_Address(shape.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            } else {
                if (!Unk_caeb80_call(to, Unk_Address(shape.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            }
            const Unk_d0c0_String about =
                Unk_ca69c0(Unk_Address(static_cast<const char*>(Unk_5e20_Chars(place))), &stop,
                           Unk_Text(".bin"));
            void* with = self->field_a8;
            if (now) {
                if (!Unk_caf9b0_call(with, Unk_Address(about.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            } else {
                if (!Unk_caf7c0_call(with, Unk_Address(about.Unk_5cfaf0()), allocator,
                                     reinterpret_cast<u64>(archive->Files())))
                    return false;
            }
        }
    }
    return true;
}
