// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24066c8 {
    void vf_type();
};
struct Unk_fff260_Self {
    u64 _0[0x34];
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fff260_Self, field_1a0, 0x1a0);
struct Unk_24067f8 {
    void vf8(void*, u64);
    void vf9(u64, u64);
    void vf10(void*, u64);
    void vf12(void*, u64);
    void vf14(void*, u64);
    void vf18(void*, u64);
    void vf19(void*, u64);
    void vf_type();
};
void Unk_fff270(void*);

// 0x7100ffaf20
void Unk_ffaf20(u64 a0) {
    reinterpret_cast<Unk_24066c8*>(a0 - 0x48)->vf_type();
}

// 0x7100ffaf30
void Unk_ffaf30(u64 a0) {
    reinterpret_cast<Unk_24066c8*>(a0 - 0x50)->vf_type();
}

// 0x7100fff260
void Unk_fff260(void* a0) {
    Unk_fff260_Self* self = static_cast<Unk_fff260_Self*>(a0);
    Unk_fff270(self->field_1a0);
}

// 0x7101002d10
void Unk_1002d10(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x70)->Unk_24067f8::vf8(a1, a2);
}

// 0x7101002fa0
void Unk_1002fa0(u64 a0, u64 a1, u64 a2) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x70)->Unk_24067f8::vf9(a1, a2);
}

// 0x71010033e0
void Unk_10033e0(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x70)->Unk_24067f8::vf10(a1, a2);
}

// 0x7101003860
void Unk_1003860(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x70)->Unk_24067f8::vf12(a1, a2);
}

// 0x7101003b60
void Unk_1003b60(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x70)->Unk_24067f8::vf14(a1, a2);
}

// 0x7101004060
void Unk_1004060(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x70)->Unk_24067f8::vf18(a1, a2);
}

// 0x7101004330
void Unk_1004330(u64 a0, void* a1, u64 a2) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x70)->Unk_24067f8::vf19(a1, a2);
}

// 0x7101004760
void Unk_1004760(u64 a0) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x48)->vf_type();
}

// 0x7101004770
void Unk_1004770(u64 a0) {
    reinterpret_cast<Unk_24067f8*>(a0 - 0x50)->vf_type();
}
