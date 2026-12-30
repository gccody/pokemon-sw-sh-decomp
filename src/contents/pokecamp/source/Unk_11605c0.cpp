// Scope: common
// What runs the camp's state machine (Unk_241b428, src/contents/pokecamp/source/Unk_113cb80.h),
// called by its vf15 (0x7101160470): it goes to the state that was asked for, lets the part that
// is for that state say which one is next, and keeps the states it can come back to. Placeholder
// names: rename once the classes are known.
#include <vector>

#include <nn/os.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1119500_Lock.h"
#include "unsorted/Unk_2771620.h"

// A state: a key and its flags (Unk_113e990_Flags, src/contents/pokecamp/source/Unk_113e980.cpp).
struct Unk_1161cb0 {
    u64 field_0;
    u64 field_8;
};
extern const Unk_1161cb0 Unk_1f2da88;

struct Unk_113e990_Flags;
struct Unk_113e9e0;
struct Unk_113e9e0_arg1;
struct Unk_113ea00;
bool Unk_113e990(const Unk_113e990_Flags* self, s32 index);
void Unk_113ea20(Unk_113e990_Flags* self, s32 index, bool on);
bool Unk_113e9e0_check(const Unk_113e9e0* self, const Unk_113e9e0_arg1* value);
bool Unk_113ea00_check(const Unk_113ea00* self);

inline bool Unk_Test(const Unk_1161cb0& state, s32 index) {
    return Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(&state), index);
}
inline void Unk_Set(Unk_1161cb0& state, s32 index, bool on) {
    Unk_113ea20(reinterpret_cast<Unk_113e990_Flags*>(&state), index, on);
}
inline bool Unk_IsOther(const Unk_1161cb0& a, const Unk_1161cb0& b) {
    return Unk_113e9e0_check(reinterpret_cast<const Unk_113e9e0*>(&a),
                             reinterpret_cast<const Unk_113e9e0_arg1*>(&b));
}

// What a part has for a state: a function that gives the next one, with its storage.
struct Unk_11605c0_Entry {
    Unk_1161cb0 (*field_0)(void* storage, u64 context);
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11605c0_Entry, field_20, 0x20);

// A part of the object, which has some of the states.
class Unk_1160e20_Part : public Unk_239a418 {};
void* Unk_1162ca0(void* part, u64 key, u64 flags);
bool Unk_1162d40(void* part, void* state);
struct Unk_1163140;
void Unk_1163140_set(Unk_1163140* part);
struct Unk_1163180;
void Unk_1163180_set(Unk_1163180* part);

struct Unk_1160a10_Self;
bool Unk_1160a10(Unk_1160a10_Self* self);

class Unk_11605c0_Self : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    // The state it starts in.
    virtual Unk_1161cb0 vf19();

    u8 _60[0x80 - 0x60];
    Unk_239a418_Ref2<Unk_1160e20_Part> field_80[32];
    Unk_1161cb0 field_180;
    Unk_1161cb0 field_190;
    std::vector<Unk_1161cb0, Unk_2771620_Allocator<Unk_1161cb0>> field_1a0;
    Unk_239a418_Ref2<Unk_1160e20_Part> field_1d0;
    bool field_1d8;
    bool field_1d9;
    u8 _1da[0x210 - 0x1da];
    std::vector<Unk_241c218_Callable, Unk_2771620_Allocator<Unk_241c218_Callable>> field_210;
    Unk_241c218_Callable field_240;
    Unk_1119500_Lock field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_11605c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11605c0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11605c0_Self, field_1d9, 0x1d9);
PKMN_OFFSET_ASSERT(Unk_11605c0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11605c0_Self, field_2c0, 0x2c0);

struct Unk_11605c0_Guard {
    explicit Unk_11605c0_Guard(Unk_1119500_Lock& lock) : field_0(lock) { field_0.Lock(); }
    ~Unk_11605c0_Guard() { field_0.Unlock(); }

    Unk_1119500_Lock& field_0;
};

// What the first part that has its state gives for it, and that part's place.
inline Unk_11605c0_Entry* Unk_11605c0_Find(Unk_11605c0_Self* self, u32& index) {
    for (u32 i = 0; i != 32; ++i) {
        const Unk_239a418_Ref2<Unk_1160e20_Part>& part = self->field_80[i];
        if (part.m_ptr == nullptr)
            continue;
        if (void* entry =
                Unk_1162ca0(part.m_ptr, self->field_180.field_0, self->field_180.field_8)) {
            index = i;
            return static_cast<Unk_11605c0_Entry*>(entry);
        }
    }
    return nullptr;
}

// 0x71011605c0 (Shield 0x71011605f0)
void Unk_11605c0(void* a0, u64 context) {
    Unk_11605c0_Self* self = static_cast<Unk_11605c0_Self*>(a0);
    Unk_11605c0_Guard guard(self->field_2c0);
    Unk_1161cb0& state = self->field_180;
    if (Unk_Test(state, 0)) {
        if (!Unk_1160a10(reinterpret_cast<Unk_1160a10_Self*>(self)))
            return;
        state = self->vf19();
        if (Unk_Test(state, 0))
            return;
        for (Unk_241c218_Callable& callable : self->field_210)
            reinterpret_cast<void (*)(void*)>(callable.header.field_0)(callable.storage);
        self->field_210.clear();
    }
    if (Unk_113ea00_check(reinterpret_cast<const Unk_113ea00*>(&self->field_190))) {
        if (Unk_Test(self->field_190, 1))
            self->field_1a0.push_back(state);
        state = self->field_190;
        self->field_190 = Unk_1f2da88;
    }
    u32 i = 0;
    Unk_11605c0_Entry* entry = Unk_11605c0_Find(self, i);
    if (entry == nullptr)
        return;
    Unk_1163140_set(reinterpret_cast<Unk_1163140*>(self->field_80[i].m_ptr));
    const Unk_1161cb0 before = state;
    const Unk_1161cb0 next = entry->field_0(entry->field_20, context);
    self->field_1d9 = false;
    self->field_1d0 = self->field_80[i];
    if (!Unk_Test(next, 0))
        state = next;
    if (Unk_Test(next, 3))
        Unk_Set(state, 3, true);
    if (Unk_Test(state, 3))
        Unk_Set(state, 3, false);
    if (!Unk_IsOther(before, state))
        return;
    if (Unk_Test(state, 1)) {
        if (self->field_1a0.size() >= self->field_1a0.capacity())
            nn::diag::detail::AbortImpl("", "", "", 0);
        self->field_1a0.push_back(before);
    }
    if (Unk_Test(state, 2)) {
        if (self->field_1a0.size() == 0)
            nn::diag::detail::AbortImpl("", "", "", 0);
        state = self->field_1a0.back();
        self->field_1a0.pop_back();
        self->field_1d9 = true;
    }
    bool over = !Unk_1162d40(self->field_80[i].m_ptr, &state);
    for (Unk_1161cb0 kept : self->field_1a0)
        over &= !Unk_1162d40(self->field_80[i].m_ptr, &kept);
    if (over)
        Unk_1163180_set(reinterpret_cast<Unk_1163180*>(self->field_80[i].m_ptr));
}
