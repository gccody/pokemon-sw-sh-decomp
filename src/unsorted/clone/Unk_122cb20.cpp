// Scope: common
// Copies of type-erased callables, slots 2 and 3 of their vtables
// (tools/clonegen.py, generated: rewrite, don't edit). Placeholder classes
// named after their vtables, as tools/vtables.py names them.
#include <new>

#include <types.h>

// A lambda that captures nothing (and the std::allocator beside it): the
// object still takes 16 bytes, but its copies have nothing to copy.
struct Unk_NoCapture {};

// vtable 0x7102424358: what it holds is copied whole. Its vtable is
// reached directly (adrp/add), not through the GOT: the callable's class is
// local to its TU (a lambda's), so the vtable isn't preemptible.
class __attribute__((visibility("hidden"))) Unk_2424348 {
public:
    virtual ~Unk_2424348();
    virtual Unk_2424348* vf2();
    virtual void vf3(Unk_2424348* p);

    Unk_NoCapture field_8;
};
static_assert(sizeof(Unk_2424348) == 0x10, "Unk_2424348");

// 0x710122cb20
Unk_2424348* Unk_2424348::vf2() {
    return new Unk_2424348(*this);
}

// 0x710122cb50
void Unk_2424348::vf3(Unk_2424348* p) {
    new (p) Unk_2424348(*this);
}
