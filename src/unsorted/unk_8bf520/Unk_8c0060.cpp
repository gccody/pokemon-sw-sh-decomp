// Scope: common
// What the computer decides for one of its Pokemon: it runs the scripts on its
// item, on changing it and on its moves one after the other, a slice of a frame
// at a time, and takes the best of their results. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "nn/os.h"
#include "unsorted/unk_8bf520/Unk_8c6550.h"

struct Unk_7c58b0;
struct Unk_7ca1c0;
struct Unk_7ca890;
struct Unk_7d30c0_Self;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_8c1760;
struct Unk_8c8c80;
struct Unk_8c82b0;
struct Unk_8c82c0;
struct Unk_8c82d0;
struct Unk_8c82e0;
struct Unk_8c82e0_arg1;
struct Unk_8c82e0_arg2;
u32 Unk_7c58b0_get(const Unk_7c58b0*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u32 Unk_7ca890_get(const Unk_7ca890*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
Unk_7d30c0_Self* Unk_7cc890(const Unk_7c2d80_Main*, u8);
u32 Unk_7d6a30(Unk_7d30c0_Self*, Unk_7ee6b0*, u8*, u16*);
bool Unk_7d7660(void*);
Unk_7ee6b0* Unk_7ed1e0(Unk_7ecc90_Con*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7f8c20(void* random, u64 max);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u8 Unk_7f98e0(const Unk_7f98e0_Arg*, u32, u32, Unk_7ecc90_Con*, void*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_8c1530(void*, u64, u16);
s32 Unk_8c1760_getFieldbc(const Unk_8c1760*);
bool Unk_8c82b0_call(const Unk_8c82b0*);
bool Unk_8c82c0_getField1a1(const Unk_8c82c0*);
s32 Unk_8c82d0_getField198(const Unk_8c82d0*);
void Unk_8c82e0_set(const Unk_8c82e0*, Unk_8c82e0_arg1*, Unk_8c82e0_arg2*);
void Unk_8c8880(void*, void*);
void* Unk_8c8c80_getFieldf8Ptr(Unk_8c8c80*);

// How a script ended: whether what it's about can be done, and how good it is.
struct Unk_8c0060_Result {
    u32 field_0;
    s32 field_4;

    void Set(u32 kind, s32 score) {
        field_0 = kind;
        field_4 = score;
    }
};

// A move, and where it's aimed.
struct Unk_8c0060_Move {
    u8 field_0;
    u8 field_1;
};

struct Unk_8c0060_Self {
    u8 _0[0x8];
    Unk_7c2d80_Main* field_8;
    Unk_7fe1d0* field_10;
    Unk_7d30c0_Self* field_18;
    Unk_7ee6b0* field_20;
    u8 field_28[0x28];
    Unk_8c6550_Ref<Unk_23bb228> field_50;
    Unk_8c6550_Ref<Unk_23bb228> field_58;
    Unk_8c6550_Ref<Unk_23bb2a0> field_60;
    bool field_68[4];
    bool field_6c;
    u16 field_6e;
    u8 field_70;
    Unk_8c0060_Move field_71;
    u32 field_74;
    Unk_8c0060_Move field_78;
    u16 field_7a;
    u8 field_7c;
    u32 field_80;
    u32 field_84;
    bool field_88;
    Unk_8c0060_Result field_8c[5];
};
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_8c, 0x8c);

// What the computer is asked.
struct Unk_8c0060_Request {
    u8 field_0;
    u8 field_1[4];
    u16 field_6;
    bool field_8;
};
PKMN_OFFSET_ASSERT(Unk_8c0060_Request, field_6, 6);

bool Unk_8c0570(void* arg);
u32 Unk_8c0660(const Unk_8c0060_Self* self);
u32 Unk_8c0a20(Unk_8c0060_Self* self);

// 0x71008c0060
void Unk_8c0060(void* arg, void* requestArg) {
    Unk_8c0060_Self* self = static_cast<Unk_8c0060_Self*>(arg);
    const Unk_8c0060_Request* request = static_cast<const Unk_8c0060_Request*>(requestArg);
    Unk_7ecc90_Con* con = static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(self->field_10));
    self->field_88 = false;
    self->field_84 = 0;
    self->field_6e = request->field_6;
    self->field_18 = Unk_7cc890(self->field_8, request->field_0);
    self->field_20 = Unk_7ed1e0(con, request->field_0);
    self->field_6c = request->field_8;
    for (u32 i = 0; i < 4; ++i)
        self->field_68[i] = request->field_1[i] != 0;
    for (u32 i = 0; i < 5; ++i)
        self->field_8c[i].Set(1, 100);
}

static inline s64 Unk_8c0130_GetTime() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}

// Runs a script for 2.5 ms at most.
template <class T>
static inline void Unk_8c0130_Run(Unk_8c6550_Ref<T> script) {
    const s64 start = Unk_8c0130_GetTime();
    while (true) {
        script.m_ptr->vf5();
        if (script.m_ptr->vf6())
            break;
        if (static_cast<f64>(Unk_8c0130_GetTime() - start) / 1000000.0 > 2.5)
            break;
    }
}

// What the script on an item says.
struct Unk_8c0130_ItemResult {
    u8 field_0 : 1;
    s32 field_4;
    s32 field_8;
};

static inline u8 Unk_8c0130_Count(const bool* kinds) {
    u32 count = 0;
    for (u32 i = 0; i < 4; ++i)
        count += kinds[i];
    return count;
}

static inline void Unk_8c0130_TakeMove(Unk_8c0060_Self* self, Unk_8c6550_Ref<Unk_23bb2a0> script) {
    if (Unk_8c82b0_call(reinterpret_cast<const Unk_8c82b0*>(script.m_ptr))) {
        self->field_8c[3].field_0 = 2;
    } else if (Unk_8c82c0_getField1a1(reinterpret_cast<const Unk_8c82c0*>(script.m_ptr))) {
        self->field_8c[0].field_0 = 0;
        self->field_8c[0].field_4 =
            Unk_8c82d0_getField198(reinterpret_cast<const Unk_8c82d0*>(script.m_ptr));
        Unk_8c82e0_set(reinterpret_cast<const Unk_8c82e0*>(script.m_ptr),
                       reinterpret_cast<Unk_8c82e0_arg1*>(&self->field_71.field_0),
                       reinterpret_cast<Unk_8c82e0_arg2*>(&self->field_71.field_1));
    } else {
        self->field_8c[4].Set(0, 100);
    }
}

// 0x71008c0130
// A step of the decision.
// NON_MATCHING: the blocks that set the next state aren't shared as they are in
// the original.
void Unk_8c0130(void* arg) {
    Unk_8c0060_Self* self = static_cast<Unk_8c0060_Self*>(arg);
    if (self->field_88)
        return;
    u32 next = 8;
    switch (self->field_84) {
        case 0:
            next = 1;
            break;
        case 1:
            if (self->field_6e != 0) {
                Unk_8c1530(self->field_50.m_ptr, reinterpret_cast<u64>(self->field_20),
                           self->field_6e);
                next = 2;
            } else {
                next = 3;
            }
            break;
        case 2:
            Unk_8c0130_Run(self->field_50);
            if (!self->field_50.m_ptr->vf6())
                return;
            self->field_8c[1].field_0 = 0;
            self->field_8c[1].field_4 =
                Unk_8c1760_getFieldbc(reinterpret_cast<const Unk_8c1760*>(self->field_50.m_ptr));
            next = 3;
            break;
        case 3:
            if (Unk_8c0570(self)) {
                Unk_8c8880(self->field_58.m_ptr, self->field_20);
                next = 4;
            } else {
                next = 5;
            }
            break;
        case 4: {
            Unk_8c0130_Run(self->field_58);
            if (!self->field_58.m_ptr->vf6())
                return;
            const Unk_8c0130_ItemResult* result = static_cast<const Unk_8c0130_ItemResult*>(
                Unk_8c8c80_getFieldf8Ptr(reinterpret_cast<Unk_8c8c80*>(self->field_58.m_ptr)));
            if (result->field_0) {
                const s32 score = result->field_4;
                const u8 target = result->field_8;
                self->field_8c[2].Set(0, score);
                self->field_70 = target;
            }
            next = 5;
            break;
        }
        case 5:
            if (Unk_8c0130_Count(self->field_68) == 0) {
                self->field_8c[4].Set(0, 100);
                next = 7;
            } else {
                Unk_7ecc90_Con* con =
                    static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(self->field_10));
                const u8 pokeId = Unk_7ee6b0_getField7d(self->field_20);
                const u8 pos = Unk_7cb420(self->field_8, con, pokeId);
                self->field_60.m_ptr->Unk_8c6e00(
                    reinterpret_cast<const u8*>(self->field_68), pos, pokeId,
                    self->field_8c[1].field_0 == 1 ? 0 : self->field_6e, self->field_6c);
                self->field_60.m_ptr->Unk_8c6e80();
                next = 6;
            }
            break;
        case 6:
            Unk_8c0130_Run(self->field_60);
            if (!self->field_60.m_ptr->vf6())
                return;
            Unk_8c0130_TakeMove(self, self->field_60);
            next = 7;
            break;
        case 7: {
            u32 kind = Unk_8c0660(self);
            if (kind == 6)
                kind = Unk_8c0a20(self);
            self->field_74 = kind;
            switch (kind) {
                case 1:
                    self->field_7a = self->field_6e;
                    break;
                case 0:
                    self->field_78 = self->field_71;
                    break;
                case 2:
                    self->field_7c = self->field_70;
                    break;
            }
            break;
        }
        case 8:
            ++self->field_80;
            self->field_88 = true;
            return;
    }
    self->field_84 = next;
}

