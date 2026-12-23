// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_f42b90_Self_8;
struct Unk_f42b90_Self_20;
struct Unk_f42b90_Self {
    bool field_0;
    u8 _1[0x7];
    Unk_f42b90_Self_8* field_8;
    Unk_f42b90_Self_8* field_10;
    u64 field_18;
    Unk_f42b90_Self_20* field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f42b90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f42b90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f42b90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f42b90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f42b90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f42b90_Self, field_28, 0x28);
struct Unk_f42b90_Self_8_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f42b90_Self_8_0;
struct Unk_f42b90_Self_8_8;
struct Unk_f42b90_Self_8_10;
struct Unk_f42b90_Self_8 {
    Unk_f42b90_Self_8_0* field_0;
    Unk_f42b90_Self_8_8* field_8;
    Unk_f42b90_Self_8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f42b90_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f42b90_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f42b90_Self_8, field_10, 0x10);
struct Unk_f42b90_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f42b90_Self_8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f42b90_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f42b90_S0 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f42b90_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f42b90_S0, field_18, 0x18);
struct Unk_f42b90_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    Unk_f42b90_Self_8* field_8;
    Unk_f42b90_Self_8* field_10;
    u64 field_18;
    Unk_f42b90_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f42b90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f42b90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f42b90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f42b90_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f42b90_Arg1, field_20, 0x20);
struct Unk_f42b90_S1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f42b90_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f42b90_S1, field_18, 0x18);
struct Unk_f42b90_Self_8_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f42b90_Self_8_10, field_48, 0x48);
struct Unk_f42b90_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f42b90_Self_8_8, field_48, 0x48);
struct Unk_f42b90_Self_8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f42b90_Self_8_0, field_48, 0x48);
struct alignas(8) Unk_f42b90_E0 {
    ~Unk_f42b90_E0() {
        Unk_f42b90_Self_8* p14 = reinterpret_cast<Unk_f42b90_Self_8*>(this + 1);
        Unk_f42b90_Self_8* p15 =
            reinterpret_cast<Unk_f42b90_Self_8*>(reinterpret_cast<u8*>(p14) - 0x18);
        Unk_f42b90_Self_8_10* p16 = p15->field_10;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_f42b90_Self_8_10_48*>(&p16->field_48)->vf3();
            p15->field_10 = nullptr;
        }
        Unk_f42b90_Self_8_8* p17 = p15->field_8;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_f42b90_Self_8_8_48*>(&p17->field_48)->vf3();
            p15->field_8 = nullptr;
        }
        Unk_f42b90_Self_8_0* p18 = p15->field_0;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_f42b90_Self_8_0_48*>(&p18->field_48)->vf3();
            p15->field_0 = nullptr;
        }
    }
    u8 _0[0x18];
};

// 0x7100f42b90
void Unk_f42b90(void* a0, void* a1) {
    Unk_f42b90_Self* self = static_cast<Unk_f42b90_Self*>(a0);
    Unk_f42b90_Arg1* p1_ = static_cast<Unk_f42b90_Arg1*>(a1);
    bool v0 = self->field_0;
    u8 v1 = p1_->field_0;
    if (v0) {
        if (v1 != 0) {
            void* p0 = &self->field_8;
            Unk_f42b90_Self_8* p1 = self->field_8;
            void* p2 = &p1_->field_8;
            Unk_f42b90_Self_20** p10;
            Unk_f42b90_Self_8** p11;
            if (p1 != nullptr) {
                Unk_f42b90_Self_8* p3 = self->field_10;
                if (p3 != p1) {
                    Unk_f42b90_Self_8* p4 = p3;
                    do {
                        Unk_f42b90_Self_8* p5 =
                            reinterpret_cast<Unk_f42b90_Self_8*>(reinterpret_cast<u8*>(p4) - 0x18);
                        Unk_f42b90_Self_8_10* p6 = p5->field_10;
                        if (p6 != nullptr) {
                            reinterpret_cast<Unk_f42b90_Self_8_10_48*>(&p6->field_48)->vf3();
                            p5->field_10 = nullptr;
                        }
                        Unk_f42b90_Self_8_8* p7 = p5->field_8;
                        if (p7 != nullptr) {
                            reinterpret_cast<Unk_f42b90_Self_8_8_48*>(&p7->field_48)->vf3();
                            p5->field_8 = nullptr;
                        }
                        Unk_f42b90_Self_8_0* p8 = p5->field_0;
                        if (p8 != nullptr) {
                            reinterpret_cast<Unk_f42b90_Self_8_0_48*>(&p8->field_48)->vf3();
                            p5->field_0 = nullptr;
                        }
                        p4 = p5;
                    } while (p1 != p4);
                }
                void* p9 = self->field_8;
                self->field_10 = p1;
                self->field_20->vf3(p9, self->field_18 - reinterpret_cast<u64>(p9), 8);
                reinterpret_cast<Unk_f42b90_S0*>(static_cast<u8*>(p0) - 0x8)->field_10 = 0;
                reinterpret_cast<Unk_f42b90_S0*>(static_cast<u8*>(p0) - 0x8)->field_18 = 0;
                self->field_8 = nullptr;
                p10 = &self->field_20;
                p11 = &self->field_10;
            } else {
                p10 = &self->field_20;
                p11 = &self->field_10;
            }
            *p10 = p1_->field_20;
            self->field_8 = p1_->field_8;
            *p11 = p1_->field_10;
            *&self->field_18 = p1_->field_18;
            p1_->field_8 = nullptr;
            reinterpret_cast<Unk_f42b90_S1*>(static_cast<u8*>(p2) - 0x8)->field_10 = 0;
            reinterpret_cast<Unk_f42b90_S1*>(static_cast<u8*>(p2) - 0x8)->field_18 = 0;
            return;
        }
        reinterpret_cast<std::vector<Unk_f42b90_E0, Unk_2771620_Allocator<Unk_f42b90_E0>>*>(
            reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x8))
            ->~vector();
        self->field_0 = false;
        return;
    }
    if (v1 == 0) {
        return;
    }
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x8), 0, 0x18);
    Unk_f42b90_Self_20* p20 = p1_->field_20;
    memset(self->field_28, 0, 0xc);
    self->field_20 = p20;
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_10;
    self->field_18 = p1_->field_18;
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(p1_) + 0x8), 0, 0x18);
    self->field_0 = true;
}
