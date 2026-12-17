// Scope: common
// Copies of type-erased callables, slots 2 and 3 of their vtables
// (tools/clonegen.py, generated: rewrite, don't edit). Placeholder classes
// named after their vtables, as tools/vtables.py names them.
#include <new>

#include <types.h>

// A lambda that captures nothing (and the std::allocator beside it): the
// object still takes 16 bytes, but its copies have nothing to copy.
struct Unk_NoCapture {};

// vtable 0x71023ecc98: what it holds is copied whole. Its vtable is
// reached directly (adrp/add), not through the GOT: the callable's class is
// local to its TU (a lambda's), so the vtable isn't preemptible.
class __attribute__((visibility("hidden"))) Unk_23ecc88 {
public:
    virtual ~Unk_23ecc88();
    virtual Unk_23ecc88* vf2();
    virtual void vf3(Unk_23ecc88* p);

    Unk_NoCapture field_8;
};
static_assert(sizeof(Unk_23ecc88) == 0x10, "Unk_23ecc88");

// 0x7100d68340
Unk_23ecc88* Unk_23ecc88::vf2() {
    return new Unk_23ecc88(*this);
}

// 0x7100d68370
void Unk_23ecc88::vf3(Unk_23ecc88* p) {
    new (p) Unk_23ecc88(*this);
}

// vtable 0x71023ecce0: what it holds is copied whole. Its vtable is
// reached directly (adrp/add), not through the GOT: the callable's class is
// local to its TU (a lambda's), so the vtable isn't preemptible.
class __attribute__((visibility("hidden"))) Unk_23eccd0 {
public:
    virtual ~Unk_23eccd0();
    virtual Unk_23eccd0* vf2();
    virtual void vf3(Unk_23eccd0* p);

    Unk_NoCapture field_8;
};
static_assert(sizeof(Unk_23eccd0) == 0x10, "Unk_23eccd0");

// 0x7100d68600
Unk_23eccd0* Unk_23eccd0::vf2() {
    return new Unk_23eccd0(*this);
}

// 0x7100d68630
void Unk_23eccd0::vf3(Unk_23eccd0* p) {
    new (p) Unk_23eccd0(*this);
}
