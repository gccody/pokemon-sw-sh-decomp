// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b82d0_Result {
    u64 field_0;
    u8 _8[0x8];
    u32 field_10;
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b82d0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b82d0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b82d0_Result, field_14, 0x14);
struct Unk_15b82d0_Self_8;
struct Unk_15b82d0_Self {
    u64 _0[0x1];
    Unk_15b82d0_Self_8* field_8;
    u64 field_10;
    void* field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b82d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b82d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b82d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b82d0_Self, field_20, 0x20);
struct Unk_15b82d0_Self_8;
extern "C" unsigned long strlen(const char*);
extern "C" void* malloc(unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void free(void*);
extern "C" char* strcpy(char*, const char*);
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;

// 0x71015b82d0
Unk_15b82d0_Self* Unk_15b82d0(void* a0, u64 a1) {
    Unk_15b82d0_Self* self = static_cast<Unk_15b82d0_Self*>(a0);
    const char* p0 = a1 == 0 ? "(null)" : reinterpret_cast<const char*>(a1);
    u64 r0 = strlen(p0);
    void* p1 = self->field_18;
    u64 v0 = self->field_10;
    Unk_15b82d0_Self_8* p2 = self->field_8;
    u64 v1 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p2);
    u64 v2 = v1 + 1 + r0;
    if (v2 > v0) {
        u64 v3 = v0;
        do {
            u64 v4 = v3 + (v3 >> 1);
            v3 = v4;
        } while (v3 < v2);
        u64 v5 = v3 + 0x1b & -8;
        u64 v6 = Unk_27f2a70;
        Unk_15b82d0_Result* p3;
        if (v6 != 0) {
            Unk_15b82d0_Result* r1 = reinterpret_cast<Unk_15b82d0_Result* (*)(u64)>(v6)(v5);
            p3 = r1;
        } else {
            void* r2 = malloc(v5);
            p3 = static_cast<Unk_15b82d0_Result*>(r2);
        }
        u64 v7 = Unk_27f2a78;
        p3->field_10 = static_cast<u32>(v3);
        p3->field_0 = v7;
        self->field_8 = reinterpret_cast<Unk_15b82d0_Self_8*>(p3->field_14);
        self->field_10 = v3;
        memcpy(reinterpret_cast<Unk_15b82d0_Self_8*>(p3->field_14), reinterpret_cast<const void*>(p2), v1 + 1);
        self->field_18 = reinterpret_cast<u8*>(self->field_8) + v1;
        if (static_cast<void*>(reinterpret_cast<Unk_15b82d0_Self_8*>(self->field_20)) != p2) {
            void* p4 = reinterpret_cast<u8*>(p2) - 0x14;
            u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x14);
            if (v8 != 0) {
                reinterpret_cast<void (*)(void*)>(v8)(p4);
            } else {
                free(p4);
            }
        }
    }
    strcpy(static_cast<char*>(self->field_18), p0);
    self->field_18 = static_cast<u8*>(self->field_18) + r0;
    return self;
}
