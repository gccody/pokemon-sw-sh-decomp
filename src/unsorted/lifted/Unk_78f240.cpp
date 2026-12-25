// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct Unk_78f240_Self_b8;
struct Unk_78f240_Local40_8;
struct Unk_78f240_Local40 {
    Unk_78f240_Self_b8* field_0;
    struct {
        Unk_78f240_Local40_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_78f240_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_78f240_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78f240_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_78f240_Local40, field_18, 0x18);
struct Unk_78f240_Self_c0;
struct Unk_78f240_Self_548;
struct Unk_78f240_Self {
    u64 _0[0x17];
    Unk_78f240_Self_b8* field_b8;
    struct {
        Unk_78f240_Self_c0* field_c0;
        u64 field_c8;
        u64 field_d0;
    };
    u8 _d8[0x470];
    Unk_78f240_Self_548* field_548;
};
PKMN_OFFSET_ASSERT(Unk_78f240_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_78f240_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_78f240_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_78f240_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_78f240_Self, field_548, 0x548);
struct Unk_78f240_Self_b8 {
    virtual void vf0();
};
struct Unk_78f240_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_78f240_Local40_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_78f240_Self_548 {
    u64 _0[0x16];
    Unk_78f240_Self_b8* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_78f240_Self_548, field_b0, 0xb0);
void* Unk_e7c160(void*);
Unk_78f240_Local40 Unk_78fb80(void*, void*);
template <class T0, class T1>
inline void Unk_78f240_Part(T0& self, T1& r0) {
    Unk_78f240_Local40 l0;
    void* l1;
    l1 = Unk_e7c160(self);
    new (&l0) Unk_78f240_Local40(Unk_78fb80(r0, &l1));
    Unk_78f240_Self_b8* p0 = l0.field_0;
    l0.field_0 = nullptr;
    Unk_78f240_Self_b8* p1 = self->field_b8;
    self->field_b8 = p0;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_c0->vf3(p1, self->field_c8, self->field_d0);
        Unk_78f240_Self_b8* p2 = l0.field_0;
        reinterpret_cast<Unk_Owner*>(reinterpret_cast<u8*>(self) + 0xb8)->field_8 =
            reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        l0.field_0 = nullptr;
        if (p2 != nullptr) {
            p2->vf0();
            l0.field_8->vf3(p2, l0.field_10, l0.field_18);
        }
    } else {
        reinterpret_cast<Unk_Owner*>(reinterpret_cast<u8*>(self) + 0xb8)->field_8 =
            reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        l0.field_0 = nullptr;
    }
}

// 0x710078f240
Unk_78f240_Self_b8* Unk_78f240(void* a0) {
    Unk_78f240_Self* self = static_cast<Unk_78f240_Self*>(a0);
    if (self->field_b8 == nullptr) {
        void* r0 = Unk_e7c160(self);
        Unk_78f240_Part(self, r0);
        Unk_78f240_Self_548* p3 = self->field_548;
        if (p3 != nullptr) {
            p3->field_b0 = self->field_b8;
        }
    }
    return self->field_b8;
}
