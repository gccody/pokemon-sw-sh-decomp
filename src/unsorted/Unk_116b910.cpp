// Scope: common
//
// Requests the first of the files it may be that the archive has (0x710116b910). Placeholder names:
// rename once the classes are known.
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
    virtual void vf3();
    // The file that `index` stands for.
    virtual Unk_116b910_Name vf4(void* arg, u32 index);

    Unk_5dd790_Holder field_10;
    void* field_120;
};

// 0x710116b910
// NON_MATCHING: the original sets the result only where the file is found and after the loop; here
// it's also cleared before the loop.
bool Unk_116b910(Unk_116b910_Self* self, void* arg) {
    void* archive = Unk_c50b30(Unk_27e06a0, 8);
    bool found = false;
    for (u32 i = 0;;) {
        Unk_116b910_Name name = self->vf4(arg, i);
        if (!name.field_0)
            break;
        if (Unk_5e3980(archive, Unk_HashOf(name.field_8).field_0)) {
            Unk_5dd790_Request(self->field_10, name.field_8, self->field_120, archive);
            found = true;
            break;
        }
        ++i;
    }
    return found;
}
