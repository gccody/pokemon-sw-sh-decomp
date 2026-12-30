#pragma once
// What can be done with the Pokemon of a team and of the boxes (Unk_aac6c0.cpp, Unk_aad060.cpp). A
// place is a kind (0 for the boxes, 1 for the team, 2 for none), a box and an index in it; a kind
// of 1 with a box is one of the teams that are kept as places in the boxes. Placeholder names:
// rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_b2b110/Unk_23d2148_Handle.h"

struct Unk_762930;
struct Unk_762d50;
struct Unk_762d70;
struct Unk_7847d0;
class Unk_2432458;

// The team.
class Unk_aac6c0_Team {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(void* object);             // adds one
    virtual void vf6(u32 index, void* object);  // puts it there
    virtual void vf7(u32 index);                // takes it out
    virtual void vf8(u32 index, u32 other);     // swaps them
    virtual void vf9();
    virtual void* vf10(u32 index);
    virtual void* vf11(u32 index);
};

struct Unk_aac6c0_Self {
    u8 _0[0x58];
    void* field_58;
    Unk_aac6c0_Team* field_60;
    u64 field_68;                           // the boxes
    void* field_70;                         // the teams kept as places in the boxes
    Unk_239a418_Ref<Unk_239a418> field_78;  // the one last copied out of a box
    u32 field_80;                           // why the last one wasn't possible, 0 when it was
    u8 field_84[1];
};
PKMN_OFFSET_ASSERT(Unk_aac6c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aac6c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_aac6c0_Self, field_84, 0x84);

using Unk_aac6c0_Ref = Unk_239a418_Ref<Unk_239a418>;
// The address of a reference that is passed by value.
static inline void* Unk_aac6c0_Own(Unk_aac6c0_Ref object) {
    return &object;
}

u32 Unk_7847d0_getField88(const Unk_7847d0* self);
bool Unk_762d50_call(const Unk_762d50* self);
u16 Unk_762d70_call(const Unk_762d70* self);
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
u32 Unk_765520(void* object);
class Unk_23a7aa8;
bool Unk_767950(void* object, u32 which);
void Unk_76f6c0(void* object, Unk_23a7aa8& from);
void Unk_76f7d0(Unk_23a7aa8* object, void* data);
void Unk_76f7e0(Unk_23a7aa8* object, void* data);
bool Unk_8ddcc0(u16 kind, u8 form);
void Unk_134f3a0(u64 boxes, void* object, u32 box, u32 index);
void Unk_134f3e0(u64 boxes, void* object, u32 box, u32 index);
bool Unk_134fe60(u64 boxes, void* object, void* a2, u32 box, void* index);
bool Unk_1350010(u64 boxes, Unk_aac6c0_Ref object, void* a2, u32 box, u32 index);
void Unk_1350240(u64 boxes, u32 box, u32 index, u32 toBox, u32 toIndex, void* a5);
void Unk_1350450(u64 boxes,
                 u32 box,
                 u32 index,
                 u32 toBox,
                 u32 toIndex,
                 u32 width,
                 u32 height,
                 void* object,
                 void* a8);
void Unk_13506d0(u64 boxes, u32 box, u32 index, void* object);
bool Unk_13510b0(u64 boxes, void* box, void* index, void* object);
void Unk_1353620(void* teams, u32 box, u32 index, u32 toBox, u32 toIndex);
u32 Unk_1353ad0(u64 teams, u32 team, u32 index);
u32 Unk_1353b00(Unk_239a418* teams, u32 team, u32 index);
bool Unk_1353b50(u64 teams, u32 team, u32 index);
bool Unk_1353bb0(u64 teams, u32 box, u32 index);
void Unk_1353f20(u64 teams, u32 box, u32 index);
void Unk_1354070(u64 teams, u32 team);
bool Unk_1354400(void* teams, u32 team);
bool Unk_1354430(void* teams, u32 box, u32 index);
u32 Unk_aaf5d0(u32 kind, u32 column, u32 row);
void Unk_aaf5f0(u32 kind, u32 index, void* column, void* row);
const Unk_239a418_Type* Unk_c3b970();

struct Unk_aad060_Place {
    bool operator==(Unk_aad060_Place other) const {
        return field_0 == other.field_0 && field_4 == other.field_4;
    }

    u32 field_0;
    u32 field_4;
};
class Unk_aad060_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_c3b970(); }

    u8 _60[0x2b0];
    Unk_aad060_Place field_310;
};
PKMN_OFFSET_ASSERT(Unk_aad060_Object, field_310, 0x310);

struct Unk_24ba4e0_Self {
    u8 _0[0x1d0];
    Unk_239a418* field_1d0;
};
extern Unk_24ba4e0_Self* Unk_24ba4e0;

static inline u32 Unk_aac6c0_Count(const Unk_aac6c0_Self* self) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self->field_60));
}
static inline u64 Unk_aac6c0_Teams(const Unk_aac6c0_Self* self) {
    return reinterpret_cast<u64>(self->field_70);
}
static inline bool Unk_aac6c0_Empty(const Unk_239a418* object) {
    return Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(object));
}

// Copies the one at a place in a box out of it, null when there is none.
static inline void* Unk_aac6c0_Load(Unk_aac6c0_Self* self, u32 box, u32 index) {
    Unk_134f3a0(self->field_68, Unk_aac6c0_Own(self->field_78), box, index);
    return Unk_aac6c0_Empty(self->field_78.Get()) ? nullptr : self->field_78.Get();
}
static inline void* Unk_aac6c0_InBox(Unk_aac6c0_Self* self, u32 box, u32 index) {
    if (box >= 32 || index >= 30)
        return nullptr;
    return Unk_aac6c0_Load(self, box, index);
}
static inline void* Unk_aac6c0_InTeam(Unk_aac6c0_Self* self, u32 index) {
    return index < Unk_aac6c0_Count(self) ? self->field_60->vf10(index) : nullptr;
}

void* Unk_aac6c0(void* self, u32 kind, u32 box, u32 index);
