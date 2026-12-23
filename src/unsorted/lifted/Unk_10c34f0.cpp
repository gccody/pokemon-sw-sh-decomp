// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_2412e60;
template <typename>
struct Unk_239a418_Ref;
struct Unk_10c34f0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_2412e60> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_10c34f0_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2412e60>, m_ptr, 0x0);
struct Unk_10c34f0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10c34f0_Self {
    u64 _0[0xd];
    u16 field_68;
    u8 _6a[0x6];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10c34f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10c34f0_Self, field_70, 0x70);
struct Unk_10c34f0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    u8 field_70;
    u8 _71[0x7];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10c34f0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10c34f0_Local28_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10c34f0_Local28_0, field_78, 0x78);
struct Unk_10c34f0_Arg1 {
    void* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10c34f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c34f0_Arg1, field_8, 0x8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_10c4360(void*, void*, void*);
void Unk_10c4210(void*, void*);

// 0x71010c34f0
void Unk_10c34f0(void* a0, void* a1) {
    Unk_10c34f0_Self* self = static_cast<Unk_10c34f0_Self*>(a0);
    Unk_10c34f0_Arg1* p1_ = static_cast<Unk_10c34f0_Arg1*>(a1);
    void* p0 = self->field_70;
    Unk_239a418_Ref<Unk_2412e60> l0;
    if (p0 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_2412e60>(
            Unk_Lock<Unk_2412e60>(static_cast<Unk_239a418_Handle*>(p0)));
        Unk_10c34f0_Local28_0* p1 = l0.m_ptr;
        if (p1 != nullptr) {
            void* p2 = &p1->field_70;
            if (p1->field_70 != 0) {
                if (static_cast<void*>(reinterpret_cast<Unk_10c34f0_Arg1*>(p1->field_78)) != p1_) {
                    Unk_10c4360(reinterpret_cast<Unk_10c34f0_Arg1*>(p1->field_78), p1_->field_0,
                                p1_->field_8);
                }
            } else {
                Unk_10c4210(p2, p1_);
            }
            Unk_10c34f0_Local28_0* p3 = l0.m_ptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_10c34f0_Local28_0_48*>(&p3->field_48)->vf3();
                l0.m_ptr = nullptr;
            }
        }
        self->field_68 = 0x101;
        return;
    }
    l0.m_ptr = nullptr;
    self->field_68 = 0x101;
}
