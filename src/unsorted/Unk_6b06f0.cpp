// Scope: common
// Placeholder names.
#include <nn/os.h>
#include <types.h>

#include <new>

// When it started, if it did.
struct Unk_6b06f0_Start {
    Unk_6b06f0_Start() : field_0{0}, field_8(0) {}

    nn::TimeSpan field_0;
    u64 field_8;
};
struct Unk_6b06f0_Optional {
    void Set(const Unk_6b06f0_Start& value) {
        if (field_0) {
            field_8 = value;
        } else {
            new (&field_8) Unk_6b06f0_Start(value);
            field_0 = true;
        }
    }
    void Reset() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    union {
        Unk_6b06f0_Start field_8;
    };
};
// What the owner passes as one 64-bit value.
struct Unk_6b06f0_Param {
    u32 field_0;
    u32 field_4;
};
struct Unk_6b06f0_Self {
    u8 _0[0x400];
    Unk_6b06f0_Optional field_400;
    Unk_6b06f0_Param field_418;
};
PKMN_OFFSET_ASSERT(Unk_6b06f0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_6b06f0_Self, field_418, 0x418);

// 0x71006b06f0
void Unk_6b06f0(void* a0, u64 start, u64 param) {
    Unk_6b06f0_Self* self = static_cast<Unk_6b06f0_Self*>(a0);
    if (static_cast<u8>(start)) {
        self->field_400.Set(Unk_6b06f0_Start());
        self->field_400.field_8.field_0 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick());
        self->field_418 = reinterpret_cast<const Unk_6b06f0_Param&>(param);
    } else {
        self->field_400.Reset();
        self->field_418 = Unk_6b06f0_Param{0, 0};
    }
}
