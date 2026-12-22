// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14a91a0;
struct Unk_239a418_Handle;
struct Unk_23d9690;
template <typename>
struct Unk_239a418_Ref;
struct Unk_be97c0_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2d0];
    u32 field_368;
    u8 _36c[0x14];
    u8 field_380;
    u8 field_381;
    u8 _382[0x2];
    u8 field_384;
};
PKMN_OFFSET_ASSERT(Unk_be97c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be97c0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_be97c0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_be97c0_Self, field_381, 0x381);
PKMN_OFFSET_ASSERT(Unk_be97c0_Self, field_384, 0x384);
struct Unk_be97c0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_be97c0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_0, 0x0);
struct Unk_be97c0_Local48;
struct Unk_5cfad0_Literal {
    Unk_be97c0_Local48 Unk_5cfad0() const;
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_be97c0_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be97c0_Local48_18;
struct Unk_be97c0_Local48 {
    u64 _0[0x3];
    Unk_be97c0_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_be97c0_Local48, field_18, 0x18);
struct Unk_be97c0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_be97c0_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be97c0_Local48_18, field_48, 0x48);
struct Unk_be97c0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be97c0_Local28_0, field_48, 0x48);
u64 Unk_14a92d0(void*, bool, bool);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_c18130(void*, void*);
u64 Unk_14a91a0_set(Unk_14a91a0*);

// 0x7100be97c0
u64 Unk_be97c0(void* a0, void* a1) {
    Unk_be97c0_Self* self = static_cast<Unk_be97c0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u64 r0 = Unk_14a92d0(*p1_, 0, 0);
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_be97c0_Local48 l2;
    Unk_5cfad0_Literal l1;
    u64 v0;
    u64 v1;
    Unk_be97c0_Local28_0* p2;
    u64 v2;
    if (self->field_384 != 0) {
        v0 = r0;
    } else {
        if (self->field_380 != 0) {
            v1 = r0;
            if (self->field_381 == 0) {
                return v1;
            }
            void* p0 = self->field_90;
            if (p0 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23d9690>(
                    Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0)));
                Unk_be97c0_Local28_0* p1 = l0.field_0;
                p2 = p1;
            } else {
                l0.field_0 = nullptr;
                p2 = nullptr;
            }
            l1.field_0 = 0x131714486cde11ac;
            l1.field_8 = reinterpret_cast<u64>("message_wait");
            l1.field_10 = 0xc;
            new (&l2) Unk_be97c0_Local48((&l1)->Unk_5cfad0());
            Unk_c18130(p2, &l2);
            Unk_be97c0_Local48_18* p3 = l2.field_18;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_be97c0_Local48_18_48*>(&p3->field_48)->vf3();
                l2.field_18 = nullptr;
            }
            Unk_be97c0_Local28_0* p4 = l0.field_0;
            if (p4 != nullptr) {
                u64 r1 = reinterpret_cast<Unk_be97c0_Local28_0_48*>(&p4->field_48)->vf3();
                l0.field_0 = nullptr;
                v2 = r1;
            } else {
                v2 = 0;
            }
            self->field_368 = 0;
            return v2;
        }
        u64 r2 = Unk_14a91a0_set(static_cast<Unk_14a91a0*>(*p1_));
        v0 = r2;
    }
    self->field_380 = 1;
    v1 = v0;
    if (self->field_381 == 0) {
        return v1;
    }
    void* p5 = self->field_90;
    if (p5 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p5)));
        Unk_be97c0_Local28_0* p6 = l0.field_0;
        p2 = p6;
    } else {
        l0.field_0 = nullptr;
        p2 = nullptr;
    }
    l1.field_0 = 0x131714486cde11ac;
    l1.field_8 = reinterpret_cast<u64>("message_wait");
    l1.field_10 = 0xc;
    new (&l2) Unk_be97c0_Local48((&l1)->Unk_5cfad0());
    Unk_c18130(p2, &l2);
    Unk_be97c0_Local48_18* p7 = l2.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_be97c0_Local48_18_48*>(&p7->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_be97c0_Local28_0* p8 = l0.field_0;
    if (p8 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_be97c0_Local28_0_48*>(&p8->field_48)->vf3();
        l0.field_0 = nullptr;
        v2 = r3;
    } else {
        v2 = 0;
    }
    self->field_368 = 0;
    return v2;
}
