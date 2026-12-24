// Scope: common
// Objects in the order of their distance to a point, as each of them measures it: an instance of
// libc++'s std::sort. Placeholder names: rename once the class is known.
#include <types.h>

#include <algorithm>

struct Unk_cdaec0_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual f32 vf22(const void* to);
};

struct Unk_cdaec0_Owner {
    u64 _0[0xe];
    u8 field_70[0x10];
};
PKMN_OFFSET_ASSERT(Unk_cdaec0_Owner, field_70, 0x70);

struct Unk_cdaec0_Less {
    const Unk_cdaec0_Owner* field_0;

    bool operator()(Unk_cdaec0_Object* a, Unk_cdaec0_Object* b) const {
        const u8* to = field_0->field_70;
        return a->vf22(to) < b->vf22(to);
    }
};

// 0x7100cdaec0, with 0x7100cdb5b0 (__sort3), 0x7100cdb770 (__sort4), 0x7100cdb8d0 (__sort5) and
// 0x7100cdbaa0 (__insertion_sort_incomplete)
template void std::__sort<Unk_cdaec0_Less&, Unk_cdaec0_Object**>(Unk_cdaec0_Object**,
                                                                 Unk_cdaec0_Object**,
                                                                 Unk_cdaec0_Less&);
