// Scope: common
//
// The constructor of one of gflib3's nodes (Unk_23f55b0, src/unsorted/Unk_ea1830.cpp):
// it makes two nodes with a callable that belong to it.
#include <types.h>

#include "contents/pokecamp/source/Unk_1159b90.h"
#include "gflib3/Unk_New.h"

struct Unk_2399708_Arg;

// 0x71005d1d30: adds a node to the ones it keeps.
void Unk_5d1d30(void* self, void* node);

// gflib3's node with a callable (src/gflib3/Unk_5d7670.cpp).
class Unk_2399928 : public Unk_2399590 {
public:
    Unk_2399928(Unk_2399708_Arg* arg, bool flag);  // 0x71005d7670
    // The object whose +0x48 interface that is.
    Unk_2399928(Unk_239a458* owner, bool flag)
        : Unk_2399928(reinterpret_cast<Unk_2399708_Arg*>(owner), flag) {}

    alignas(16) u8 field_290[0x90];
};
PKMN_SIZE_ASSERT(Unk_2399928, 0x320);

// vtable 0x71023f55c0.
class Unk_23f55b0 : public Unk_2399590 {
public:
    Unk_23f55b0();
    ~Unk_23f55b0() override;

    // By value: the function takes the reference's address.
    void Unk_ea1d00_Add(Unk_239a418_Ref<Unk_2399590> node) { ::Unk_5d1d30(this, &node); }
};

inline Unk_2399928* Unk_ea1d00_Make(Unk_239a418_Allocator* allocator, Unk_23f55b0* owner) {
    Unk_2399928* node = Unk_New().Create<Unk_2399928>(allocator, owner, true);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    return node;
}

// 0x7100ea1d00
Unk_23f55b0::Unk_23f55b0() {
    Unk_239a418_Ref<Unk_2399590> first(Unk_ea1d00_Make(field_8, this));
    Unk_239a418_Ref<Unk_2399590> second(Unk_ea1d00_Make(field_8, this));
    Unk_ea1d00_Add(first);
    Unk_5d1ea0(second);
}
