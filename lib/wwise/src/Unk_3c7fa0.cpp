// Scope: common
// A bus of the lower engine made for a node, the node's properties it takes,
// and the level it measures: what is over one of them counts less. Written from the
// executable. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_24df148.h"
#include "Unk_FastMath.h"

extern "C" f32 expf(f32 x);
extern void* Unk_23844d0[];
extern u16 Unk_2382e78;  // samples a time
extern void* Unk_24bbbf8;
extern void* Unk_24df170;  // the highest level for a key

// A key of the highest levels: a parameter and an object.
struct Unk_3c8340_Key {
    u32 field_0;
    u64 field_8;

    Unk_3c8340_Key(u32 param, u64 object) : field_0(param), field_8(object) {}
    Unk_3c8340_Key(const Unk_3c8340_Key&) = default;
};
struct Unk_3c7a20_Highest {
    Unk_3c8340_Key field_0;
    f32 field_10;
};

void* Unk_3c8340(void* array, Unk_3c8340_Key key);

f32 Unk_39d140(void* self, Unk_NodeC* owner, u32 param, const Unk_NodeKey* key);
void Unk_3d15d0(void* self);  // the constructor of the class under the bus

struct Unk_3c7fa0_Key : public Unk_NodeKey {
    Unk_3c7fa0_Key() {
        field_0 = nullptr;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
    }
};

// A property's value: what its parameter gives, or the node's own.
static inline void Unk_3c7fa0_Get(Unk_2382098* node, u32 prop, f32* value) {
    Unk_3c7fa0_Key key;
    u32 param = Unk_1b1d654[prop];
    Unk_NodeC& owner = *node;
    if (node->field_38 != nullptr && node->field_38->Has(param))
        *value = Unk_39d140(Unk_24bbbf8, &owner, param, &key);
    else
        *value = node->GetProp(prop).f;
}

// 0x71003c8160: the node's properties 0x1b and 0x1c, and whether they have
// changed since the last time.
bool Unk_3c8160(Unk_237ff98* node, f32* level, f32* ratio) {
    Unk_3c7fa0_Get(node, 0x1b, level);
    Unk_3c7fa0_Get(node, 0x1c, ratio);
    bool changed = node->field_164_5;
    node->field_164_5 = false;
    return changed;
}

// The property 0x1d, and whether it has changed since the last time.
static inline bool Unk_3c7fa0_GetTime(Unk_237ff98* node, f32* time, bool* decibels) {
    Unk_3c7fa0_Get(node, 0x1d, time);
    *decibels = node->field_164_3;
    bool changed = node->field_164_4;
    node->field_164_4 = false;
    return changed;
}

// 0x71003c7fa0: the constructor.
void Unk_3c7fa0(Unk_24df148_Bus* self, s32 index, Unk_237ff98* node) {
    Unk_3d15d0(self);
    self->field_0 = Unk_23844d0 + 2;
    self->field_c0.field_0 = Unk_23844d0 + 0x2d;
    self->field_350 = index;
    self->field_358 = -4096.0f;
    self->field_35c = -4096.0f;
    self->field_360 = -4096.0f;
    self->field_364 = 0.0f;
    self->field_354_0 = false;
    self->field_354_1 = true;

    f32 ratio;
    Unk_3c8160(node, &self->field_368, &ratio);
    self->field_36c = 1.0f - 1.0f / ratio;

    f32 time;
    bool decibels;
    Unk_3c7fa0_GetTime(node, &time, &decibels);
    self->field_354_2 = decibels;
    self->field_364 =
        time > 0.0f ? expf(-static_cast<s32>(Unk_2382e78) / (time * 48000.0f)) : 0.0f;
}

// Decibels from a level that isn't zero.
static inline f32 Unk_3c7a20_ToDecibels(f32 level) {
    u32 bits = Unk_FloatToBits(level);
    f32 fraction = Unk_BitsToFloat((bits & 0x7fffff) | 0x3f800000);
    f32 exponent = static_cast<f32>((bits >> 23) & 0xff) - 127.0f;
    f32 y = (fraction - 1.0f) / (fraction + 1.0f);
    f32 y2 = y * y;
    f32 series = 2.0f * y * (y2 * 0.33333334f + 1.0f);
    f32 log = series + exponent * 0.6931472f;
    return log * 0.4342945f * 20.0f;
}

static inline f32 Unk_3c7a20_Compress(f32 over, f32 level, f32 factor) {
    f32 compressed = level + over * factor;
    return over > 0.0f ? compressed : level;
}

// The level now: a higher one at once, a lower one little by little.
static inline void Unk_3c7a20_Follow(Unk_24df148_Bus* self, f32& target, bool decibels) {
    f32 rest = self->field_364;
    f32 now;
    if (!decibels) {
        f32 level = Unk_FromDecibels(target);
        if (level >= self->field_35c) {
            self->field_35c = level;
            return;
        }
        level = self->field_35c * rest + (1.0f - rest) * level;
        self->field_35c = level;
        now = Unk_3c7a20_ToDecibels(level);
    } else {
        if (target < self->field_35c) {
 now = self->field_35c * rest + (1.0f - rest) * target;
        self->field_35c = now;
 } else { self->field_35c = target;
            return;
        }

    }
    if (now - target >= 0.5f)
        self->field_354_0 = true;
    target = now;
}

// 0x71003c7a20: the bus's level for what plays into it, from the highest one
// it had since the last time, which starts over. The node's parameter gets
// it too, for the bus's object, when it is higher than what is there.
void Unk_3c7a20(Unk_24df148_Bus* self) {
    Unk_237ff98* node = reinterpret_cast<Unk_237ff98*>(self->field_70.field_0);
    u64 object = self->field_78;
    f32 volume = self->field_3c;

    f32 level;
    f32 ratio;
    if (Unk_3c8160(node, &level, &ratio)) {
        self->field_368 = level;
        self->field_36c = 1.0f - 1.0f / ratio;
    }
    f32 factor = self->field_36c;
    f32 target = Unk_3c7a20_Compress(self->field_358 - volume - level, level, factor);

    f32 time;
    bool decibels;
    if (Unk_3c7fa0_GetTime(node, &time, &decibels))
    {
        if (time > 0.0f)
            self->field_364 = expf(-static_cast<s32>(Unk_2382e78) / (time * 48000.0f));
        else
            self->field_364 = 0.0f;
    }
    Unk_3c7a20_Follow(self, target, decibels);
    self->field_360 = target + volume;

    f32 value = target;
    u32 param = node->Unk_357310();
    if (param != 0) {
        node->Unk_357370(&value);
        Unk_3c7a20_Highest* highest = static_cast<Unk_3c7a20_Highest*>(
            Unk_3c8340(&Unk_24df170, Unk_3c8340_Key(param, object)));
        if (highest != nullptr && highest->field_10 < value)
            highest->field_10 = value;
    }
    self->field_358 = -4096.0f;
}
