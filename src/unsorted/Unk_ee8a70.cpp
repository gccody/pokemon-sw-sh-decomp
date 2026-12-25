// Scope: common
//
// An object on Unk_239bd80 (src/gflib3/Unk_239bd80.h) that owns a part: the part
// gets the object, the allocator and the caller's arguments.
#include <types.h>
#include <memory>

#include "gflib3/Unk_239bd80.h"
#include "unsorted/Unk_2771620.h"

// The part's destructor.
void Unk_ee9920(void* self);

struct Unk_ee8a70_Part {
    ~Unk_ee8a70_Part() { Unk_ee9920(this); }

    u8 field_0[0x40];
};
using Unk_ee8b90_Return = std::unique_ptr<Unk_ee8a70_Part, Unk_23f4660_Deleter>;

// Makes the part: the object and the allocator are passed by reference.
Unk_ee8b90_Return Unk_ee8b90(void* allocator, void* a1, void* a2, void* a3, void* a4, void* a5);

template <class T>
inline Unk_ee8b90_Return Unk_ee8a70_Make(void* allocator,
                                         T&& owner,
                                         void*& arg,
                                         void* a2,
                                         void* a3,
                                         void* a4) {
    return Unk_ee8b90(allocator, &owner, &arg, a2, a3, a4);
}

// vtable 0x71023f8360.
class Unk_23f8360 : public Unk_239bd80 {
public:
    Unk_23f8360(void* allocator, void* a2, void* a3, void* a4);
    ~Unk_23f8360() override;

    Unk_ee8b90_Return field_148;
};
PKMN_SIZE_ASSERT(Unk_23f8360, 0x168);

// 0x7100ee8a70
Unk_23f8360::Unk_23f8360(void* allocator, void* a2, void* a3, void* a4) : Unk_239bd80(false) {
    field_148 = Unk_ee8a70_Make(allocator, this, allocator, a2, a3, a4);
}
