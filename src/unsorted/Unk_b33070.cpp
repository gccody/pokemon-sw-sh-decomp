// Scope: common
//
// An object that owns a part (Unk_b33d80), which keeps a reference to it.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"

// The part's destructor.
void Unk_b34150(void* self);

class Unk_23cf1f0;

// A reference that a pointer makes by itself.
struct Unk_b33070_Ref : Unk_239a4c0_Ref<Unk_23cf1f0> {
    Unk_b33070_Ref(Unk_23cf1f0* ptr) : Unk_239a4c0_Ref<Unk_23cf1f0>(ptr) {}
};

struct Unk_b33d80 {
    Unk_b33d80(const Unk_b33070_Ref& owner, Unk_239a418_Allocator* allocator, void* a2, void* a3);
    ~Unk_b33d80() { Unk_b34150(this); }

    void* field_0[0x14];
};
PKMN_SIZE_ASSERT(Unk_b33d80, 0xa0);

// vtable 0x71023cf1f0.
class Unk_23cf1f0 : public Unk_239a4c0 {
public:
    Unk_23cf1f0(void* allocator, void* a2, void* a3);

    std::unique_ptr<Unk_b33d80, Unk_23f4660_Deleter> field_58;
};

// 0x7100b33070
Unk_23cf1f0::Unk_23cf1f0(void* a1, void* a2, void* a3) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    field_58 = Unk_2771620_MakeUnique<Unk_b33d80>(allocator, this, allocator, a2, a3);
}
