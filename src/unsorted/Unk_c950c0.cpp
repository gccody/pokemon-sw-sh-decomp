// Scope: common
// Makes the object at a Unk_c950c0_Self's +0x170 anew, and hands what it has to
// a callback with its heap as the default one. Placeholder names: rename once the
// classes are known.
#include <types.h>
#include <memory>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65da00.h"
#include "unsorted/Unk_2771620.h"
// Frees what field_170 owns: as Unk_23f4660_Deleter, with an assignment of its own.
struct Unk_c950c0_Deleter {
    Unk_c950c0_Deleter(Unk_239a418_Allocator* allocator, u64 size, u64 alignment)
        : field_0(allocator), field_8(size), field_10(alignment) {}
    Unk_c950c0_Deleter(const Unk_c950c0_Deleter& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}
    Unk_c950c0_Deleter& operator=(const Unk_c950c0_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }
    template <class T>
    void operator()(T* p) const {
        p->~T();
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

void Unk_65b6a0(void* self);
class Unk_65b490 {
public:
    Unk_65b490(Unk_239a418_Allocator* allocator, void* arg);
    ~Unk_65b490() { Unk_65b6a0(this); }
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    void* field_10;
    u8 _18[0x28];
};
void Unk_65b820(void*, void*);
struct Unk_c950c0_Callable {
    template <class A>
    void operator()(A a) {
        reinterpret_cast<void (*)(void*, A*)>(field_0)(field_20, &a);
    }
    u64 field_0, field_8, field_10, field_18;
    u8 field_20[0x20];
};
struct Unk_c950c0_Self {
    u8 _0[0x60];
    u8 field_60[0x110];
    std::unique_ptr<Unk_65b490, Unk_c950c0_Deleter> field_170;
    Unk_c950c0_Callable field_190;
    u8 _1d0[0x68];
    Unk_239a418_Allocator* field_238;
    u8 _240[0x48];
    void* field_288;
};
PKMN_OFFSET_ASSERT(Unk_c950c0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c950c0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c950c0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_c950c0_Self, field_288, 0x288);

// 0x7100c950c0
void Unk_c950c0(void* a0) {
    Unk_c950c0_Self* self = static_cast<Unk_c950c0_Self*>(a0);
    Unk_239a418_Allocator* a = self->field_238;
    void* arg = self->field_288;
    void* p = a->vf2(0x40, 8);
    Unk_65b490* o;
    {
        Unk_2771620_Scope scope(a);
        o = ::new (p) Unk_65b490(a, arg);
    }
    self->field_170 =
        std::unique_ptr<Unk_65b490, Unk_c950c0_Deleter>(o, Unk_c950c0_Deleter{a, 0x40, 8});
    {
        Unk_65b490* object = self->field_170.get();
        Unk_65da00_Scope scope(object->field_8, false, true);
        self->field_190(object->field_10);
    }
    Unk_65b820(self->field_170.get(), self->field_60);
}
