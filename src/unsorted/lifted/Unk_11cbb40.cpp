// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11cbb40_Self {
    u32 _0[0x25];
    f32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_11cbb40_Self, field_94, 0x94);
void Unk_11cbb50(void*);
void Unk_11cd2f0(void*);
void Unk_11cd7f0(void*);
void Unk_11d64c0(void*);
void Unk_11d7820(void*);
void Unk_11d9880(void*);
void Unk_11dbf40(void*);

// 0x71011cbb40
void Unk_11cbb40(void* a0, f32 a1) {
    Unk_11cbb40_Self* self = static_cast<Unk_11cbb40_Self*>(a0);
    self->field_94 = a1;
    Unk_11cbb50(self);
}

// 0x71011cd3f0
void Unk_11cd3f0(void* a0) {
    Unk_11cd2f0(a0);
}

// 0x71011cd470
void Unk_11cd470(u64 a0) {
    Unk_11cd2f0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011cd480
void Unk_11cd480(u64 a0) {
    Unk_11cd2f0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011cd570
void Unk_11cd570(u64 a0) {
    Unk_11cd2f0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011cd580
void Unk_11cd580(u64 a0) {
    Unk_11cd2f0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011cdb80
void Unk_11cdb80(u64 a0) {
    Unk_11cd7f0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011cdb90
void Unk_11cdb90(u64 a0) {
    Unk_11cd7f0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011cdba0
void Unk_11cdba0(void* a0) {
    Unk_11cd7f0(a0);
}

// 0x71011cdbb0
void Unk_11cdbb0(u64 a0) {
    Unk_11cd7f0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011cdbc0
void Unk_11cdbc0(u64 a0) {
    Unk_11cd7f0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011d66b0
void Unk_11d66b0(u64 a0) {
    Unk_11d64c0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011d66c0
void Unk_11d66c0(u64 a0) {
    Unk_11d64c0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011d66d0
void Unk_11d66d0(void* a0) {
    Unk_11d64c0(a0);
}

// 0x71011d66e0
void Unk_11d66e0(u64 a0) {
    Unk_11d64c0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011d66f0
void Unk_11d66f0(u64 a0) {
    Unk_11d64c0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011d7a40
void Unk_11d7a40(u64 a0) {
    Unk_11d7820(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011d7a50
void Unk_11d7a50(u64 a0) {
    Unk_11d7820(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011d7a60
void Unk_11d7a60(void* a0) {
    Unk_11d7820(a0);
}

// 0x71011d7a70
void Unk_11d7a70(u64 a0) {
    Unk_11d7820(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011d7a80
void Unk_11d7a80(u64 a0) {
    Unk_11d7820(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011d9980
void Unk_11d9980(void* a0) {
    Unk_11d9880(a0);
}

// 0x71011d9a40
void Unk_11d9a40(u64 a0) {
    Unk_11d9880(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011d9a50
void Unk_11d9a50(u64 a0) {
    Unk_11d9880(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011d9bc0
void Unk_11d9bc0(u64 a0) {
    Unk_11d9880(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011d9bd0
void Unk_11d9bd0(u64 a0) {
    Unk_11d9880(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011dc360
void Unk_11dc360(u64 a0) {
    Unk_11dbf40(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011dc370
void Unk_11dc370(u64 a0) {
    Unk_11dbf40(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011dc380
void Unk_11dc380(void* a0) {
    Unk_11dbf40(a0);
}

// 0x71011dc390
void Unk_11dc390(u64 a0) {
    Unk_11dbf40(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011dc3a0
void Unk_11dc3a0(u64 a0) {
    Unk_11dbf40(reinterpret_cast<void*>(a0 - 0x50));
}
