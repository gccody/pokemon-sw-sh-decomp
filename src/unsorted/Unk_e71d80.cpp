// Scope: common
//
// Unk_23f3728 (src/unsorted/Unk_e71d80.h): its constructor, destructor,
// vf_type, type getter, slots 8, 11, 12 and 14, the animations it plays and
// the callable one of them hands on. The destructor is its key function: its
// vtable and destructor thunks are emitted here.
#include "unsorted/Unk_e71d80.h"

#include <utility>

#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_f67230.h"

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_e83430;

// A part as these functions see it: +0x58 holds its flags.
struct Unk_e71d80_Part {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_e71d80_Part, field_58, 0x58);

// What Unk_e7eb10 finds by index: what it holds at +0x60.
class Unk_e71d80_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
static_assert(__builtin_offsetof(Unk_e71d80_Entry, field_60) == 0x60, "Unk_e71d80_Entry::field_60");

// What the view's +0x60 points to, as far as these functions read it.
struct Unk_e71d80_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e71d80_Views, field_b0, 0xb0);

// Placeholders: the signatures are what the calls pass.
Unk_e71d80_Part* Unk_14aad40(const Unk_14aaec0_Parts* self, const u64& key);
bool Unk_14ab2b0(u64 self, u64 key);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);
void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
Unk_239a418_Ref<Unk_e71d80_Entry> Unk_e7eb10(u64 self, u32 index);
bool Unk_105c390(u64 self);
void Unk_eb6230(void* view, u32 arg);
u32 Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_e83a40(Unk_23f4760* self);
void Unk_e837c0(Unk_23f4760* self, const char* name);
// Runs the callable when the animation `key` is done.
void Unk_e83540(Unk_23f4760* self, const u64& key, const Unk_23d4470_Callable& callable);

extern u64 Unk_24ba668;

// The animations' hashes (globals: reached through the GOT).
extern const u64 Unk_23f36e0;
extern const u64 Unk_23f36e8;
extern const u64 Unk_23f36f0;
extern const u64 Unk_23f36f8;
extern const u64 Unk_23f3700[2];
extern const u64 Unk_23f3710[3];

namespace {

// The parts the +0x100 member refers to, as these functions read them: two
// references.
class Unk_23f3728_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_23f3728_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23f3728_Parts, field_2e8, 0x2e8);

// The +0x100 member as far as these functions read it: its layout's parts.
struct Unk_23f3728_Body {
    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_23f3728_Parts> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23f3728_Body, field_1b0, 0x1b0);

Unk_239a418_Ref<Unk_23f3728_Parts>& Parts(Unk_23f3728* self) {
    return reinterpret_cast<Unk_23f3728_Body*>(&self->field_100)->field_1b0;
}

// The parts as Unk_14aad40 takes them.
const Unk_14aaec0_Parts* PartsOf(Unk_23f3728* self) {
    return reinterpret_cast<const Unk_14aaec0_Parts*>(Parts(self).m_ptr);
}

const Unk_e83430* Body(Unk_23f3728* self) {
    return reinterpret_cast<const Unk_e83430*>(&self->field_100);
}

// The part `key` of the parts.
Unk_e71d80_Part* Part(Unk_23f3728* self, const u64& key) {
    return Unk_14aad40(PartsOf(self), key);
}

// Whether the animation `key` is done (it is when there are no parts).
bool Done(Unk_23f3728* self, const u64& key) {
    if (!Parts(self).m_ptr)
        return true;
    return Unk_14ab2b0(reinterpret_cast<u64>(Parts(self).m_ptr), reinterpret_cast<u64>(&key));
}

// The callable Unk_e72370 hands on, local to the TU (it takes their addresses
// with adrp+add): it plays the third animation of Unk_23f3710 when it's run,
// what it holds needs nothing to go, and it's copied (two functions, the same
// code).
// 0x7100e72a60
bool Unk_e72a60(Unk_23f3728* const* captured) {
    Unk_e83430_call(Body(*captured), const_cast<u64*>(&Unk_23f3710[2]));
    return true;
}
// 0x7100e72a90
void Unk_e72a90_update() {}
// 0x7100e72aa0
void Unk_e72aa0_set(Unk_23f3728* const* self, Unk_23f3728** value) {
    *value = *self;
}
// 0x7100e72ab0
void Unk_e72ab0_set(Unk_23f3728* const* self, Unk_23f3728** value) {
    *value = *self;
}

class Unk_e72370_Callable : public Unk_23d4470_Callable {
public:
    // What it holds goes in first, then its functions.
    explicit Unk_e72370_Callable(Unk_23f3728* self) {
        *reinterpret_cast<Unk_23f3728**>(field_20) = self;
        field_0 = reinterpret_cast<u64>(&Unk_e72a60);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_e72a90_update);
        field_10 = reinterpret_cast<u64>(&Unk_e72aa0_set);
        field_18 = reinterpret_cast<u64>(&Unk_e72ab0_set);
    }
};

}  // namespace

// 0x7100e71d80
Unk_23f3728::Unk_23f3728(void* a1, u64 a2, u64 a3) : Unk_23f4660(a1, a2, a3), field_5f0(false) {}