// The move the client's own choice gives, and what it's aimed at.
struct Unk_8c0570_Move {
    u8 field_0;
    u8 _1[7];
};
struct Unk_8c0570_Target {
    u16 field_0;
    u8 _2[6];
};

// 0x71008c0570
// Whether changing the Pokemon is worth a thought.
bool Unk_8c0570(void* arg) {
    Unk_8c0060_Self* self = static_cast<Unk_8c0060_Self*>(arg);
    if (Unk_7c58b0_get(reinterpret_cast<const Unk_7c58b0*>(self->field_8)) == 0)
        return false;
    Unk_8c0570_Move move;
    move.field_0 = 0x1f;
    Unk_8c0570_Target target;
    target.field_0 = 0;
    if (Unk_7d6a30(self->field_18, self->field_20, &move.field_0, &target.field_0) != 5)
        return false;
    if (!Unk_7d7660(self->field_18))
        return false;
    const u32 arg1 = Unk_7ca1c0_getField150(reinterpret_cast<const Unk_7ca1c0*>(self->field_8));
    const u32 arg2 = Unk_7ca890_get(reinterpret_cast<const Unk_7ca890*>(self->field_8));
    Unk_7ecc90_Con* con = static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(self->field_10));
    const u8 pos = Unk_7cb420(self->field_8, con, Unk_7ee6b0_getField7d(self->field_20));
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&target), 2, pos);
    return Unk_7f98e0(reinterpret_cast<const Unk_7f98e0_Arg*>(&target), arg1, arg2, con, &move);
}

