// Scope: common
// Makes the 0x7c0-byte object that 0x7100c1ef00 hands on: a name, seven pairs
// of callbacks and two pointers. Placeholder names: rename once the classes are
// known.
#include <memory>

#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

// A pair of callbacks, as Unk_23c1460 (src/unsorted/Unk_611bd0.h): five classes
// that differ only in their vtable here.
template <class T>
class Unk_c1ece0_Callbacks {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
class Unk_23983c0 : public Unk_c1ece0_Callbacks<Unk_23983c0> {
    void vf0() override;
    void vf1() override;
};
class Unk_23c14a0 : public Unk_c1ece0_Callbacks<Unk_23c14a0> {
    void vf0() override;
    void vf1() override;
};
class Unk_23c4840 : public Unk_c1ece0_Callbacks<Unk_23c4840> {
    void vf0() override;
    void vf1() override;
};
class Unk_23c46e8 : public Unk_c1ece0_Callbacks<Unk_23c46e8> {
    void vf0() override;
    void vf1() override;
};
class Unk_23c1480 : public Unk_c1ece0_Callbacks<Unk_23c1480> {
    void vf0() override;
    void vf1() override;
};

struct Unk_c1ece0_Object {
    Unk_c1ece0_Object() {}

    Unk_23f4660_Name field_0;
    u64 field_30 = 0;
    bool field_38 = false;
    Unk_23c1440 field_40;
    Unk_23983c0 field_150;
    Unk_23c14a0 field_260;
    Unk_23c4840 field_370;
    Unk_23c46e8 field_480;
    Unk_236d308 field_590;
    Unk_23c1480 field_6a0;
    u64 field_7b0 = 0;
    u64 field_7b8 = 0;
};
PKMN_SIZE_ASSERT(Unk_c1ece0_Object, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_c1ece0_Object, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c1ece0_Object, field_7b0, 0x7b0);

// 0x7100c1ece0
std::unique_ptr<Unk_c1ece0_Object, Unk_23f4660_Deleter> Unk_c1ece0(void* a0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    void* p = allocator->vf2(sizeof(Unk_c1ece0_Object), alignof(Unk_c1ece0_Object));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_c1ece0_Object, Unk_23f4660_Deleter>(
        ::new (p) Unk_c1ece0_Object(),
        Unk_23f4660_Deleter{allocator, sizeof(Unk_c1ece0_Object), alignof(Unk_c1ece0_Object)});
}
