// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bdd50_Result {
    u64 field_0;
    u8 _8[0x8];
    u32 field_10;
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bdd50_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bdd50_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bdd50_Result, field_14, 0x14);
struct Unk_15bdd50_Self_8;
struct Unk_15bdd50_Self {
    u64 _0[0x1];
    Unk_15bdd50_Self_8* field_8;
    u64 field_10;
    void* field_18;
    u8 field_20[0x101];
    u8 field_121;
};
PKMN_OFFSET_ASSERT(Unk_15bdd50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bdd50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bdd50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15bdd50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15bdd50_Self, field_121, 0x121);
struct Unk_15bdd50_Self_8;
extern "C" void* malloc(unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void free(void*);
extern "C" char* strcat(char*, const char*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;
extern u8 Unk_1ae7c5b __attribute__((visibility("hidden")));

// 0x71015bdd50
Unk_15bdd50_Self* Unk_15bdd50(void* a0, u64 a1) {
    Unk_15bdd50_Self* self = static_cast<Unk_15bdd50_Self*>(a0);
    void* p0 = self->field_18;
    Unk_15bdd50_Self_8* p1 = self->field_8;
    u64 v0 = reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1);
    if (v0 + 0x20 > self->field_10) {
        u64 v1 = self->field_10;
        do {
            u64 v2 = v1 + (v1 >> 1);
            v1 = v2;
        } while (v1 < v0 + 0x20);
        u64 v3 = v1 + 0x1b & -8;
        u64 v4 = Unk_27f2a70;
        Unk_15bdd50_Result* p2;
        if (v4 != 0) {
            Unk_15bdd50_Result* r0 = reinterpret_cast<Unk_15bdd50_Result* (*)(u64)>(v4)(v3);
            p2 = r0;
        } else {
            void* r1 = malloc(v3);
            p2 = static_cast<Unk_15bdd50_Result*>(r1);
        }
        u64 v5 = Unk_27f2a78;
        p2->field_10 = static_cast<u32>(v1);
        p2->field_0 = v5;
        self->field_8 = reinterpret_cast<Unk_15bdd50_Self_8*>(p2->field_14);
        self->field_10 = v1;
        memcpy(reinterpret_cast<Unk_15bdd50_Self_8*>(p2->field_14), reinterpret_cast<const void*>(p1), v0 + 1);
        self->field_18 = reinterpret_cast<u8*>(self->field_8) + v0;
        if (static_cast<void*>(reinterpret_cast<Unk_15bdd50_Self_8*>(self->field_20)) != p1) {
            u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x14);
            if (v6 != 0) {
                reinterpret_cast<void (*)(void*)>(v6)(reinterpret_cast<u8*>(p1) - 0x14);
            } else {
                free(reinterpret_cast<u8*>(p1) - 0x14);
            }
        }
    }
    u8 v7 = self->field_121;
    void* p3 = self->field_18;
    void* p5;
    if (v7 != 0) {
        strcat(static_cast<char*>(p3), reinterpret_cast<const char*>(&Unk_1ae7c5b));
        void* p4 = self->field_18;
        self->field_18 = static_cast<u8*>(p4) + 0x2;
        p5 = static_cast<u8*>(p4) + 0x2;
    } else {
        p5 = p3;
    }
    s32 r2 = snprintf(static_cast<char*>(p5), 0x20, "%016zx", a1);
    self->field_18 = static_cast<u8*>(self->field_18) + static_cast<s64>(r2);
    return self;
}
