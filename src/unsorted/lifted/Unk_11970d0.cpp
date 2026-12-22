// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11361a0;
struct Unk_11364b0;
struct Unk_11364d0_Self;
struct Unk_11364d0_Vector;
struct Unk_11365c0;
struct Unk_11365d0;
struct Unk_1136c10;
struct Unk_1178b00;
struct Unk_1178b10;
struct Unk_239a418;
struct Unk_241b640;
struct Unk_1162eb0_Result {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1162eb0_Result, field_50, 0x50);
Unk_1162eb0_Result* Unk_1162eb0(Unk_241b640*);
void Unk_1178b00_getFielda0(const Unk_1178b00*);
void* Unk_11364b0_getField360(const Unk_11364b0*);
bool Unk_bf0730(u64);
void Unk_1178b10_getFielda8(const Unk_1178b10*);
void Unk_1136c10_getField4e0(const Unk_1136c10*);
void Unk_11361a0_getField370Ptr(Unk_11361a0*);
void Unk_11365c0_getField3e0Ptr(Unk_11365c0*);
void Unk_11365d0_getField450Ptr(Unk_11365d0*);
void Unk_1136250(Unk_239a418*);
void Unk_11365e0(Unk_11364d0_Self*, const Unk_11364d0_Vector&, u32);

// 0x71011970d0
void Unk_11970d0(void* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
    Unk_1178b00_getFielda0(static_cast<const Unk_1178b00*>(
        Unk_11364b0_getField360(reinterpret_cast<const Unk_11364b0*>(
            Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr))));
}

// 0x7101197140
void Unk_1197140(void* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
    Unk_1178b10_getFielda8(static_cast<const Unk_1178b10*>(
        Unk_11364b0_getField360(reinterpret_cast<const Unk_11364b0*>(
            Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr))));
}

// 0x7101197180
void Unk_1197180(Unk_241b640* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(a0);
    Unk_1136c10_getField4e0(reinterpret_cast<const Unk_1136c10*>(
        Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr));
}

// 0x71011971b0
void Unk_11971b0(Unk_241b640* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(a0);
    Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(
        Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr));
}

// 0x71011971e0
void Unk_11971e0(Unk_241b640* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(a0);
    Unk_11365c0_getField3e0Ptr(reinterpret_cast<Unk_11365c0*>(
        Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr));
}

// 0x7101197210
void Unk_1197210(Unk_241b640* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(a0);
    Unk_11365d0_getField450Ptr(reinterpret_cast<Unk_11365d0*>(
        Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr));
}

// 0x71011973a0
void Unk_11973a0(void* a0) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
    Unk_1136250(reinterpret_cast<Unk_239a418*>(
        Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr));
}

// 0x7101197420
void Unk_1197420(void* a0, void* a1, u32 a2) {
    Unk_1162eb0_Result* r0 = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
    Unk_11365e0(reinterpret_cast<Unk_11364d0_Self*>(
                    Unk_bf0730(reinterpret_cast<u64>(r0->field_50)) ? r0 : nullptr),
                *static_cast<Unk_11364d0_Vector*>(a1), a2);
}
