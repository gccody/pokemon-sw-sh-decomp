// Scope: common
// The constructor of the demo commands' base (Unk_23d4470), and a class on gflib3's
// reference-counted object (vtable 0x71023d6678) that it
// makes: two lists of what it owns. Placeholder names.
#include <types.h>

#include <string.h>

#include <memory>
#include <vector>

#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_239a418_Make.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_23d6678_Entry {
    u64 field_0;
    std::unique_ptr<Unk_23d4470_Callable, Unk_23f4660_Deleter> field_8;
    std::unique_ptr<Unk_23d4470_Callable, Unk_23f4660_Deleter> field_28;
};
static_assert(sizeof(Unk_23d6678_Entry) == 0x48, "Unk_23d6678_Entry");

using Unk_23d6678_Item = std::unique_ptr<Unk_23d6678_Entry, Unk_23f4660_Deleter>;
using Unk_23d6678_List = std::vector<Unk_23d6678_Item, Unk_2771620_Allocator<Unk_23d6678_Item>>;

class Unk_23d6678 : public Unk_239a418 {
public:
    Unk_23d6678() = default;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;

    Unk_23d6678_List field_60;
    Unk_23d6678_List field_90;
};
PKMN_SIZE_ASSERT(Unk_23d6678, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_90, 0x90);

struct Unk_be5580;
struct Unk_be8380_Bound;
struct Unk_be83b0;
struct Unk_be83d0;
void Unk_be5450(void*);
void Unk_be5580_call(Unk_be5580*);
void Unk_be8380_call(Unk_be8380_Bound*);
void Unk_be83a0_update();
void Unk_be83b0_set(const Unk_be83b0*, Unk_be83b0*);
void Unk_be83d0_set(const Unk_be83d0*, Unk_be83d0*);

// 0x71005d1b50: sets a node's flag 0x10 (+0x130).
struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* self);

// What a callable that calls a member function holds: the object, and the function (its
// address, and what it adds to the object).
struct Unk_be50b0_Bound {
    Unk_23d4470* field_0;
    void* field_8;
    u64 field_10;
};

// A callable's four functions, cleared together.
struct Unk_Calls {
    void* field_0;
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
};

struct Unk_Callable {
    Unk_Callable() : field_0() {}
    ~Unk_Callable();

    // Lets go of what it holds; the storage, for what comes next.
    void* Unk_Vacate() {
        if (void (*manager)(void*) = field_0.field_8) {
            memset(&field_0, 0, sizeof(field_0));
            manager(field_20);
            return field_20;
        }
        return field_20;
    }

    // Calls `function` on `object`.
    void Unk_Bind(Unk_23d4470* object, void* function) {
        *static_cast<Unk_be50b0_Bound*>(Unk_Vacate()) = {object, function, 0};
        field_0 = {reinterpret_cast<void*>(&Unk_be8380_call),
                   reinterpret_cast<void (*)(void*)>(&Unk_be83a0_update),
                   reinterpret_cast<void*>(&Unk_be83b0_set),
                   reinterpret_cast<void*>(&Unk_be83d0_set)};
    }

    Unk_Calls field_0;
    alignas(16) u8 field_20[0x60];
};

// gflib3's node that runs a callable (src/gflib3/Unk_5d7670.cpp).
class Unk_2399928 : public Unk_2399708 {
public:
    Unk_2399928(Unk_239a458* arg, bool flag);
    ~Unk_2399928() override;

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_Callable field_2a0;
};
static_assert(sizeof(Unk_2399928) == 0x320, "Unk_2399928");

// Makes a node on `allocator`.
inline Unk_239a418_Ref<Unk_239a418> Unk_be50b0_Node(Unk_239a418_Allocator* allocator,
                                                    Unk_23d4470* owner) {
    Unk_2399928* node = Unk_New().Create<Unk_2399928>(allocator, owner, true);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    return Unk_239a418_Ref<Unk_239a418>(node);
}

// 0x7100be50b0
Unk_23d4470::Unk_23d4470(Unk_239a418_Ref<Unk_239a418_Handle> owner, const Unk_23d4470_Desc& desc)
    : field_60(desc.field_10),
      field_68(desc.field_0),
      field_70(desc.field_8),
      field_74(desc.field_c),
      field_78(desc.field_c - desc.field_8),
      field_90(owner) {
    Unk_Assign(field_340, Unk_239a418_Ref<Unk_239a418>(Unk_New().Create<Unk_23d6678>(field_8)));
    Unk_Assign(field_80, Unk_be50b0_Node(field_8, this));
    static_cast<Unk_2399928*>(field_80.m_ptr)
        ->field_2a0.Unk_Bind(this, reinterpret_cast<void*>(&Unk_be5450));
    Unk_Assign(field_88, Unk_be50b0_Node(field_8, this));
    static_cast<Unk_2399928*>(field_88.m_ptr)
        ->field_2a0.Unk_Bind(this, reinterpret_cast<void*>(&Unk_be5580_call));
}

// 0x7100be7bc0, 0x7100be7d90, 0x7100be7e40, 0x7100be7ec0, 0x7100be8030, 0x7100be80b0, 0x7100be8150,
// 0x7100be81d0, 0x7100be8250 0x7100be7f40
const Unk_239a418_Type* Unk_23d6678::vf_type() {
    return Unk_GetType();
}
