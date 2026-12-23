// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
struct Unk_2778c18_Data_0_f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6a1bd0_Self_f0;
struct Unk_6a1bd0_Self {
    u64 _0[0xb];
    u64 field_58;
    u32 field_60;
    u8 _64[0x8c];
    Unk_6a1bd0_Self_f0* field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self, field_f8, 0xf8);
struct Unk_6a1bd0_Self_f0_0;
struct Unk_6a1bd0_Self_f0_8;
struct Unk_6a1bd0_Self_f0 {
    Unk_6a1bd0_Self_f0_0* field_0;
    Unk_6a1bd0_Self_f0_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self_f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self_f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self_f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a1bd0_Self_f0, field_18, 0x18);
struct Unk_6a1bd0_Self_f0_0 {
    virtual void vf0();
};
struct Unk_6a1bd0_Self_f0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2778c18_Data_0_f0;
struct Unk_2778c18_Data_0 {
    u64 _0[0x1e];
    Unk_2778c18_Data_0_f0* field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_2778c18_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2778c18_Data_0, field_f8, 0xf8);
struct Unk_2778c18_Data_0_f0 {
    Unk_2778c18_Data_0_f0_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_2778c18_Data_0_f0, field_0, 0x0);
struct Unk_6a1d70_Self;
void Unk_6a1d70(Unk_6a1d70_Self*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
extern Unk_2778c18_Data_0* Unk_2778c18;

// 0x71006a1bd0
void Unk_6a1bd0(void* a0) {
    Unk_6a1bd0_Self* self = static_cast<Unk_6a1bd0_Self*>(a0);
    if (self->field_58 == 0) {
        return;
    }
    Unk_2778c18_Data_0* p0 = Unk_2778c18;
    if (p0 != nullptr) {
        u64 v0 = p0->field_f8;
        Unk_2778c18_Data_0_f0* p1 = p0->field_f0;
        Unk_2778c18_Data_0_f0* p2 = &p1[v0];
        if (p1 != p2) {
            Unk_2778c18_Data_0_f0* p3 = p1;
            do {
                Unk_2778c18_Data_0_f0* p4 = p3 + 1;
                p3->field_0->vf5();
                p3 = p4;
            } while (p3 != p2);
            self->field_60 = 0;
            for (;;) {
                Unk_2778c18_Data_0* p5 = Unk_2778c18;
                if (p5 == nullptr || p5->field_f8 == 0) {
                    break;
                }
                Unk_6a1d70(reinterpret_cast<Unk_6a1d70_Self*>(self));
                nn::os::SleepThread(nn::TimeSpan{0x5f5e100});
                u32 v1 = self->field_60 + 1;
                self->field_60 = v1;
                if (v1 > static_cast<u32>(0x3a98)) {
                    return;
                }
            }
        }
    }
    u64 v2 = self->field_f8;
    Unk_6a1bd0_Self_f0* p6 = self->field_f0;
    Unk_6a1bd0_Self_f0* p7 = &p6[v2];
    if (p6 != p7) {
        Unk_6a1bd0_Self_f0* p8 = p6;
        do {
            Unk_6a1bd0_Self_f0_0* p9 = p8->field_0;
            p8->field_0 = nullptr;
            if (p9 != nullptr) {
                p9->vf0();
                p8->field_8->vf3(p9, p8->field_10, p8->field_18);
            }
            p8 = p8 + 1;
        } while (p8 != p7);
        u64 v3 = self->field_f8;
        if (v3 != 0) {
            Unk_6a1bd0_Self_f0* p10 = self->field_f0;
            Unk_6a1bd0_Self_f0* p11 = p10;
            u64 v4 = v3;
            do {
                Unk_6a1bd0_Self_f0_0* p12 = p11->field_0;
                u64 v5 = v4 - 1;
                p11->field_0 = nullptr;
                if (p12 != nullptr) {
                    p12->vf0();
                    p11->field_8->vf3(p12, p11->field_10, p11->field_18);
                }
                p11 = p11 + 1;
                v4 = v5;
            } while (v4 != 0);
        }
    }
    self->field_f8 = 0;
    self->field_58 = 0;
}
