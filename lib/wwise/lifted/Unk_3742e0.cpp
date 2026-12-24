// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { struct TimeSpan {
    s64 nanoseconds;
}; }
namespace nn { namespace os { struct EventType; } }
struct Unk_3742e0_Self_10;
struct Unk_3742e0_Self {
    u64 _0[0x2];
    Unk_3742e0_Self_10* field_10;
    u8 _18[0x60];
    u32 field_78;
    u8 _7c[0x2c];
    f32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_3742e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3742e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3742e0_Self, field_a8, 0xa8);
struct Unk_3742e0_Self_10 {
    u64 _0[0xe];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_3742e0_Self_10, field_70, 0x70);
struct Unk_334a10_T {
    void Unk_334a30();
};
struct Unk_24bbbc0_Data_0 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_80, 0x80);
extern u16 Unk_2382e78;
namespace nn { namespace os { void WaitEvent(nn::os::EventType*); }}
namespace nn { namespace os { void SleepThread(nn::TimeSpan); }}
extern u8 Unk_24bce48;
extern u32 Unk_2382e6c;
extern u8 Unk_24bce50;
extern u8 Unk_24bcc75;
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;

// 0x71003742e0
void Unk_3742e0(void* a0) {
    Unk_3742e0_Self* self = static_cast<Unk_3742e0_Self*>(a0);
    Unk_3742e0_Self_10* p0;
    f32 v0;
    u16 v1;
    u32 v2;
    label0:;
    p0 = self->field_10;
    if (p0 != nullptr && p0->field_70 != 0) {
        label1:;
        v0 = self->field_a8;
        v1 = Unk_2382e78;
        if (!(v0 > 1.2e+04f / static_cast<f32>(v1))) {
            label2:;
            v2 = 0;
        } else {
            label3:;
            v2 = v1;
        }
    } else {
        label4:;
        v2 = 0;
    }
    label5:;
    self->field_78 = v2;
}

// 0x710037c210
void Unk_37c210() {
    u32 v0 = Unk_2382e6c;
    while (Unk_24bce48 == 0) {
        nn::os::WaitEvent(reinterpret_cast<nn::os::EventType*>(&Unk_24bce50));
        for (;;) {
            if (Unk_24bcc75 == 0) {
                break;
            }
            u8 v1 = Unk_24bce48;
            Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
            if (v1 != 0 || p0 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_334a10_T*>(p0->field_80)->Unk_334a30();
            nn::os::SleepThread(nn::TimeSpan{static_cast<s64>(static_cast<u64>(v0) * 0xf4240)});
        }
    }
}
