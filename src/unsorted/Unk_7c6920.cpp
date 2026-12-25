// Scope: common
#include <types.h>

u8 Unk_7c9b60(void*, u8, u8);

struct Unk_7c6920_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
    u8 field_3a6;
};
PKMN_OFFSET_ASSERT(Unk_7c6920_Self_88, field_3a5, 0x3a5);

struct Unk_7c6920_Self {
    u8 _0[0x88];
    Unk_7c6920_Self_88* field_88;
    u8 _90[0x44];
    u32 field_d4;
    u8 _d8[0x9c];
    u8 field_174;
    u8 field_175;
    u8 _176[0x7];
    u8 field_17d[4];
};
PKMN_OFFSET_ASSERT(Unk_7c6920_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_7c6920_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c6920_Self, field_17d, 0x17d);

/// A step: a member function that says when it's done.
struct Unk_7c6920_Step {
    u64 field_0;
    s64 field_8;
};
PKMN_SIZE_ASSERT(Unk_7c6920_Step, 0x10);

extern u8 Unk_23aa570 __attribute__((visibility("hidden")));
extern u8 Unk_23aa600 __attribute__((visibility("hidden")));
extern u8 Unk_23aa670 __attribute__((visibility("hidden")));

static inline bool Unk_7c6920_Run(Unk_7c6920_Self* self, const u8& steps, s32 i) {
    const Unk_7c6920_Step* p = &reinterpret_cast<const Unk_7c6920_Step*>(&steps)[i];
    return reinterpret_cast<bool (*)(void*, void*)>(p->field_0)(
        reinterpret_cast<u8*>(self) + (p->field_8 >> 1), &self->field_d4);
}

// 0x71007c6510
bool Unk_7c6510(void* a0, void* a1) {
    Unk_7c6920_Self* self = static_cast<Unk_7c6920_Self*>(a0);
    s32* step = static_cast<s32*>(a1);
    if (*step == 0) {
        self->field_d4 = 0;
        ++*step;
        return false;
    }
    if (static_cast<u32>(*step) <= 8) {
        if (Unk_7c6920_Run(self, Unk_23aa570, *step)) {
            self->field_d4 = 0;
            ++*step;
            return false;
        }
        return false;
    }
    return true;
}

static inline void Unk_7c6920_First(Unk_7c6920_Self* self) {
    if (self->field_88->field_3a5 == 2) {
        self->field_17d[0] = 2;
        self->field_17d[1] = 1;
        self->field_17d[2] = 3;
    }
    self->field_174 = self->field_88->field_3a6;
    self->field_175 = Unk_7c9b60(self, self->field_174, 0);
}

static inline void Unk_7c6a00_First(Unk_7c6920_Self* self) {
    self->field_17d[0] = 1;
    self->field_17d[1] = 4;
    switch (self->field_88->field_3a5) {
        case 0:
            self->field_17d[0] = 1;
            self->field_17d[1] = 4;
            break;
        case 6:
            self->field_17d[0] = 3;
            self->field_17d[1] = 4;
            self->field_17d[2] = 2;
            self->field_17d[3] = 3;
            break;
        case 7:
            self->field_17d[0] = 2;
            self->field_17d[1] = 4;
            self->field_17d[2] = 3;
            break;
    }
    self->field_174 = self->field_88->field_3a6;
    self->field_175 = Unk_7c9b60(self, self->field_174, 0);
}

// 0x71007c6920
bool Unk_7c6920(void* a0, void* a1) {
    Unk_7c6920_Self* self = reinterpret_cast<Unk_7c6920_Self*>(a0);
    s32* step = static_cast<s32*>(a1);
    if (*step == 0) {
        Unk_7c6920_First(self);
        self->field_d4 = 0;
        ++*step;
        return false;
    }
    if (static_cast<u32>(*step) <= 5) {
        if (Unk_7c6920_Run(self, Unk_23aa670, *step)) {
            self->field_d4 = 0;
            ++*step;
            return false;
        }
        return false;
    }
    return true;
}

// 0x71007c6a00
bool Unk_7c6a00(void* a0, void* a1) {
    Unk_7c6920_Self* self = reinterpret_cast<Unk_7c6920_Self*>(a0);
    s32* step = static_cast<s32*>(a1);
    if (*step == 0) {
        Unk_7c6a00_First(self);
        self->field_d4 = 0;
        ++*step;
        return false;
    }
    if (static_cast<u32>(*step) <= 6) {
        if (Unk_7c6920_Run(self, Unk_23aa600, *step)) {
            self->field_d4 = 0;
            ++*step;
            return false;
        }
        return false;
    }
    return true;
}
