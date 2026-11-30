// Scope: common
// gflib3's moves from one child of a motion object to another
// (src/gflib3/Unk_5b79e0.h): whether one starts, how far one is, starting
// one, stepping it, its end, and its conditions' triggers reset. Placeholder
// names: rename once the classes are known.
#include <cmath>

#include "gflib3/Unk_5b6340.h"
#include "gflib3/Unk_5b79e0.h"

// A handle to the move (its constructor, 0x71005b90b0, is out of line:
// src/unsorted/leaf/Unk_596d30.cpp has it as a setter) as the events take it
// (src/unsorted/Unk_5b9150.cpp's Unk_5b9220_Motion).
struct Unk_5b90b0;
void Unk_5b90b0_setField0(Unk_5b90b0* self, u64 value);

struct Unk_5b9220_Motion {
    explicit Unk_5b9220_Motion(Unk_5b8120* move) {
        Unk_5b90b0_setField0(reinterpret_cast<Unk_5b90b0*>(this), reinterpret_cast<u64>(move));
    }

    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9220_Motion, 0x8);

// The name the events take is the move's (src/battle/battle_logic/source/
// netwatch/Unk_8a9570.h's Unk_8a9570_Name, the same as Unk_5b4150_Name).
struct Unk_8a9570_Name;

// What the move tells when it ends (0x71005b9580) and when it starts
// (0x71005b9600), as src/unsorted/Unk_5b9150.cpp declares them: the handle,
// the name and the value.
class Unk_5b9580 {
public:
    Unk_5b9580(const Unk_5b9220_Motion& motion, const Unk_8a9570_Name& name, u64 value);

    Unk_5b9220_Motion field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_5b9580, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b9580, field_20, 0x20);

class Unk_5b9600 {
public:
    Unk_5b9600(const Unk_5b9220_Motion& motion, const Unk_8a9570_Name& name, u64 value);

    Unk_5b9220_Motion field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_5b9600, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b9600, field_20, 0x20);

static inline const Unk_8a9570_Name& Unk_5b8120_Name(const Unk_5b8120* move) {
    return reinterpret_cast<const Unk_8a9570_Name&>(move->field_10);
}

// The motion object's (src/gflib3/Unk_5b6340.cpp, src/gflib3/Unk_5b6650.cpp,
// src/gflib3/Unk_5b6db0.cpp; src/unsorted/leaf/Unk_596d30.cpp for the
// placeholder type): its weight, whether it's of kind 1, its frame rate and
// frame count, stepping it, leaving it, entering it, starting it, setting
// its weight, and its speed (0x71005b7cc0).
f32 Unk_5b6550(const void* motion);
bool Unk_5b6450(const Unk_5b57a0* motion);
f32 Unk_5b65b0(const Unk_5b57a0* motion);
u32 Unk_5b6600(const Unk_5b57a0* motion);
void Unk_5b6a90(Unk_5b57a0* motion, f32 frame);
void Unk_5b6c00(Unk_5b57a0* motion);
void Unk_5b6c90(Unk_5b57a0* motion, f32 frame);
void Unk_5b6db0(Unk_5b57a0* motion, f32 start, f32 frame);
struct Unk_5b6e80;
void Unk_5b6e80_call(const Unk_5b6e80* self, f32 weight);
f32 Unk_5b7cc0(const Unk_5b57a0* motion);

static inline void Unk_5b8120_SetWeight(Unk_5b57a0* motion, f32 weight) {
    Unk_5b6e80_call(reinterpret_cast<const Unk_5b6e80*>(motion), weight);
}

// The tree of conditions' (src/unsorted/Unk_5b8180.cpp,
// src/unsorted/Unk_5b89b0.cpp): whether they hold, and their triggers reset.
bool Unk_5b8880(const Unk_5b89b0_Node* node);
void Unk_5b89b0(Unk_5b89b0_Node* node);

// 0x71005b79e0
// NON_MATCHING: the end of the wrap test: the original selects with the
// condition the other way round (fcsel le, the frame, then it plus one) and
// tests `before < at` before `at <= after`; clang tests them the other way.
bool Unk_5b79e0(Unk_5b8120* move, f32 before, f32 after, bool first, bool busy) {
    if (busy && !move->field_0->Get<bool>(14, false))
        return false;
    if (!first) {
        if (!move->field_0->Get<bool>(6, false))
            return move->field_58 != nullptr && Unk_5b8880(move->field_58.get());
        f32 at = Unk_5b8120_Value(move, move->field_90, 8);
        bool reached;
        if (at > 1.0f) {
            reached = at <= after;
        } else {
            if (after > 1.0f) {
                f32 from = before - std::trunc(before);
                f32 to = after - std::trunc(after);
                if (to <= from && after > before)
                    to += 1.0f;
                before = from;
                after = to;
            }
            reached = before < at && at <= after;
        }
        if (!reached)
            return false;
    }
    return move->field_58 == nullptr || Unk_5b8880(move->field_58.get());
}

