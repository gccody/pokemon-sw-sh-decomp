// Scope: common
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7c2d80_Main;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef2b0_call(void*);
bool Unk_7cbf80(void*, u8, u8);
u8 Unk_803600(void*, u8);

// src/unsorted/Unk_8130b0.cpp defines the same class.
struct Unk_813270 {
    const Unk_7ee6b0* items[5];
    u16 field_28[5];
    u16 field_32[5];
    u8 field_3c[5];
    u16 field_42[5];
    u8 field_4c;
    u8 field_4d;
    u8 field_4e;
    u8 field_4f;
};
PKMN_OFFSET_ASSERT(Unk_813270, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_813270, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_813270, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_813270, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_813270, field_4c, 0x4c);
PKMN_SIZE_ASSERT(Unk_813270, 0x50);

// The bodies of 0x7100812ee0, 0x7100812f00, 0x71008130b0, 0x7100813110 and 0x7100813140, inlined
// here.
static inline void Unk_813270_reset(Unk_813270* self) {
    for (u32 i = 0; i < 5; i++) {
        self->items[i] = nullptr;
        self->field_28[i] = 0;
        self->field_32[i] = 0;
        self->field_3c[i] = 0;
        self->field_42[i] = 0;
    }
    self->field_4c = 0;
    self->field_4d = 0;
    self->field_4e = 0;
    self->field_4f = 0;
}
static inline void Unk_813270_add(Unk_813270* self, const Unk_7ee6b0* item) {
    if (item == nullptr)
        return;
    u8 count = self->field_4c;
    if (static_cast<u64>(count) > 4)
        return;
    for (u32 i = 0; i < count; i++) {
        if (self->items[i] == item)
            return;
    }
    self->items[count] = item;
    self->field_3c[self->field_4c] = 0;
    self->field_28[self->field_4c] = 0;
    self->field_32[self->field_4c] = 0;
    self->field_4c++;
    if (self->field_4c > self->field_4d)
        self->field_4d = self->field_4c;
}
static inline const Unk_7ee6b0* Unk_813270_get(const Unk_813270* self, u32 index) {
    if (index < self->field_4c)
        return self->items[index];
    return nullptr;
}
static inline const Unk_7ee6b0* Unk_813270_next(Unk_813270* self) {
    if (self->field_4e < self->field_4c)
        return self->items[self->field_4e++];
    return nullptr;
}
static inline void Unk_813270_remove(Unk_813270* self, const Unk_7ee6b0* item) {
    for (u32 i = 0; i < self->field_4c; i++) {
        if (self->items[i] == item) {
            for (u32 j = i + 1; j < self->field_4c; j++)
                self->items[j - 1] = self->items[j];
            self->field_4c--;
            self->field_4e--;
            return;
        }
    }
}

// 0x7100813360
u32 Unk_813360(void* a0, void* a1) {
    const Unk_813270* self = static_cast<const Unk_813270*>(a0);
    Unk_813270* out = static_cast<Unk_813270*>(a1);
    u8 n = self->field_4c;
    Unk_813270_reset(out);
    for (u32 i = 0; i < n; ++i) {
        const Unk_7ee6b0* p = Unk_813270_get(self, i);
        if (!Unk_7ef2b0_call(const_cast<Unk_7ee6b0*>(p))) {
            Unk_813270_add(out, p);
        }
    }
    return out->field_4c;
}

// 0x7100813480
u32 Unk_813480(void* a0, void* a1, void* a2, void* a3) {
    const Unk_813270* self = static_cast<const Unk_813270*>(a0);
    Unk_813270* out = static_cast<Unk_813270*>(a3);
    u8 n = self->field_4c;
    u8 id = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2));
    Unk_813270_reset(out);
    for (u32 i = 0; i < n; ++i) {
        const Unk_7ee6b0* p = Unk_813270_get(self, i);
        if (Unk_7cbf80(a1, id, Unk_7ee6b0_getField7d(p))) {
            Unk_813270_add(out, p);
        }
    }
    return out->field_4c;
}

// 0x71008135c0
u32 Unk_8135c0(void* a0, void* a1, void* a2, void* a3) {
    const Unk_813270* self = static_cast<const Unk_813270*>(a0);
    Unk_813270* out = static_cast<Unk_813270*>(a3);
    Unk_813270_reset(out);
    u8 id = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2));
    u8 n = self->field_4c;
    for (u32 i = 0; i < n; ++i) {
        const Unk_7ee6b0* p = Unk_813270_get(self, i);
        if (!Unk_7cbf80(a1, id, Unk_7ee6b0_getField7d(p))) {
            Unk_813270_add(out, p);
        }
    }
    return out->field_4c;
}

// 0x7100813700
void Unk_813700(void* a0, void* a1) {
    Unk_813270* self = static_cast<Unk_813270*>(a0);
    self->field_4e = 0;
    while (const Unk_7ee6b0* p = Unk_813270_next(self)) {
        if (Unk_7ef2b0_call(const_cast<Unk_7ee6b0*>(p))) {
            Unk_813270_remove(self, p);
        } else if (Unk_803600(a1, Unk_7ee6b0_getField7d(p)) == 5) {
            Unk_813270_remove(self, p);
        }
    }
}

// 0x7100813850
void Unk_813850(void* a0, u8 a1, u8 a2) {
    Unk_813270* self = static_cast<Unk_813270*>(a0);
    if (a1 > 4 || a2 > 4) {
        return;
    }
    const Unk_7ee6b0* item = self->items[a1];
    u16 x = self->field_28[a1];
    u16 y = self->field_42[a1];
    self->items[a1] = self->items[a2];
    self->field_28[a1] = self->field_28[a2];
    self->field_42[a1] = self->field_42[a2];
    self->items[a2] = item;
    self->field_28[a2] = x;
    self->field_42[a2] = y;
}
