// Scope: common
#include <types.h>

struct Unk_318fd0;
struct Unk_3187b0_T;
struct Unk_319300_State;
struct Unk_319740_Segment {
    Unk_319740_Segment* next;
    s64 field_8;
    u64 field_10;
    void* field_18;
};

struct Unk_319300_Info {
    u64 _0;
    u64 field_8;
};

struct Unk_319300_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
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
    virtual void vf19(Unk_319300_State* state, bool a2);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual bool vf30();
    u8 _8[0x58];
    Unk_319300_Info* field_60;
    u8 _68[0x18];
    Unk_319740_Segment* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_319300_Self, field_88, 0x88);

// A segment of a sound's path and the sound.
struct Unk_319740_Place {
    Unk_319740_Segment* field_0;
    Unk_319300_Self* field_8;
};

u32 Unk_3190a0(Unk_3187b0_T* self, u32 first);
u64 Unk_30b050(void* self);
void Unk_318820_update(void* self);
void Unk_318ee0(void* self, void* place);
void Unk_318fd0_set(Unk_318fd0* self, u64 value, bool a2);
void Unk_3187b0(Unk_3187b0_T* self, void* a1, bool a2);

struct Unk_319300_State {
    void* field_0[0x20];
    u32 field_100;
    Unk_319740_Place field_108;
    u32 field_118;
    u64 field_120;
    bool field_128;
    u8 field_129;
    bool field_12a;
    bool field_12b;

    Unk_319300_State(Unk_319300_Self* sound, bool a2) {
        Unk_3187b0(reinterpret_cast<Unk_3187b0_T*>(this), sound, a2);
    }
    ~Unk_319300_State() { Unk_318820_update(this); }
};
PKMN_OFFSET_ASSERT(Unk_319300_State, field_12b, 0x12b);

inline u64 Unk_At(const Unk_319740_Place& place, u64 time) {
    const Unk_319300_Self* self = place.field_8;
    const Unk_319740_Segment* segment = place.field_0;
    return time - segment->field_8 + self->field_88;
}

// 0x7100319300
u32 Unk_319300(void* a0, u64 segment) {
    Unk_319300_Self* self = static_cast<Unk_319300_Self*>(a0);
    Unk_319300_State state(self, true);
    while (reinterpret_cast<u64>(state.field_108.field_0) != segment)
        self->vf19(&state, true);
    u64 time = self->field_60->field_8 - Unk_30b050(self);
    u32 position = 0;
    if (state.field_108.field_0->field_18 != nullptr)
        position = Unk_At(state.field_108, time - Unk_3190a0(reinterpret_cast<Unk_3187b0_T*>(&state), 0));
    return position;
}

inline s64 Unk_Start(const Unk_319740_Segment* segment, const Unk_319300_Self* self) {
    s64 start = segment->field_8 - self->field_88;
    return start < 0 ? 0 : start;
}

// 0x7100319740
void Unk_319740(Unk_319300_Self* self, Unk_319300_State* state, bool a2) {
    Unk_319740_Place place;
    place.field_8 = self;
    if (state->field_108.field_0 != nullptr) {
        place.field_0 = state->field_108.field_0;
        place.field_8 = state->field_108.field_8;
        place.field_0 = place.field_0->next;
        if (place.field_0 == nullptr) {
            state->field_108.field_0 = nullptr;
            return;
        }
    } else {
        place.field_0 = self->field_80;
        place.field_8 = self;
        if (place.field_0 == nullptr)
            return;
        if (!state->field_12b) {
            s64 time = self->field_60->field_8 - Unk_30b050(self);
            Unk_319740_Segment* last = place.field_0;
            place.field_0 = place.field_0->next;
            while (place.field_0 != nullptr && place.field_0->field_8 - self->field_88 < time) {
                last = place.field_0;
                place.field_0 = place.field_0->next;
            }
            place.field_0 = last;
            place.field_8 = self;
        }
    }

    s64 left;
    bool end;
    const Unk_319740_Segment* after = place.field_0->next;
    bool next;
    if (after == nullptr && !a2) {
        next = self->vf30();
        if (next)
            after = place.field_0->next;
    } else {
        next = after != nullptr;
    }
    if (next) {
        s64 at = Unk_Start(place.field_0, self);
        left = Unk_Start(after, self) - at;
        end = false;
    } else {
        left = 0;
        end = true;
    }
    Unk_318ee0(state, &place);
    Unk_318fd0_set(reinterpret_cast<Unk_318fd0*>(state), left, end);
}
