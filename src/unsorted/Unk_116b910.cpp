// Scope: common
//
// Requests the first of the files it may be that the archive has (0x710116b6a0 for an object,
// under the loads' lock, and 0x710116b910). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1119500_Lock.h"
#include "unsorted/Unk_5dd790_Holder.h"

extern void* Unk_27e06a0;
void* Unk_c50b30(void* self, s32 index);
s64 Unk_5e3980(void* archive, u64 name);

struct Unk_116b910_Hash {
    u64 field_0;
};
inline const Unk_116b910_Hash& Unk_HashOf(const Unk_23f4660_Name& name) {
    const Unk_116b910_Hash& hash = reinterpret_cast<const Unk_116b910_Hash&>(name.field_8);
    return name.field_18 ? hash : reinterpret_cast<const Unk_116b910_Hash&>(name.field_0);
}

// A name, if there's one.
struct Unk_116b910_Name {
    ~Unk_116b910_Name() {
        if (field_0)
            field_8.~Unk_23f4660_Name();
    }

    explicit operator bool() const { return field_0; }

    bool field_0;
    union {
        Unk_23f4660_Name field_8;
    };
};

class Unk_116b910_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    // The file that `index` stands for.
    virtual Unk_116b910_Name vf3(Unk_239a418_Ref<Unk_239a418> object, u32 index);
    // The file that `index` stands for.
    virtual Unk_116b910_Name vf4(void* arg, u32 index);

    Unk_5dd790_Holder field_10;
    void* field_120;
};
PKMN_OFFSET_ASSERT(Unk_116b910_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116b910_Self, field_120, 0x120);

// 0x710116b6a0
bool Unk_116b6a0(void* a0, void* a1) {
    Unk_116b910_Self* self = static_cast<Unk_116b910_Self*>(a0);
    const Unk_239a418_Ref<Unk_239a418>& object =
        *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a1);
    const Unk_1119500_Guard guard;
    void* archive = Unk_c50b30(Unk_27e06a0, 8);
    bool found;
    bool again = true;
    for (u32 i = 0; again;) {
        Unk_116b910_Name name = self->vf3(object, i);
        if (!name.field_0) {
            found = false;
            again = false;
        } else if (!Unk_5e3980(archive, Unk_HashOf(name.field_8).field_0)) {
            ++i;
        } else {
            Unk_5dd790_Request(self->field_10, name.field_8, self->field_120, archive);
            found = true;
            again = false;
        }
    }
    return found;
}

// 0x710116b910
bool Unk_116b910(Unk_116b910_Self* self, void* arg) {
    void* archive = Unk_c50b30(Unk_27e06a0, 8);
    bool found;
    bool again = true;
    for (u32 i = 0; again;) {
        Unk_116b910_Name name = self->vf4(arg, i);
        if (!name.field_0) {
            found = false;
            again = false;
        } else if (!Unk_5e3980(archive, Unk_HashOf(name.field_8).field_0)) {
            ++i;
        } else {
            Unk_5dd790_Request(self->field_10, name.field_8, self->field_120, archive);
            found = true;
            again = false;
        }
    }
    return found;
}
