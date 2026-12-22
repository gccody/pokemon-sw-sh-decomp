// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0ce8 {
    ~Unk_23a0ce8();
};
struct Unk_67b0f0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67b0f0_Self, field_10, 0x10);
struct Unk_67b100_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67b100_Self, field_8, 0x8);
struct Unk_23a1008 {
    void vf_type();
};
struct Unk_23a11d8 {
    void vf_type();
};
void Unk_6860b0(void*);

// 0x710067b0f0
void Unk_67b0f0(void* a0) {
    Unk_67b0f0_Self* self = static_cast<Unk_67b0f0_Self*>(a0);
    reinterpret_cast<Unk_23a0ce8*>(self->field_10)->~Unk_23a0ce8();
}

// 0x710067b100
void Unk_67b100(void* a0) {
    Unk_67b100_Self* self = static_cast<Unk_67b100_Self*>(a0);
    reinterpret_cast<Unk_23a0ce8*>(self->field_8)->~Unk_23a0ce8();
}

// 0x710067b110
void Unk_67b110(void* a0) {
    static_cast<Unk_23a0ce8*>(a0)->~Unk_23a0ce8();
}

// 0x710067f820
void Unk_67f820(u64 a0) {
    reinterpret_cast<Unk_23a1008*>(a0 - 0x48)->vf_type();
}

// 0x710067f830
void Unk_67f830(u64 a0) {
    reinterpret_cast<Unk_23a1008*>(a0 - 0x50)->vf_type();
}

// 0x7100683000
void Unk_683000(u64 a0) {
    reinterpret_cast<Unk_23a11d8*>(a0 - 0x48)->vf_type();
}

// 0x7100683010
void Unk_683010(u64 a0) {
    reinterpret_cast<Unk_23a11d8*>(a0 - 0x50)->vf_type();
}

// 0x7100686180
void Unk_686180(void* a0) {
    Unk_6860b0(a0);
}

// 0x7100686190
void Unk_686190(u64 a0) {
    Unk_6860b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71006861a0
void Unk_6861a0(u64 a0) {
    Unk_6860b0(reinterpret_cast<void*>(a0 - 0x48));
}
