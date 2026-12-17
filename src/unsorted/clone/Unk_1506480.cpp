// Scope: common
// Copies of type-erased callables, slots 2 and 3 of their vtables
// (tools/clonegen.py, generated: rewrite, don't edit). Placeholder classes
// named after their vtables, as tools/vtables.py names them.
#include <new>

#include <types.h>

// A lambda that captures nothing (and the std::allocator beside it): the
// object still takes 16 bytes, but its copies have nothing to copy.
struct Unk_NoCapture {};

// vtable 0x71024466b8: what it holds is copied whole. Its vtable is
// reached directly (adrp/add), not through the GOT: the callable's class is
// local to its TU (a lambda's), so the vtable isn't preemptible.
class __attribute__((visibility("hidden"))) Unk_24466a8 {
public:
    virtual ~Unk_24466a8();
    virtual Unk_24466a8* vf2();
    virtual void vf3(Unk_24466a8* p);

    Unk_NoCapture field_8;
};
static_assert(sizeof(Unk_24466a8) == 0x10, "Unk_24466a8");

// 0x7101506480
Unk_24466a8* Unk_24466a8::vf2() {
    return new Unk_24466a8(*this);
}

// 0x71015064b0
void Unk_24466a8::vf3(Unk_24466a8* p) {
    new (p) Unk_24466a8(*this);
}

// vtable 0x7102446700: what it holds is copied whole. Its vtable is
// reached directly (adrp/add), not through the GOT: the callable's class is
// local to its TU (a lambda's), so the vtable isn't preemptible.
class __attribute__((visibility("hidden"))) Unk_24466f0 {
public:
    virtual ~Unk_24466f0();
    virtual Unk_24466f0* vf2();
    virtual void vf3(Unk_24466f0* p);

    Unk_NoCapture field_8;
};
static_assert(sizeof(Unk_24466f0) == 0x10, "Unk_24466f0");

// 0x7101506500
Unk_24466f0* Unk_24466f0::vf2() {
    return new Unk_24466f0(*this);
}

// 0x7101506530
void Unk_24466f0::vf3(Unk_24466f0* p) {
    new (p) Unk_24466f0(*this);
}
