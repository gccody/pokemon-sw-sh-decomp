// Scope: common
// The names of the flags and works of the game: nine tables are requested, and once they're loaded
// the two maps that keep the values are made for as many as there are. Placeholder names: rename
// once the classes are known.
#include <cstring>
#include <memory>
#include <new>

#include <types.h>

#include "gflib3/Unk_239a360_Ref.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_c6e010_Callable.h"

// A mapped flag and work (src/unsorted/Unk_597350.cpp).
struct Unk_135cce0 {
    bool field_0;
};
struct Unk_135db30 {
    u32 field_0;
};
using Unk_135ad40_Flags = Unk_2771620_Map<u64, Unk_135cce0>;
using Unk_135ad40_Works = Unk_2771620_Map<u64, Unk_135db30>;
// The mount name and the path in one string, the copies of it the tables' paths have.
Unk_d0c0_String Unk_135eb60(const char* a, const char* b);
Unk_d0c0_String Unk_96d060(const char* a, const char* b);
Unk_d0c0_String Unk_135ec30(void* a, void* b);
Unk_d0c0_String Unk_e87f60(const char* a, const char* b);
Unk_d0c0_String Unk_135ed00(void* a, void* b);
void Unk_c49fc0(void* self, void* path, u32 kind);

void* Unk_c50b30(void* self, s32 index);
extern void* Unk_27e06a0;

// The path of a table as a name (as src/unsorted/Unk_cdc500.cpp's).
struct Unk_135ad40_Path {
    template <class Char>
    Unk_135ad40_Path(const char* path, Unk_d0c0_String (*join)(Char*, Char*)) {
        if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this)
                Unk_5e20_Path(join(const_cast<char*>(Unk_239a578), const_cast<char*>(path)), 0);
        } else {
            const char* chars = path;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    ~Unk_135ad40_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};

// vtable 0x710236d658
class Unk_236d658 : public Unk_239a360_Listener {
public:
    Unk_236d658(const Unk_236d658& other) = default;
    void vf0() override;
    virtual void vf1();

    ~Unk_236d658() { Reset(); }

    void Reset() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), this);
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d658, 0x110);

// vtable 0x710236d638: a list of names (Unk_239a660).
class Unk_236d638 : public Unk_236d658 {};

// The same as the functions that load a file into it take it (src/unsorted/Unk_5dd790.h).
struct Unk_135ad40_Holder {
    void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_135ad40_Holder, 0x110);

// Members with destructors of their own (0x710135c460, 0x710135c290).
template <u32 N>
struct Unk_135ad40_Group {
    Unk_135ad40_Holder field_0[N];
};

class Unk_135ad40_Self : public Unk_239a418 {
public:
    Unk_135ad40_Group<6> field_60;
    Unk_135ad40_Group<3> field_6c0;
    std::unique_ptr<Unk_135ad40_Flags, Unk_23f4660_Deleter> field_9f0;
    std::unique_ptr<Unk_135ad40_Works, Unk_23f4660_Deleter> field_a10;
};
PKMN_OFFSET_ASSERT(Unk_135ad40_Self, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_135ad40_Self, field_a10, 0xa10);

Unk_5e7640_String Unk_135a8e0(void*, u64 index);

// 0x710135ad40
void Unk_135ad40(void* a0, u64 a1) {
    Unk_135ad40_Self* self = static_cast<Unk_135ad40_Self*>(a0);
    void* heap = reinterpret_cast<void*>(a1);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_60.field_0[0],
        Unk_135ad40_Path("bin/flagwork/system_flags.tbl", Unk_135eb60).Name(), heap);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_60.field_0[1],
        Unk_135ad40_Path("bin/flagwork/vanish_flags.tbl", Unk_135eb60).Name(), heap);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_60.field_0[2],
        Unk_135ad40_Path("bin/field/param/placement/table/VanishFlagAutoTable.tbl", Unk_96d060)
            .Name(),
        heap, Unk_c50b30(Unk_27e06a0, 3));
    Unk_5dd790_Request<Unk_239a660>(
        self->field_60.field_0[3],
        Unk_135ad40_Path("bin/flagwork/event_flags.tbl", Unk_135ec30).Name(), heap);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_60.field_0[4],
        Unk_135ad40_Path("bin/trainer/trainer_id_hash_table.tbl", Unk_e87f60).Name(), heap);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_60.field_0[5],
        Unk_135ad40_Path("bin/flagwork/time_flags.tbl", Unk_135ed00).Name(), heap);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_6c0.field_0[0],
        Unk_135ad40_Path("bin/flagwork/system_works.tbl", Unk_135eb60).Name(), heap);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_6c0.field_0[1],
        Unk_135ad40_Path("bin/flagwork/scene_works.tbl", Unk_135ec30).Name(), heap);
    Unk_5dd790_Request<Unk_239a660>(
        self->field_6c0.field_0[2],
        Unk_135ad40_Path("bin/flagwork/event_works.tbl", Unk_135ec30).Name(), heap);
}

// Gives a value to each flag of a list.
static inline void Unk_SetAll(const Unk_236d638& names, bool value, Unk_135ad40_Flags* flags) {
    if (names.field_8.m_ptr == nullptr)
        return;
    const u64 count = reinterpret_cast<const Unk_239a660*>(names.field_8.m_ptr)->Unk_5e7bb0();
    for (u64 i = 0; i < count; ++i) {
        const Unk_5e7640_String name = Unk_135a8e0(const_cast<Unk_236d638*>(&names), i);
        flags->at(name.Hash()).field_0 = value;
    }
}

// 0x710135aaa0
void Unk_135aaa0(void* a0) {
    Unk_135ad40_Self* self = static_cast<Unk_135ad40_Self*>(a0);
    Unk_SetAll(Unk_236d638(reinterpret_cast<const Unk_236d638&>(self->field_60.field_0[5])), false,
               self->field_9f0.get());
}
