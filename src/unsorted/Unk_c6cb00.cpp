// Scope: common
//
// Loads the archive of a unit's or a battle background's object: its file is
// named after the last folder of the path. Placeholder names: rename once the
// classes are known.
#include <stdio.h>
#include <string.h>

#include <memory>

#include <types.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

class Unk_23c1480 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// The archive (vtable 0x71023f49c8).
class Unk_23f49c8 {
public:
    virtual ~Unk_23f49c8();

    u64 field_8 = 0;
    Unk_23c1480 field_10;
    u64 field_120[6] = {};
    u8 _150[0x60];
};
PKMN_SIZE_ASSERT(Unk_23f49c8, 0x1b0);

struct Unk_c6cb00_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c6cb00_Name, field_8, 0x8);
struct Unk_c6cb00_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
};

// 0x7100c6cb00
std::unique_ptr<Unk_23f49c8, Unk_23f4660_Deleter> Unk_c6cb00(const Unk_c6cb00_Self* self,
                                                             const Unk_c6cb00_Name* path,
                                                             char* a2,
                                                             u64 a3) {
    const char* chars = path->field_8;
    if (strstr(chars, "/unit_obj/") == nullptr && strstr(chars, "/battlebg_obj/") == nullptr)
        return nullptr;
    const char* end = strrchr(chars, '/');
    const char* begin = end;
    while (*--begin != '/') {
    }
    char name[0x80];
    char* out = name;
    for (++begin; begin != end; ++begin)
        *out++ = *begin;
    *out = '\0';
    snprintf(a2, a3, "%s%s.gfpak", "bin/archive/field/model/", name);
    Unk_239a418_Allocator* allocator = self->field_8;
    void* p = allocator->vf2(sizeof(Unk_23f49c8), 0x10);
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_23f49c8, Unk_23f4660_Deleter>(
        ::new (p) Unk_23f49c8(), Unk_23f4660_Deleter{allocator, sizeof(Unk_23f49c8), 0x10});
}
