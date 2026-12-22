// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

void* Unk_e76a20();
class Unk_23fe1a0 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23fe1a0() override;
    u64 field_78 = 0;
    u64 field_80 = 0;
    u64 field_88 = 0;
    void* field_90 = Unk_e76a20();
    u8 field_98[0xd] = {};
};
static_assert(sizeof(Unk_23fe1a0) == 0xa8, "Unk_23fe1a0");
struct Unk_New {
    void* Unk_f41730(void*, void*, void*);
};

// 0x7100f41730
void* Unk_New::Unk_f41730(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23fe1a0), alignof(Unk_23fe1a0));
    if (p == nullptr)
        allocator->vf23();
    Unk_23fe1a0* object =
        ::new (p) Unk_23fe1a0(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23fe1a0);
    object->field_20 = alignof(Unk_23fe1a0);
    return object;
}
