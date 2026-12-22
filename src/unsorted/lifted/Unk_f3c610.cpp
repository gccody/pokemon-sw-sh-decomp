// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_fd7eb0_Entries {
    void operator=(const Unk_fd7eb0_Entries&);
    Unk_fd7eb0_Entries(const Unk_fd7eb0_Entries&);
};
struct Unk_f3c610_Self_8;
struct Unk_f3c610_Self_20;
struct Unk_f3c610_Self {
    u8 field_0;
    u8 _1[0x7];
    Unk_f3c610_Self_8* field_8;
    Unk_f3c610_Self_8* field_10;
    u64 field_18;
    Unk_f3c610_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f3c610_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f3c610_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3c610_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f3c610_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f3c610_Self, field_20, 0x20);
struct Unk_f3c610_Self_8_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3c610_Self_8_0;
struct Unk_f3c610_Self_8_8;
struct Unk_f3c610_Self_8_10;
struct Unk_f3c610_Self_8 {
    Unk_f3c610_Self_8_0* field_0;
    Unk_f3c610_Self_8_8* field_8;
    Unk_f3c610_Self_8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f3c610_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f3c610_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3c610_Self_8, field_10, 0x10);
struct Unk_f3c610_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3c610_Self_8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3c610_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f3c610_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f3c610_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f3c610_Arg1, field_8, 0x8);
struct Unk_f3c610_Self_8_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3c610_Self_8_10, field_48, 0x48);
struct Unk_f3c610_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3c610_Self_8_8, field_48, 0x48);
struct Unk_f3c610_Self_8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3c610_Self_8_0, field_48, 0x48);

// 0x7100f3c610
Unk_f3c610_Self* Unk_f3c610(void* a0, void* a1) {
    Unk_f3c610_Self* self = static_cast<Unk_f3c610_Self*>(a0);
    Unk_f3c610_Arg1* p1_ = static_cast<Unk_f3c610_Arg1*>(a1);
    u8 v0 = self->field_0;
    u8 v1 = p1_->field_0;
    if (v0 != 0) {
        if (v1 != 0) {
            void* p0 = p1_->field_8;
            *reinterpret_cast<Unk_fd7eb0_Entries*>(&self->field_8) =
                *static_cast<Unk_fd7eb0_Entries*>(p0);
            return self;
        }
        Unk_f3c610_Self_8* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_f3c610_Self_8* p2 = self->field_10;
            if (p2 != p1) {
                Unk_f3c610_Self_8* p3 = p2;
                do {
                    Unk_f3c610_Self_8* p4 =
                        reinterpret_cast<Unk_f3c610_Self_8*>(reinterpret_cast<u8*>(p3) - 0x18);
                    Unk_f3c610_Self_8_10* p5 = p4->field_10;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_f3c610_Self_8_10_48*>(&p5->field_48)->vf3();
                        p4->field_10 = nullptr;
                    }
                    Unk_f3c610_Self_8_8* p6 = p4->field_8;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_f3c610_Self_8_8_48*>(&p6->field_48)->vf3();
                        p4->field_8 = nullptr;
                    }
                    Unk_f3c610_Self_8_0* p7 = p4->field_0;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_f3c610_Self_8_0_48*>(&p7->field_48)->vf3();
                        p4->field_0 = nullptr;
                    }
                    p3 = p4;
                } while (p1 != p3);
            }
            void* p8 = self->field_8;
            self->field_10 = p1;
            self->field_20->vf3(p8, self->field_18 - reinterpret_cast<u64>(p8), 8);
        }
        self->field_0 = 0;
        return self;
    }
    if (v1 != 0) {
        void* p9 = p1_->field_8;
        new (reinterpret_cast<Unk_fd7eb0_Entries*>(&self->field_8))
            Unk_fd7eb0_Entries(*static_cast<Unk_fd7eb0_Entries*>(p9));
        self->field_0 = 1;
        return self;
    }
    return self;
}
