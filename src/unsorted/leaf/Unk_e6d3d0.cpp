// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

// 0x7100e6d3d0
void Unk_e6d3d0(void*, void*) {}

struct Unk_e6d3e0 {
    u8 _0[0x23];
    u8 field_23;
};
PKMN_OFFSET_ASSERT(Unk_e6d3e0, field_23, 0x23);

// 0x7100e6d3e0
u32 Unk_e6d3e0_get(Unk_e6d3e0* self) {
    if (self->field_23 != 0) {
        self->field_23 = 0;
    }
    return 1;
}

struct Unk_e6d480 {
    u8 _0[0x18];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6d480, field_18, 0x18);

void Unk_ec6070(void*);
void Unk_ec5ec0(void*);

// 0x7100e6d480
void Unk_e6d480_call(const Unk_e6d480* self, bool value) {
    if (value != 0) {
        Unk_ec5ec0(self->field_18);
        return;
    }
    Unk_ec6070(self->field_18);
}

struct Unk_e6d490 {
    u8 _0[0x18];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6d490, field_18, 0x18);

void Unk_ec6220(u64);

// 0x7100e6d490
void Unk_e6d490_call(const Unk_e6d490* self) {
    Unk_ec6220(self->field_18);
}

struct Unk_e6da00 {
    u8 _0[0x18];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6da00, field_18, 0x18);

void Unk_e6e330(void*);

// 0x7100e6da00
void Unk_e6da00_call(const Unk_e6da00* self, u64 /*unused*/) {
    if (self->field_18 != nullptr) {
        Unk_e6e330(self->field_18);
    }
}

// 0x7100e6da10
u32 Unk_e6da10_get(u64 /*unused*/) {
    return 1;
}

struct Unk_e6e3d0 {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_e6e3d0, field_5cc, 0x5cc);

// 0x7100e6e3d0
bool Unk_e6e3d0_check(const Unk_e6e3d0* self) {
    return self->field_5cc == 0;
}

// 0x7100e6e660
void Unk_e6e660_update() {}

struct Unk_e6e670_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6e670_arg1, field_0, 0x0);

struct Unk_e6e670 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6e670, field_0, 0x0);

// 0x7100e6e670
void Unk_e6e670_set(const Unk_e6e670* self, Unk_e6e670_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_e6e680_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6e680_arg1, field_0, 0x0);

struct Unk_e6e680 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6e680, field_0, 0x0);

// 0x7100e6e680
void Unk_e6e680_set(const Unk_e6e680* self, Unk_e6e680_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7100e6e820
void Unk_e6e820(void*, void*) {}

struct Unk_e6e8b0 {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e6e8b0, field_10, 0x10);

void Unk_ec6b00(void*, u16);

// 0x7100e6e8b0
void Unk_e6e8b0_call(const Unk_e6e8b0* self, u16 value) {
    Unk_ec6b00(self->field_10, value);
}

struct Unk_e6e8c0 {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e6e8c0, field_10, 0x10);

void Unk_ec6e20_call(void*);

// 0x7100e6e8c0
void Unk_e6e8c0_call(const Unk_e6e8c0* self) {
    Unk_ec6e20_call(self->field_10);
}

struct Unk_ec6e30;
struct Unk_e6e8d0 {
    u8 _0[0x10];
    Unk_ec6e30* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e6e8d0, field_10, 0x10);

u32 Unk_ec6e30_get(const Unk_ec6e30*);

// 0x7100e6e8d0
void Unk_e6e8d0_call(const Unk_e6e8d0* self) {
    Unk_ec6e30_get(self->field_10);
}

// 0x7100e6f180
u32 Unk_e6f180_get(u64 /*unused*/) {
    return 1;
}

// 0x7100e6f400
void Unk_e6f400_update() {}

// 0x7100e6f410
void Unk_e6f410_update() {}

// 0x7100e6f420
void Unk_e6f420_update() {}

// 0x7100e6f5e0
void Unk_e6f5e0_update() {}

// 0x7100e6f5f0
void Unk_e6f5f0_update() {}

// 0x7100e6f600
void Unk_e6f600_update() {}

// 0x7100e6f7c0
void Unk_e6f7c0_update() {}

// 0x7100e6f7d0
void Unk_e6f7d0_update() {}

// 0x7100e6f7e0
void Unk_e6f7e0_update() {}

struct Unk_e6fcc0 {
    u8 _0[0x18];
    void* field_18;
    u8 _20[0x18];
    void* field_38;
    u8 _40[0x18];
    void* field_58;
    u8 _60[0x18];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e6fcc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e6fcc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e6fcc0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e6fcc0, field_78, 0x78);

void Unk_e70bf0(void*);

// 0x7100e6fcc0
void Unk_e6fcc0_call(const Unk_e6fcc0* self) {
    Unk_e70bf0(self->field_18);
    Unk_e70bf0(self->field_38);
    Unk_e70bf0(self->field_58);
    Unk_e70bf0(self->field_78);
}

struct Unk_e6fe80 {
    u8 _0[0x18];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6fe80, field_18, 0x18);

void Unk_e70bf0(void*);

// 0x7100e6fe80
void Unk_e6fe80_call(const Unk_e6fe80* self) {
    Unk_e70bf0(self->field_18);
}

struct Unk_e6fe90 {
    u8 _0[0x18];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6fe90, field_18, 0x18);

bool Unk_e70c10(void*);

// 0x7100e6fe90
bool Unk_e6fe90_call(const Unk_e6fe90* self) {
    return Unk_e70c10(self->field_18);
}

struct Unk_27e046c_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27e046c_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e046c_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27e046c_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e046c_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27e046c_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e046c_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27e046c_Data, field_18, 0x18);

extern Unk_27e046c_Data Unk_27e046c __attribute__((visibility("hidden")));
namespace nn {
namespace ldn {
u64 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

// 0x7100e70c80
void Unk_e70c80_call() {
    u32 r0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27e046c.field_0 = r0;
    u32 r1 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27e046c.field_4 = r1;
    u32 r2 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27e046c.field_18 = 0xffff;
    Unk_27e046c.field_10 = 0;
    Unk_27e046c.field_8 = r2;
    Unk_27e046c.field_c = 0;
    Unk_27e046c.field_14 = 0xffffffff;
}