// 0x7100e72600, 0x7100e72680 (D0), thunks 0x7100e72710/0x7100e72790 (+0x48)
// and 0x7100e72830/0x7100e728b0 (+0x50)
Unk_23f3728::~Unk_23f3728() {}

// 0x7100e72700
// 0x7100e72810
// 0x7100e72820
const Unk_239a418_Type* Unk_23f3728::vf_type() {
    return Unk_GetType();
}

// 0x7100e71ea0
// NON_MATCHING: the original materialises each animation key once, in a
// callee-saved register before the first block's reference goes, and stores
// it on both paths; here each path builds it again (the same instructions
// otherwise).
void Unk_23f3728::vf8() {
    std::unique_ptr<Unk_23f3690, Unk_23f4660_Deleter> made =
        Unk_2771620_MakeUnique<Unk_23f3690>(field_8, this, &field_100);
    made->vf2();
    field_5d0 = std::move(made);
    Unk_239a418_Ref<Unk_239a418> target =
        Unk_e7eb10(reinterpret_cast<Unk_e71d80_Views*>(field_60)->field_b0, 0).m_ptr->field_60;
    // Two names handed on to the target with the parts' +0x2e8, each with
    // an animation of the parts.
    {
        u64 name = 0x5b337fd7fe4dbff7;
        Unk_239a418_Ref2<Unk_23f3728_Parts> parts(Parts(this));
        Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e8);
        Unk_67d450(target.m_ptr, &name, object.Get());
    }
    {
        Unk_239a418_Ref<Unk_23f3728_Parts> parts(Parts(this));
        u64 key = 0x726adea42ac6066d;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&key),
                    10);
    }
    {
        u64 name = 0x5b3380d7fe4dc1aa;
        Unk_239a418_Ref2<Unk_23f3728_Parts> parts(Parts(this));
        Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e8);
        Unk_67d450(target.m_ptr, &name, object.Get());
    }
    {
        Unk_239a418_Ref<Unk_23f3728_Parts> parts(Parts(this));
        u64 key = 0x726adda42ac604ba;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&key),
                    10);
    }
    Part(this, 0x080a8e808288e407)->field_58 &= ~1;
    Unk_e72240(Unk_105c390(Unk_24ba668));
}

// 0x7100e71dd0 (slot 11)
void Unk_e71dd0(Unk_23f3728* self, u32 state) {
    if (state == 0)
        Part(self, 0x080a8e808288e407)->field_58 |= 1;
}

// 0x7100e71e20 (slot 12)
void Unk_e71e20(Unk_23f3728* self, u32 state) {
    switch (state) {
        case 1:
            Part(self, 0x080a8e808288e407)->field_58 &= ~1;
            break;
        case 0:
            Part(self, 0x080a8e808288e407)->field_58 |= 1;
            break;
    }
}

// 0x7100e72240
void Unk_23f3728::Unk_e72240(bool value) {
    Unk_e83930(&field_100, Unk_23f36f0, static_cast<f32>(value));
}

// 0x7100e72260 (slot 14)
void Unk_e72260(Unk_23f3728*, Unk_27e15e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/live_comm/bin/live_comm_top_00_lyt.bin"));
}

// 0x7100e72370
void Unk_23f3728::Unk_e72370(u32 state) {
    switch (state) {
        case 0: {
            Unk_e83930(&field_100, Unk_23f36f8, 0.0f);
            Unk_e83430_call(Body(this), const_cast<u64*>(&Unk_23f3700[0]));
            Unk_e72370_Callable callable(this);
            Unk_e83540(&field_100, Unk_23f3710[0], callable);
            break;
        }
        case 1:
            Unk_e83430_call(Body(this), const_cast<u64*>(&Unk_23f3700[1]));
            Unk_e83430_call(Body(this), const_cast<u64*>(&Unk_23f3710[1]));
            break;
        case 2:
            Unk_e83930(&field_100, Unk_23f36f8, 1.0f);
            Unk_e83430_call(Body(this), const_cast<u64*>(&Unk_23f3700[0]));
            break;
        case 3:
            Unk_e83430_call(Body(this), const_cast<u64*>(&Unk_23f3700[1]));
            break;
    }
}

// 0x7100e724c0
bool Unk_23f3728::Unk_e724c0() {
    return Done(this, Unk_23f3700[0]) & Done(this, Unk_23f3700[1]) & Done(this, Unk_23f3710[0]) &
           Done(this, Unk_23f3710[1]);
}

// 0x7100e72560
void Unk_23f3728::Unk_e72560(bool value) {
    if (value == field_5f0)
        return;
    field_5f0 = value;
    Unk_e83430_call(Body(this), const_cast<u64*>(value ? &Unk_23f36e0 : &Unk_23f36e8));
}

// 0x7100e725a0
// NON_MATCHING: the second argument is a bool (the original negates it with
// mvn+and, what clang makes of !value for a bool; a u32's !(out & 1) is a
// cset), but the callers in src/unsorted/leaf/Unk_e71990.cpp name it u32.
void Unk_e725a0(u64 self, u32 out) {
    Unk_23f4760* body = &reinterpret_cast<Unk_23f3728*>(self)->field_100;
    Unk_e83a40(body);
    Unk_e837c0(body, (out & 1) ? "anime_f_out" : "anime_f_in");
    Unk_eb6230(reinterpret_cast<void*>(self), !(out & 1));
}
