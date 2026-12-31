// Scope: common
// The constructor of a view (src/unsorted/Unk_23f4660.h, whose layout is spelled out here as the
// constructor needs it). Placeholder names: rename once the classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23f4660_Deleter {
    template <class T>
    void operator()(T* p) const {
        p->~T();
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// A view's place among the views.
class Unk_23f47c0 final {
public:
    virtual void vf0();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    std::vector<Unk_239a418_Ref<Unk_239a418>,
                Unk_239a418_StdAllocator<Unk_239a418_Ref<Unk_239a418>>>
        field_18;
};
PKMN_SIZE_ASSERT(Unk_23f47c0, 0x38);
using Unk_e7f820_PlacePtr = std::unique_ptr<Unk_23f47c0, Unk_23f4660_Deleter>;
// 0x7100e7fca0: makes one for a view, given the view's handle.
Unk_e7f820_PlacePtr Unk_e7fca0(void* allocator, void* handle);

// A name and its hash with two references.
struct Unk_e7f820_Name {
    Unk_239a418* field_0 = nullptr;
    u64 field_8 = 0xcbf29ce484222645;  // the hash of ""
    const char* field_10 = "";
    u64 field_18 = 0;
    Unk_239a418* field_20 = nullptr;
    u32 field_28 = 0;
};
PKMN_SIZE_ASSERT(Unk_e7f820_Name, 0x30);

// The names of the files that a view is made of, and how to load them.
struct Unk_e7f820_Files {
    Unk_e7f820_Name field_0;
    Unk_e7f820_Name field_30;
    bool field_60 = true;
    u32 field_64 = 0;
    u32 field_68 = 0;
    bool field_6c = false;
    bool field_6d = false;
    bool field_6e = false;
    u32 field_70 = 0;
    u32 field_74 = 0;
};
PKMN_SIZE_ASSERT(Unk_e7f820_Files, 0x78);

struct Unk_e7f820_Callable {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_e7f820_Callable, 0x80);

// Holders of a loaded file (as src/unsorted/Unk_5dd790_Holder.h), of the layout and of the panels.
// A view's own, with two flags of what is loaded.
struct Unk_e7f820_ViewFiles : Unk_e7f820_Files {
    bool field_78 = false;
    bool field_79 = false;
};
class Unk_23dba98 {
public:
    Unk_23dba98() {}
    virtual void vf0();
    virtual void vf1();

    u64 field_8 = 0;
    Unk_e7f820_Callable field_10;
    Unk_e7f820_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23dba98, 0x110);
class Unk_23dba78 : public Unk_23dba98 {
public:
    Unk_23dba78() {}
    void vf0() override;
};
class Unk_23f4780 : public Unk_23dba98 {
public:
    Unk_23f4780() {}
    void vf0() override;
};

// The material of the layout (0x71006835f0 constructs it).
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();

    u64 field_0[0x1c];
};
PKMN_SIZE_ASSERT(Unk_23f2df0_1e0, 0xe0);

struct Unk_e7f820_Owned {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
};

// What a view draws.
class Unk_23f4760 {
public:
    virtual ~Unk_23f4760();

    u8 _8[0x18];
    u64 field_20 = 0;
    Unk_e7f820_Files field_28;
    Unk_23dba78 field_a0;
    u64 field_1b0 = 0;
    alignas(16) Unk_23f2df0_1e0 field_1c0;
    u64 field_2a0 = 0;
    Unk_23f4780 field_2b0;
    u64 field_3c0 = 0;
    Unk_e7f820_Owned field_3c8;
    Unk_e7f820_Owned field_3e8;
    Unk_e7f820_Owned field_408;
    u64 field_428 = 0;
    u64 field_430 = 0;
    u64 field_438 = 0;
    u64 field_440 = 0;
    bool field_448 = false;
    bool field_449 = false;
    bool field_44a = false;
    Unk_e7f820_Owned field_450;
    Unk_e7f820_Owned field_470;
    bool field_490 = false;
    bool field_491 = false;
};
PKMN_SIZE_ASSERT(Unk_23f4760, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f4760, field_490, 0x490);

class Unk_23f4660 : public Unk_239a418 {
public:
    Unk_23f4660(void* manager, const char* name, u64 fonts);
    ~Unk_23f4660() override;
    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16();

    // 0x7100e7fdc0 has it too.
    void Unk_SetName(const char* name) {
        if (name != nullptr && *name != '\0')
            field_5c0 = Unk_d0c0_String(name);
        else
            field_5c0 = Unk_d0c0_String("anonymous");
    }

    void* field_60;
    u64 field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_e7f820_ViewFiles field_78;
    alignas(16) Unk_23f4760 field_100;
    Unk_e7f820_PlacePtr field_5a0;
    Unk_d0c0_String field_5c0;
    bool field_5c8;
    bool field_5c9;
    bool field_5ca;
};
PKMN_SIZE_ASSERT(Unk_23f4660, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5c0, 0x5c0);

static inline Unk_e7f820_PlacePtr Unk_MakePlace(Unk_239a418_Allocator* allocator,
                                                Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    return Unk_e7fca0(allocator, &handle);
}

// 0x7100e7f820
Unk_23f4660::Unk_23f4660(void* manager, const char* name, u64 fonts)
    : field_60(manager),
      field_68(0),
      field_100(),
      field_5c8(false),
      field_5c9(false),
      field_5ca(false) {
    field_5a0 = Unk_MakePlace(field_8, vf2());
    field_100.field_20 = fonts;
    Unk_SetName(name);
}
