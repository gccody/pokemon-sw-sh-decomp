// Scope: common
// The container that plays one of its children after another, and the list of
// the containers on the way to what is played.
#pragma once
#include "Unk_380dd0.h"
#include "wwise/src/sorted_array.h"
#include "wwise/src/Unk_KeyArray.h"

// How often a container still plays its list.
struct Unk_3921b0_Loop {
    Unk_3921b0_Loop() {}

    // Whether another round is to be played.
    bool More() {
        if (!field_2_0)
            return false;
        if (field_2_1)
            return true;
        --field_0;
        return field_0 != 0;
    }

    s16 field_0;
    u8 field_2_0 : 1;  // more than once
    u8 field_2_1 : 1;  // for ever
};

// Where a container is in its list: one of the two classes with the vtables
// 0x71023829b0 (random) and 0x71023829f8 (in sequence).
struct Unk_3921b0_State {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();  // destroys and frees it
};
struct Unk_23829f8 : Unk_3921b0_State {
    struct {
        bool field_0;  // forward
        s16 field_2;
    } field_8;
};
struct Unk_23829b0 : Unk_3921b0_State {
    u32 Unk_3942b0(u16 count);
    void Unk_3946d0(u16 index);
    bool Unk_394700(u16 index);
    void Unk_394730(u64 count);
    void Unk_394770(u16 index);
    void Unk_3947a0(u16 index);
    bool Unk_3947d0(u16 index);
    s32 Unk_394810();

    u32 field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u8 _14[0x4];
    Unk_GrowArray<u16, Unk_PoolDefault, 1> field_18;
    u8 _28[0x10];
};
PKMN_SIZE_ASSERT(Unk_23829b0, 0x38);
void Unk_394270(Unk_23829b0* self, u16 count);
void Unk_394c80(Unk_23829f8* self);

// What the container plays.
struct Unk_3921b0_List {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();           // how many
    virtual u32 vf5(u16 index);  // the ID of one
};
struct Unk_3921b0_Playlist : Unk_3921b0_List {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u32 vf11(u16 index);
    virtual void vf12();
    virtual u32 vf13();
};

struct Unk_3921b0_Item {
    u64 key;
    Unk_3921b0_State* field_8;
};
typedef Unk_SortedKeyArray<u64, Unk_3921b0_Item, Unk_KeyIsMember<u64, Unk_3921b0_Item>,
                           Unk_PoolDefault, 1>
    Unk_3921b0_Array;

struct Unk_3921b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();  // takes a reference
    virtual void vf3();  // releases one
    u8 _8[0xc0];
    Unk_3921b0_List* field_c8;
    Unk_3921b0_Array field_d0;
    Unk_3921b0_State* field_e0;
    u8 _e8[0xc];
    u16 field_f4;
    s16 field_f6;
    s16 field_f8;
    u16 field_fa;
    u8 field_fc_0 : 4;
    u8 field_fc_4 : 2;
    u8 field_fc_6 : 2;
    u8 : 0;
    u8 field_fd_0 : 3;  // 1: in sequence
    u8 field_fd_3 : 1;
    u8 field_fd_4 : 1;
    u8 field_fd_5 : 1;  // back and forth
    u8 field_fd_6 : 1;
    u8 field_fd_7 : 1;
    u8 field_fe_0 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3921b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3921b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3921b0_Self, field_f4, 0xf4);

struct Unk_35b310;
void Unk_35b310_set(Unk_35b310*);
void Unk_35b330(void*);
bool Unk_37a8f0(void*, u32);
u32 Unk_393270_get(const Unk_3921b0_Self*);
f32 Unk_393280(Unk_3921b0_Self*, void*);
u32 Unk_37f080(void*, f32, void*);
u32 Unk_37fbd0(void*, Unk_380dd0_Params*);

// A container on the way to what is played, and where it is.
struct Unk_3921b0_Entry {
    Unk_3921b0_Entry() { Unk_35b310_set(reinterpret_cast<Unk_35b310*>(this)); }
    ~Unk_3921b0_Entry() { Unk_35b330(this); }
    void SetNode(Unk_3921b0_Self* node) {
        if (node != nullptr)
            node->vf2();
        Unk_3921b0_Self* old = field_0;
        field_0 = node;
        if (old != nullptr)
            old->vf3();
    }

    Unk_3921b0_Self* field_0;
    Unk_3921b0_State* field_8;
    Unk_3921b0_Loop field_10;
    void* field_18;
    void* field_20;
};
PKMN_SIZE_ASSERT(Unk_3921b0_Entry, 0x28);

// The list of them, counted.
struct Unk_3921b0_Entries {
    Unk_3921b0_Entry* AddLast() {
        size_t length = field_8;
        if (length >= field_c) {
            if (!Unk_37a8f0(this, 2))
                return nullptr;
        }
        if (length < field_c) {
            Unk_3921b0_Entry* end = field_0 + field_8++;
            new (end, Unk_Placement()) Unk_3921b0_Entry;
            return end;
        }
        return nullptr;
    }
    bool IsEmpty() const { return field_8 == 0; }
    Unk_3921b0_Entry& Last() {
        Unk_3921b0_Entry* entry = field_0 + field_8;
        return *--entry;
    }
    void RemoveLast() {
        Last().~Unk_3921b0_Entry();
        --field_8;
    }

    Unk_3921b0_Entry* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
struct Unk_3921b0_NodeRef {
    Unk_3921b0_NodeRef() : field_0(nullptr) {}
    ~Unk_3921b0_NodeRef() {
        if (field_0 != nullptr)
            field_0->vf3();
    }
    Unk_380dd0_Node* field_0;
};
struct Unk_393980_Key {
    Unk_393980_Key(u64 a0, u32 a1) : field_10(0), field_18(-1), field_20(-1), field_28(0) { field_0 = a0; field_8 = a1; }
    u64 field_0;
    u32 field_8;
    u8 _c[4];
    u32 field_10;
    u8 _14[4];
    u8 field_18;
    u8 _19[7];
    u8 field_20;
    u8 _21[7];
    u64 field_28;
};
u16 Unk_392770(Unk_3921b0_Self* self, Unk_23829b0* state, bool* more, Unk_3921b0_Loop* loop);

Unk_380dd0_Node* Unk_392c80(Unk_3921b0_Self* self, u64 object, u16* index, u32* id, Unk_3921b0_State** state, Unk_3921b0_Loop& loop);
Unk_3921b0_Entry* Unk_393ff0(Unk_3921b0_Self* self, Unk_380dd0_Params* params);
