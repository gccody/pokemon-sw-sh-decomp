// Scope: common
// The creation of a list of listeners with its lock (Unk_2409b08, as
// Unk_2409528 in src/network/net_contents/source/trade/box/box_sync_state/).
// Placeholder names: rename and move once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

struct Unk_10348d0_Object;

// Makes an object's handle and holds it in `handle`, the owner being the
// object's interface at +0x50.
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>* handle, Unk_239a498* owner);

// The interface at +0x48 of its base: the object's, with a list of listeners
// (add, remove, and call them all).
class Unk_2409be8_48 : public Unk_239a458 {
public:
    virtual void vf6(Unk_10348d0_Object* object) = 0;
    virtual void vf7(Unk_10348d0_Object* object) = 0;
    virtual void vf8(u64 arg) = 0;
};

// Its base: gflib3's object with a handle that it makes itself (+0x58).
class Unk_2409be8 : public Unk_239a418_Base, public Unk_2409be8_48, public Unk_239a498 {
public:
    Unk_2409be8() { Unk_102a330(&field_58, this); }
    ~Unk_2409be8() override;
    void vf3() override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
};

class Unk_2409b08 : public Unk_2409be8 {
public:
    ~Unk_2409b08() override;
    const Unk_239a418_Type* vf_type() override;
    void vf6(Unk_10348d0_Object* object) override;
    void vf7(Unk_10348d0_Object* object) override;
    void vf8(u64 arg) override;

    std::vector<Unk_10348d0_Object*, Unk_2771620_Allocator<Unk_10348d0_Object*>> field_60;
    Unk_2778770 field_90;
};
PKMN_SIZE_ASSERT(Unk_2409b08, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2409b08, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2409b08, field_90, 0x90);

// 0x7101034100
// 0x71010342b0: the constructor
template Unk_2409b08* Unk_New::Create<Unk_2409b08>(Unk_239a418_Allocator*);
