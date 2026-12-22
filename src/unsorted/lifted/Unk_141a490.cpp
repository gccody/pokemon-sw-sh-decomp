// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_2439318 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_2439318() override;
    u32 field_78 = 0;
    u8 _7c[0x4];
    u32 field_80[0x20] = {};
    u8 field_100 = 0x1;
    u8 _101[0x1];
    u16 field_102 = 0xffff;
    u16 field_104 = 0;
    u8 _106[0x2];
    u64 field_108 = 0;
    u16 field_110[0x21] = {};
    u8 _152[0x2];
    u32 field_154 = 0;
    u64 field_158 = 0;
};
static_assert(sizeof(Unk_2439318) == 0x160, "Unk_2439318");
struct Unk_New {
    void* Unk_141a490(void*, void*, void*);
};

// 0x710141a490
void* Unk_New::Unk_141a490(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2439318), alignof(Unk_2439318));
    if (p == nullptr)
        allocator->vf23();
    Unk_2439318* object =
        ::new (p) Unk_2439318(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_2439318);
    object->field_20 = alignof(Unk_2439318);
    return object;
}
