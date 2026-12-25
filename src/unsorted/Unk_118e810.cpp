// Scope: common
//
// Asks for the particles of the camp's effects: the pack they're in is requested, and the list told
// which one to make of it (0x710118e810). Placeholder names: rename once the classes are known.
#include <new>

#include "unsorted/Unk_1266a80.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

struct Unk_11315f0_Self;
class Unk_11315f0_Name;

// vtable 0x71023c1480
class Unk_23c1480 : public Unk_236d3d8 {};

// The paths' names.
extern const Unk_5cfad0_Literal Unk_2419118[];
extern const Unk_5cfad0_Literal Unk_2419d80[];
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
Unk_23f4660_Name Unk_948390(const char* path);
Unk_23f4660_Name Unk_9b4980(const char* path);
Unk_23f4660_Name Unk_9bb100(const char* path);
void Unk_1131b10(Unk_11315f0_Self* self,
                 u64 id,
                 const Unk_11315f0_Name& name,
                 const Unk_236d3d8& target,
                 const Unk_1266a80_Callable& done);

struct Unk_118e810_Hash {
    u64 field_0;
};
inline const Unk_118e810_Hash& Unk_HashOf(const Unk_23f4660_Name& name) {
    const Unk_118e810_Hash& hash = reinterpret_cast<const Unk_118e810_Hash&>(name.field_8);
    return name.field_18 ? hash : reinterpret_cast<const Unk_118e810_Hash&>(name.field_0);
}

inline u64 Unk_KeyOf(const Unk_5cfad0_Literal& path) {
    return Unk_HashOf(Unk_1306f20(path)).field_0;
}

// A name, if there's one: it takes over the one it's made from.
class Unk_118e810_Name {
public:
    explicit Unk_118e810_Name(Unk_23f4660_Name&& other) {
        field_8.field_8 = other.field_8;
        field_8.field_10 = other.field_10;
        field_8.field_18 = other.field_18;
        field_8.field_20 = other.field_20;
        field_8.field_28 = other.field_28;
        field_8.field_0 = other.field_0;
        other.field_0 = nullptr;
        other.field_20 = nullptr;
        field_0 = true;
    }
    ~Unk_118e810_Name() {
        if (field_0) {
            field_8.~Unk_23f4660_Name();
            field_0 = false;
        }
    }

    bool field_0;
    union {
        Unk_23f4660_Name field_8;
    };
};

struct Unk_118e810_Self {
    void* field_0;
    void* field_8;
};

// 0x710118e810
// NON_MATCHING: as Unk_118eb70.
void Unk_118e810(Unk_118e810_Self* self,
                 Unk_11315f0_Self* list,
                 s32 kind,
                 const Unk_1266a80_Callable& done) {
    Unk_118e810_Name pack(kind == 20   ? Unk_9bb100("bin/archive/battle/effect/ee003_star_sp.gfpak")
                          : kind == 19 ? Unk_9b4980("bin/archive/battle/effect/ee003_star.gfpak")
                                       : Unk_948390("bin/archive/app/pokecamp/kw/ptcl.gfpak"));
    Unk_23c1480 file;
    Unk_5dd790_Request(file, pack.field_8, self->field_8);
    const u64 id = Unk_KeyOf(Unk_2419d80[static_cast<u32>(kind)]);
    Unk_1131b10(list, id,
                reinterpret_cast<const Unk_11315f0_Name&>(static_cast<const Unk_23f4660_Name&>(
                    Unk_1306f20(Unk_2419d80[static_cast<u32>(kind)]))),
                file, done);
}

// 0x710118eb70
// NON_MATCHING: the stores that empty the path the name is taken from, and the holder's, are in
// another order.
void Unk_118eb70(Unk_118e810_Self* self,
                 Unk_11315f0_Self* list,
                 u32 kind,
                 const Unk_1266a80_Callable& done) {
    Unk_118e810_Name pack(Unk_948390("bin/archive/app/pokecamp/kw/ptcl.gfpak"));
    Unk_23c1480 file;
    Unk_5dd790_Request(file, pack.field_8, self->field_8);
    const u64 id = Unk_KeyOf(Unk_2419118[kind]);
    Unk_1131b10(list, id,
                reinterpret_cast<const Unk_11315f0_Name&>(
                    static_cast<const Unk_23f4660_Name&>(Unk_1306f20(Unk_2419118[kind]))),
                file, done);
}
