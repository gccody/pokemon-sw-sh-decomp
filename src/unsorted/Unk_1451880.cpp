// Scope: common
//
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1373180.h"

struct Unk_8e1ef0_Steps {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_8e1ef0_Steps* Unk_24ba560;
class Unk_2409458;
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
class Unk_2409458 : public Unk_239a418 {};
struct Unk_102dde0_Result {
    u8 field_0;
    u32 field_4;
};
struct Unk_102dde0_Self;
Unk_102dde0_Result Unk_102dde0(Unk_102dde0_Self* self);
bool Unk_1350010(u64 boxes, Unk_239a418_Ref<Unk_239a418> object, void* a2, u32 box, u32 index);
void Unk_1350770(u64 boxes, u32 box, u32 index, void* a3);
bool Unk_767eb0(void*, void*, void*, void*);
class Unk_23a7aa8;
void Unk_76f6c0(void* object, Unk_23a7aa8& from);

struct Unk_1451a40_Object {
    u8 _0[0x41c];
    u32 field_41c;
    u32 field_420;
    u32 field_424;
    bool field_428;
};
PKMN_OFFSET_ASSERT(Unk_1451a40_Object, field_41c, 0x41c);
PKMN_OFFSET_ASSERT(Unk_1451a40_Object, field_428, 0x428);
class Unk_1451a40_Team : public Unk_239a418 {
public:
    virtual void vf6(u32 index, void* object);  // puts it there
};
struct Unk_1451a40_Player {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_1451a40_Team> field_58;
};
PKMN_OFFSET_ASSERT(Unk_1451a40_Player, field_58, 0x58);
struct Unk_1451a40_Global {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_1451a40_Global, field_90, 0x90);
extern Unk_1451a40_Global* Unk_24ba5a8;

struct Unk_24ba4e0_Type {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_220;  // the boxes
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_220, 0x220);

struct Unk_1451880_Self {
    u8 _0[0x90];
    void* field_90;
    void* field_98;
    u32 field_a0;
    u8 _a4[0x24];
    Unk_239a418_Handle* field_c8;
    bool field_d0;  // whether it was in a box
    u32 field_d4;   // the box
    u32 field_d8;   // where in the box
    u32 field_dc;   // where in the team
    u8 _e0[0x20];
    Unk_239a418_Ref<Unk_23a7aa8> field_100;
    u32 field_108;
    u32 field_10c;
    u32 field_110;
    bool field_114;
    u8 _115[3];
    bool field_118;
    bool field_119;
    u8 _11a[0x62];
    u8 field_17c;
    u8 _17d[0xb];
    u8 field_188;
    u32 field_18c;
    bool field_190;
    u32 field_194;
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_18c, 0x18c);

static inline Unk_239a418_Ref<Unk_2409458> Unk_LockOrNone(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_2409458>();
    return Unk_Lock<Unk_2409458>(handle);
}

// 0x7101451880 (Sword), 0x7101451910 (Shield)
bool Unk_1451880(void* a0) {
    Unk_1451880_Self* self = static_cast<Unk_1451880_Self*>(a0);
    u32 kind = 0;
    u32 id = 0;
    if (!Unk_767eb0(self->field_98, self->field_90, &kind, &id))
        return false;
    Unk_239a418_Allocator* heap = Unk_24ba560->field_68;
    self->field_100 = Unk_239a418_Ref<Unk_23a7aa8>(Unk_New().Create<Unk_23a7aa8>(heap, heap));
    Unk_76f6c0(self->field_100.m_ptr, *reinterpret_cast<Unk_23a7aa8*>(self->field_98));
    self->field_108 = kind;
    self->field_10c = id;
    self->field_110 = 7;
    self->field_114 = false;
    self->field_118 = true;
    {
        Unk_239a418_Ref<Unk_2409458> object = self->field_c8 != nullptr
                                                  ? Unk_Lock<Unk_2409458>(self->field_c8)
                                                  : Unk_239a418_Ref<Unk_2409458>();
        if (object.m_ptr != nullptr) {
            Unk_102dde0_Result result =
                Unk_102dde0(reinterpret_cast<Unk_102dde0_Self*>(object.m_ptr));
            if (result.field_4 == 0 && result.field_0)
                self->field_119 = true;
        }
    }
    if (self->field_17c && self->field_188 && self->field_18c == 0)
        self->field_119 = true;
    return true;
}

static inline Unk_239a418_Allocator*& Unk_1451a40_Heap() {
    return Unk_24ba560->field_68;
}

// 0x7101451a40 (Sword), 0x7101451ad0 (Shield)
// Puts the Pokemon received where the one given was: in its box, or in the team.
void Unk_1451a40(void* a0) {
    Unk_1451880_Self* self = static_cast<Unk_1451880_Self*>(a0);
    bool inBox = false;
    u32 box = 0;
    u32 index = 0;
    u32 slot = 0;
    switch (self->field_a0) {
        case 1:
            if (self->field_190) {
                inBox = true;
                box = self->field_194;
                index = self->field_198;
            }
            break;
        case 0:
            inBox = self->field_d0;
            box = self->field_d4;
            index = self->field_d8;
            slot = self->field_dc;
            break;
        case 2: {
            Unk_239a418_Ref<Unk_2409458> object = Unk_LockOrNone(self->field_c8);
            if (object.m_ptr != nullptr) {
                const Unk_1451a40_Object* p =
                    reinterpret_cast<const Unk_1451a40_Object*>(object.m_ptr);
                inBox = p->field_428;
                box = p->field_41c;
                index = p->field_420;
                slot = p->field_424;
            }
            break;
        }
    }
    Unk_239a418_Allocator* heap = Unk_1451a40_Heap();
    if (inBox) {
        Unk_239a418_Ref<Unk_239a418> boxes = Unk_24ba4e0->field_220;
        const u64 p = reinterpret_cast<u64>(boxes.m_ptr);
        Unk_1350770(p, box, index, heap);
        Unk_1350010(p, Unk_239a418_Ref<Unk_239a418>(self->field_100.m_ptr), heap, box, index);
    } else {
        Unk_239a418_Ref<Unk_1451a40_Team> team;
        {
            Unk_239a418_Ref2<Unk_239a418> player = Unk_24ba5a8->field_90;
            team = reinterpret_cast<const Unk_1451a40_Player*>(player.m_ptr)->field_58;
        }
        team.m_ptr->vf6(slot, self->field_100.m_ptr);
    }
}
