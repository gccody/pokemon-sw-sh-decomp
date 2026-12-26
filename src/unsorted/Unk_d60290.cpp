// Scope: common
// A gflib3 base object with a name (empty at the start) and an object of its own, which it makes
// with its allocator current. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// 0x71007910a0, out of line. src/demo/Unk_bc27d0.cpp has one as a member; here what it goes with
// shows that its first member is a reference.
struct Unk_7910a0 {
    Unk_7910a0();

    Unk_239a418_Ref<Unk_239a418> field_0;
    u8 field_8[0x7];
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_7910a0, 0x18);

// vtable 0x71023ec8d8.
class Unk_23ec8d8 : public Unk_236d378 {
public:
    Unk_23ec8d8();
    ~Unk_23ec8d8() override;

    u64 field_48 = 0xcbf29ce484222645;
    u64 field_50 = 0;
    std::unique_ptr<Unk_7910a0, Unk_23f4660_Deleter> field_58;
    bool field_78;
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_7c, 0x7c);

// 0x7100d60290
Unk_23ec8d8::Unk_23ec8d8() {
    Unk_239a418_Allocator* allocator = field_8;
    void* memory = allocator->vf2(sizeof(Unk_7910a0), alignof(Unk_7910a0));
    Unk_7910a0* object;
    {
        Unk_2771620_Scope scope(allocator);
        object = ::new (memory) Unk_7910a0();
    }
    // Not one move of a unique_ptr: the deleter is taken after the old object went.
    field_58.reset(object);
    field_58.get_deleter() =
        Unk_23f4660_Deleter{allocator, sizeof(Unk_7910a0), alignof(Unk_7910a0)};
    field_78 = false;
    field_7c = 0;
}

// 0x7100d603f0, 0x7100d60460
Unk_23ec8d8::~Unk_23ec8d8() {}
