// Scope: common
// Unk_2432e88's vf7: its block (0x814 bytes, a party's) is a new party's, and
// goes to the store. The class's constructor and destructors are
// tools/blockgen.py's (src/unsorted/blocks/Unk_2432e88.cpp), its vf8 and vf9 the
// lifter's (src/unsorted/lifted/Unk_138c900.cpp, Unk_138e800.cpp).
// Placeholder names: rename once the class is known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2431de8.h"
#include "unsorted/Unk_24ba6f8_Queue.h"

// The store's name for the block's type (src/unsorted/families/Unk_13456e0.cpp).
struct Unk_138e570_T;

// The block's key in the store.
extern const u32 Unk_1f345f0;

// 0x7100784f40: a party's bytes.
u32 Unk_784f40_call(void* self, void* value);

// The block: what goes to the store.
struct Unk_2432e88_T {
    u8 _0[0x814];
};
PKMN_SIZE_ASSERT(Unk_2432e88_T, 0x814);

class Unk_2432e88 : public Unk_2431de8 {
public:
    Unk_2432e88();
    ~Unk_2432e88() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_2432e88_T field_60;
};
PKMN_OFFSET_ASSERT(Unk_2432e88, field_60, 0x60);

using Unk_138e3f0_Ref = Unk_239a4c0_Ref<Unk_23a7be8>;

inline Unk_138e3f0_Ref Unk_138e3f0_New(Unk_239a418_Allocator* allocator) {
    return Unk_138e3f0_Ref(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
}

inline void Unk_138e3f0_Copy(Unk_138e3f0_Ref party, Unk_2432e88_T* out) {
    Unk_138e3f0_Ref held(std::move(party));
    Unk_784f40_call(held.m_ptr, out);
}

// 0x710138e3f0 (Shield 0x710138e420)
void Unk_2432e88::vf7() {
    {
        Unk_138e3f0_Ref party = Unk_138e3f0_New(field_8);
        party.m_ptr->vf14();
        Unk_138e3f0_Copy(party, &field_60);
    }
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_138e570_T* data = reinterpret_cast<Unk_138e570_T*>(&field_60);
    u64 size = sizeof(field_60);
    store->Unk_13456e0(Unk_1f345f0, data, size);
}
