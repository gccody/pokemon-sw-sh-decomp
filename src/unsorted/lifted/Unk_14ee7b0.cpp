// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14ee7b0_Self {
    u64 _0[0xdb];
    u8 field_6d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ee7b0_Self, field_6d8, 0x6d8);
struct Unk_2444ca0 {
    void vf12();
    ~Unk_2444ca0();
};
void Unk_14f7870(void*, void*);
void Unk_14e6e10(void*);

// 0x71014ee7b0
void Unk_14ee7b0(void* a0, void* a1) {
    Unk_14ee7b0_Self* self = static_cast<Unk_14ee7b0_Self*>(a0);
    Unk_14f7870(self->field_6d8, a1);
}

// 0x71015001e0
void Unk_15001e0(void* a0) {
    static_cast<Unk_2444ca0*>(a0)->Unk_2444ca0::vf12();
}

// 0x71015001f0
void Unk_15001f0(void* a0) {
    Unk_14e6e10(a0);
}

// 0x7101500350
void Unk_1500350(void* a0) {
    static_cast<Unk_2444ca0*>(a0)->~Unk_2444ca0();
}

// 0x71015004a0
void Unk_15004a0(u64 a0) {
    reinterpret_cast<Unk_2444ca0*>(a0 - 0x48)->~Unk_2444ca0();
}

// 0x71015004b0
void Unk_15004b0(u64 a0) {
    reinterpret_cast<Unk_2444ca0*>(a0 - 0x48)->~Unk_2444ca0();
}

// 0x71015006a0
void Unk_15006a0(u64 a0) {
    reinterpret_cast<Unk_2444ca0*>(a0 - 0x50)->~Unk_2444ca0();
}

// 0x71015006b0
void Unk_15006b0(u64 a0) {
    reinterpret_cast<Unk_2444ca0*>(a0 - 0x50)->~Unk_2444ca0();
}

// 0x71015006c0
void Unk_15006c0(u64 a0) {
    reinterpret_cast<Unk_2444ca0*>(a0 - 0xa0)->~Unk_2444ca0();
}

// 0x71015006d0
void Unk_15006d0(u64 a0) {
    reinterpret_cast<Unk_2444ca0*>(a0 - 0xa0)->~Unk_2444ca0();
}
