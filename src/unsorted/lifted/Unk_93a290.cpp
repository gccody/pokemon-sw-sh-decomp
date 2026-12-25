// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_93a290_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_93a290_Self, field_20, 0x20);
struct Unk_23c0158 {
    ~Unk_23c0158();
};
struct Unk_23b9048 {
    void vf286(u32);
    u64 vf287(u8);
    void vf268();
    void vf270();
};
void Unk_93d6d0_call(void*);

// 0x710093a290
void Unk_93a290(void* a0) {
    Unk_93a290_Self* self = static_cast<Unk_93a290_Self*>(a0);
    Unk_93d6d0_call(self->field_20);
}

// 0x710093a2b0
void Unk_93a2b0(void* a0) {
    operator delete(a0);
}

// 0x710093c3c0
void Unk_93c3c0(void* a0) {
    static_cast<Unk_23c0158*>(a0)->~Unk_23c0158();
}

// 0x710093c450
void Unk_93c450(u64 a0) {
    reinterpret_cast<Unk_23c0158*>(a0 - 0x48)->~Unk_23c0158();
}

// 0x710093c460
void Unk_93c460(u64 a0) {
    reinterpret_cast<Unk_23c0158*>(a0 - 0x48)->~Unk_23c0158();
}

// 0x710093c550
void Unk_93c550(u64 a0) {
    reinterpret_cast<Unk_23c0158*>(a0 - 0x50)->~Unk_23c0158();
}

// 0x710093c560
void Unk_93c560(u64 a0) {
    reinterpret_cast<Unk_23c0158*>(a0 - 0x50)->~Unk_23c0158();
}

// 0x7100950c60
void Unk_950c60(void* a0, u32 a1) {
    static_cast<Unk_23b9048*>(a0)->Unk_23b9048::vf286(a1);
}

// 0x7100950c70
u64 Unk_950c70(void* a0, u8 a1) {
    return static_cast<Unk_23b9048*>(a0)->Unk_23b9048::vf287(a1);
}

// 0x7100950c80
void Unk_950c80(void* a0) {
    static_cast<Unk_23b9048*>(a0)->Unk_23b9048::vf268();
}

// 0x7100950c90
void Unk_950c90(void* a0) {
    static_cast<Unk_23b9048*>(a0)->Unk_23b9048::vf270();
}
