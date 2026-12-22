// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_2774000;
template <typename>
struct Unk_239a418_Ref;
struct Unk_136f630_Self_58;
struct Unk_136f630_Self_100;
struct Unk_136f630_Self {
    u64 _0[0xb];
    Unk_136f630_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    Unk_136f630_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_136f630_Self, field_100, 0x100);
struct Unk_136f630_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_2774000> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_136f630_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2774000>, field_0, 0x0);
struct Unk_136f630_Local28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_136f630_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_136f630_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_136f630_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_136f630_Self_100, field_48, 0x48);
struct Unk_136f630_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_136f630_Self_58, field_48, 0x48);
struct Unk_2432798_0 {
    virtual ~Unk_2432798_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_2432798_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2432798_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2432798 : Unk_2432798_0, Unk_2432798_48, Unk_2432798_50 {
    ~Unk_2432798();
    Unk_2432798() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x710136f630
u64 Unk_136f630(void* a0) {
    Unk_136f630_Self* self = static_cast<Unk_136f630_Self*>(a0);
    new (self) Unk_2432798;
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_239a820;
    Unk_136f630_Self_100* p0 = self->field_100;
    if (p0 != nullptr) {
        Unk_239a418_Ref<Unk_2774000> l0 =
            Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p0));
        Unk_136f630_Local28_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            p1->vf7(self->field_70);
        }
        Unk_136f630_Self_100* p2 = self->field_100;
        self->field_100 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_136f630_Self_100_48*>(&p2->field_48)->vf3();
        }
        Unk_136f630_Local28_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            p3->vf3();
            l0.field_0 = nullptr;
        }
        Unk_136f630_Self_100* p4 = self->field_100;
        if (p4 == nullptr) {
            u64 v0 = self->field_88;
            if (v0 != 0) {
                void* p5 = self->field_a0;
                self->field_90 = 0;
                self->field_98 = 0;
                self->field_80 = 0;
                self->field_88 = 0;
                reinterpret_cast<void (*)(void*)>(v0)(p5);
            }
            new (self) Unk_239a418;
            Unk_136f630_Self_58* p6 = self->field_58;
            if (p6 == nullptr) {
                return 0;
            }
            u64 r0 = reinterpret_cast<Unk_136f630_Self_58_48*>(&p6->field_48)->vf3();
            self->field_58 = nullptr;
            return r0;
        }
        reinterpret_cast<Unk_136f630_Self_100_48*>(&p4->field_48)->vf3();
    }
    self->field_100 = nullptr;
    u64 v1 = self->field_88;
    if (v1 != 0) {
        void* p7 = self->field_a0;
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p7);
    }
    new (self) Unk_239a418;
    Unk_136f630_Self_58* p8 = self->field_58;
    if (p8 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_136f630_Self_58_48*>(&p8->field_48)->vf3();
    self->field_58 = nullptr;
    return r1;
}
