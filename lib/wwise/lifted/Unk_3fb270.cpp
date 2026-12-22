// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3fb270_Self {
    u8 _0[0x18];
    u64 field_18;
    u64 field_20;
    u8 _28[0x41];
    bool field_69;
};
PKMN_OFFSET_ASSERT(Unk_3fb270_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3fb270_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fb270_Self, field_69, 0x69);
struct Unk_3fb650_Self {
};
struct Unk_3fcdb0_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3fcdb0_Self, field_58, 0x58);
struct Unk_3fce60_Self {
};
u64 Unk_3f87e0(u32, void*, u32);
void Unk_3047c0(s32, void*);
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" char* strncpy(char*, const char*, unsigned long);
extern u32 Unk_2385a38;

// 0x71003fb270
u32 Unk_3fb270(void* a0, u64 a1, u32 a2, void* a3, u32 a4) {
    Unk_3fb270_Self* self = static_cast<Unk_3fb270_Self*>(a0);
    self->field_20 = a1;
    self->field_69 = false;
    u64 r0 = Unk_3f87e0(a2, a3, a4);
    self->field_18 = r0;
    return r0 == 0 ? 2 : 1;
}

// 0x71003fb650
u32 Unk_3fb650(void* a0, void* a1) {
    Unk_3fb650_Self* self = static_cast<Unk_3fb650_Self*>(a0);
    void* p0 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) - 0x18);
    if (p0 != nullptr) {
        Unk_3047c0(Unk_2385a38, p0);
    }
    if (a1 == nullptr) {
        return 1;
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    void* r1 = Unk_3045e0(Unk_2385a38, r0 + 1);
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) - 0x18) = r1;
    if (r1 == nullptr) {
        return 0x34;
    }
    u64 r2 = strlen(static_cast<const char*>(a1));
    u64 v0 = r0 < r2 + 1 ? r0 : r2 + 1;
    strncpy(static_cast<char*>(r1), static_cast<const char*>(a1), v0);
    static_cast<u8*>(r1)[v0] = 0;
    return 1;
}

// 0x71003fcdb0
u32 Unk_3fcdb0(void* a0, void* a1) {
    Unk_3fcdb0_Self* self = static_cast<Unk_3fcdb0_Self*>(a0);
    void* p0 = self->field_58;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_2385a38, p0);
    }
    if (a1 == nullptr) {
        return 1;
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    void* r1 = Unk_3045e0(Unk_2385a38, r0 + 1);
    self->field_58 = r1;
    if (r1 == nullptr) {
        return 0x34;
    }
    u64 r2 = strlen(static_cast<const char*>(a1));
    u64 v0 = r0 < r2 + 1 ? r0 : r2 + 1;
    strncpy(static_cast<char*>(r1), static_cast<const char*>(a1), v0);
    static_cast<u8*>(r1)[v0] = 0;
    return 1;
}

// 0x71003fce60
u32 Unk_3fce60(void* a0, void* a1) {
    Unk_3fce60_Self* self = static_cast<Unk_3fce60_Self*>(a0);
    void* p0 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) - 0x18);
    if (p0 != nullptr) {
        Unk_3047c0(Unk_2385a38, p0);
    }
    if (a1 == nullptr) {
        return 1;
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    void* r1 = Unk_3045e0(Unk_2385a38, r0 + 1);
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) - 0x18) = r1;
    if (r1 == nullptr) {
        return 0x34;
    }
    u64 r2 = strlen(static_cast<const char*>(a1));
    u64 v0 = r0 < r2 + 1 ? r0 : r2 + 1;
    strncpy(static_cast<char*>(r1), static_cast<const char*>(a1), v0);
    static_cast<u8*>(r1)[v0] = 0;
    return 1;
}