// The kinds that must be done, and which of them comes first.
static inline u32 Unk_8c0660_Pick(const u32* kinds, u32 count) {
    static const u32 order[5] = {0, 3, 1, 2, 4};
    for (u32 j = 0; j < 5; ++j) {
        for (u32 i = 0; i < count; ++i) {
            if (kinds[i] == order[j])
                return order[j];
        }
    }
    return 6;
}

// 0x71008c0660
u32 Unk_8c0660(const Unk_8c0060_Self* self) {
    u32 kinds[5];
    u32 count = 0;
    for (u32 i = 0; i < 5; ++i) {
        if (self->field_8c[i].field_0 == 2)
            kinds[count++] = i;
    }
    return Unk_8c0660_Pick(kinds, count);
}

static inline u32 Unk_8c0a20_Pick(void* random, const u32* kinds, u32 count) {
    if (count == 0)
        return 6;
    if (count == 1)
        return kinds[0];
    return kinds[Unk_7f8c20(random, count)];
}

static inline u32 Unk_8c0a20_Collect(const Unk_8c0060_Self* self, u32* kinds) {
    u32 count = 0;
    s32 best = 0;
    for (u32 i = 0; i < 5; ++i) {
        if (self->field_8c[i].field_0 == 0) {
            const s32 score = self->field_8c[i].field_4;
            if (count == 0 || best < score) {
                kinds[0] = i;
                count = 1;
                best = score;
            } else if (best == score) {
                kinds[count] = i;
                ++count;
            }
        }
    }
    return count;
}

// 0x71008c0a20
// The kind with the best score, any of them if several have it.
// NON_MATCHING: the block that takes the last kind is before the choice in the
// original.
u32 Unk_8c0a20(Unk_8c0060_Self* self) {
    u32 kinds[5];
    const u32 count = Unk_8c0a20_Collect(self, kinds);
    return Unk_8c0a20_Pick(self->field_28, kinds, count);
}