// 0x71005b7b90
f32 Unk_5b7b90(Unk_5b8120* move, f32 frame) {
    u32 mode = move->field_0->Get<u32>(18, 0);
    f32 length = Unk_5b8120_Value(move, move->field_a8, 10) * Unk_5b7cc0(move->field_80);
    if (length == 0.0f)
        return 1.0f;
    if (mode == 0)
        move->field_88 += Unk_5b65b0(move->field_78) * (Unk_5b6600(move->field_78) * frame);
    else if (mode == 1)
        move->field_88 += frame;
    return move->field_88 / length;
}

// 0x71005b7fd0
void Unk_5b7fd0(Unk_5b8120* move, f32 frame, f32 start) {
    if (move->field_8 != nullptr) {
        Unk_5b9580 event(Unk_5b9220_Motion(move), Unk_5b8120_Name(move), move->field_30);
        if (move->field_8->field_80)
            move->field_8->field_80(&event);
    }
    if (move->field_78 != nullptr)
        Unk_5b6c00(move->field_78);
    if (move->field_80 != nullptr) {
        if (start >= 0.0f)
            Unk_5b6db0(move->field_80, start, frame);
        Unk_5b6c90(move->field_80, frame);
    }
    move->field_78 = nullptr;
    move->field_80 = nullptr;
}

// 0x71005b7fc0
void Unk_5b7fc0(Unk_5b8120* move, f32 frame) {
    Unk_5b7fd0(move, frame, -1.0f);
}

// 0x71005b80a0
void Unk_5b80a0(Unk_5b8120* move, f32 frame) {
    f32 t = Unk_5b7b90(move, frame);
    if (t >= 1.0f) {
        Unk_5b7fd0(move, frame, -1.0f);
        return;
    }
    Unk_5b8120_SetWeight(move->field_78, 1.0f - t);
    Unk_5b8120_SetWeight(move->field_80, t);
    Unk_5b6a90(move->field_80, frame);
}

// Blends from one child to the other over the length (field 10), if it has
// one.
static inline bool Unk_5b8120_Blend(Unk_5b8120* move, f32 frame) {
    if (Unk_5b8120_Value(move, move->field_a8, 10) == 0.0f)
        return false;
    Unk_5b8120_SetWeight(move->field_78, 1.0f);
    Unk_5b8120_SetWeight(move->field_80, 0.0f);
    move->field_88 = 0.0f;
    Unk_5b80a0(move, frame);
    return true;
}

// 0x71005b7d00
void Unk_5b7d00(Unk_5b8120* move, Unk_5b57a0* from, Unk_5b57a0* to, f32 frame) {
    move->field_78 = from;
    move->field_80 = to;
    if (move->field_8 != nullptr) {
        Unk_5b9600 event(Unk_5b9220_Motion(move), Unk_5b8120_Name(move), move->field_30);
        if (move->field_8->field_0)
            move->field_8->field_0(&event);
    }
    if (from != nullptr && to != nullptr) {
        f32 start = move->field_0->Get<u32>(20, 0) != 0
                        ? Unk_5b6550(move->field_78)
                        : Unk_5b8120_Value(move, move->field_c0, 12);
        if (start >= 1.0f)
            start -= std::trunc(start);
        if (from == to) {
            Unk_5b7fd0(move, frame, start);
            return;
        }
        Unk_5b6db0(move->field_80, start, frame);
        if (Unk_5b6450(from)) {
            if (move->field_0->Get<u32>(18, 0) == 2) {
                f32 speed = Unk_5b8120_Value(move, move->field_a8, 10);
                if (from->field_88 != nullptr)
                    from->field_88->field_128 = speed;
            }
        } else if (Unk_5b8120_Blend(move, frame)) {
            return;
        }
    }
    Unk_5b7fd0(move, frame, -1.0f);
}

// 0x71005b8180
void Unk_5b8180(Unk_5b8120* move) {
    if (move->field_58 != nullptr && move->field_8c && Unk_5b8880(move->field_58.get()))
        Unk_5b89b0(move->field_58.get());
}
