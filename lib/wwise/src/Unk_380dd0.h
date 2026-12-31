// Scope: common
// What a node is told when it is to play: built on the stack by whoever starts
// it, looked at by Unk_380dd0 (delays) and handed to the node's slot 71.
#pragma once

#include <string.h>
#include <types.h>

struct Unk_378d40_Array;
struct Unk_38e5c0;
extern s32 Unk_237e820;
extern void* Unk_24bbbb8;
u32 Unk_3047c0(int pool, void* p);
void Unk_331150(void* self);  // releases a reference
void Unk_35b5d0(void* self);  // releases a reference
void Unk_3790e0(Unk_378d40_Array* self);
u32 Unk_38e5c0_get(const Unk_38e5c0* self);
u32 Unk_37f560(void*, void*, u32, void*, u64, u32);
u32 Unk_380dd0(void*, void*);

struct Unk_380dd0_Counted {
    s32 field_0;
};

struct Unk_380dd0_Transition {
    Unk_380dd0_Transition() : field_0(0), field_4(4), field_8(false) {}
    Unk_380dd0_Transition(u32 a1, u32 a2) : field_0(a1), field_4(a2), field_8(false) {}

    u32 field_0;
    u32 field_4;
    bool field_8;
};

// Who asked for it; also a part of the packed messages.
#pragma pack(push, 4)
struct Unk_380dd0_User {
    Unk_380dd0_Counted* field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;  // the playing ID
};
#pragma pack(pop)
PKMN_SIZE_ASSERT(Unk_380dd0_User, 0x18);

struct Unk_380dd0_Midi {
    Unk_380dd0_Midi() : field_0(0), field_1(0xff) {}

    bool IsNoteOn() const { return field_0 == 0x90 && field_3 != 0; }

    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};

struct Unk_380dd0_Note {
    Unk_380dd0_Note() : field_8(0) {}

    Unk_380dd0_Midi field_0;
    u64 field_8;
};

struct Unk_380dd0_Flags {
    Unk_380dd0_Flags() : field_0(0) {}

    void operator=(const Unk_380dd0_Flags& other) { field_0 = other.field_0; }

    u32 field_0;
};

// Which item each container on the way has chosen, and a flag for each.
struct Unk_380dd0_History {
    void Clear() { field_0.field_0 = 0; }
    bool IsFlagged(u32 index) const {
        return index < 32 && (field_44.field_0 & 1ull << index) != 0;
    }
    // Goes back to the last one with a flag.
    void RemoveUnflagged() {
        while (field_0.field_0 > 0) {
            if (IsFlagged(field_0.field_0 - 1))
                break;
            --field_0.field_0;
        }
    }
    void SetLast(u16 index) { field_0.field_4[field_0.field_0 - 1] = index; }
    void Add(u16 index, bool flag) {
        if (field_0.field_0 < 32) {
            if (flag)
                field_44.field_0 |= 1ull << field_0.field_0;
            else
                field_44.field_0 &= ~(1ull << field_0.field_0);
            field_0.field_4[field_0.field_0++] = index;
        } else {
            ++field_0.field_0;
        }
    }

    struct {
        u32 field_0;
        u16 field_4[32];
    } field_0;
    Unk_380dd0_Flags field_44;
};
PKMN_SIZE_ASSERT(Unk_380dd0_History, 0x48);

struct Unk_380dd0_Array {
    Unk_380dd0_Array() : field_0(nullptr), field_8(0), field_c(0) {}

    void RemoveAll() { field_8 = 0; }
    void Term() {
        if (field_0 != nullptr) {
            RemoveAll();
            Unk_3047c0(Unk_237e820, field_0);
            field_0 = nullptr;
            field_c = 0;
        }
    }

    void* field_0;
    u32 field_8;
    u32 field_c;
};

struct Unk_380dd0_B0 {
    Unk_380dd0_B0() { Clear(); }
    void Clear() {
        field_0 = 0;
        field_4 = 0;
        field_8 = 0;
        field_c = 0;
        field_10 = 0;
        field_14_0 = false;
        field_14_1 = false;
    }

    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 field_14_0 : 1;
    u8 field_14_1 : 1;
};

struct Unk_380dd0_C8 {
    Unk_380dd0_C8() {
        field_0 = 0;
        field_4_0 = false;
        field_4_1 = false;
    }
    void Clear() {
        field_4_0 = false;
        field_4_1 = false;
    }
    u32 field_0;
    u8 field_4_0 : 1;
    u8 field_4_1 : 1;
};
struct Unk_380dd0_D0 {
    void Clear() { memset(field_0, 0, sizeof(field_0)); }

    u32 field_0[23];
    bool field_5c;
    bool field_5d;
};

// What a sequence plays next.
struct Unk_380dd0_Next {
    Unk_380dd0_Next() : field_0(0), field_4_0(false) {}

    u32 field_0;
    u8 field_4_0 : 1;
};

// Cleared when it is made, and again with the rest.
struct Unk_380dd0_140 {
    Unk_380dd0_140() { Clear(); }
    void Clear() {
        field_0 = 0;
        field_8 = 0;
        field_10 = 0;
    }

    u64 field_0;
    u64 field_8;
    u32 field_10;
};

struct Unk_380dd0_168 {
    void Clear() {
        field_0 = 0;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0;
        field_1c_0 = false;
    }

    u64 field_0;
    u32 field_8;
    u64 field_10;
    u32 field_18;
    u8 field_1c_0 : 1;
};

// A counted reference to the list of the containers on the way.
struct Unk_3921b0_Entries;
struct Unk_35b5c0;
void Unk_35b5c0_set(Unk_35b5c0*);
struct Unk_3921b0_EntriesRef {
    Unk_3921b0_EntriesRef() : field_0(nullptr) {}
    explicit Unk_3921b0_EntriesRef(Unk_3921b0_Entries* entries) : field_0(entries) {
        if (field_0 != nullptr)
            Unk_35b5c0_set(reinterpret_cast<Unk_35b5c0*>(field_0));
    }
    ~Unk_3921b0_EntriesRef() {
        if (field_0 != nullptr) {
            Unk_35b5d0(field_0);
            field_0 = nullptr;
        }
    }
    void Term() {
        if (field_0 != nullptr) {
            Unk_3921b0_Entries* old = field_0;
            field_0 = nullptr;
            Unk_35b5d0(old);
        }
    }
    void Set(Unk_3921b0_Entries* entries) {
        if (entries != nullptr)
            Unk_35b5c0_set(reinterpret_cast<Unk_35b5c0*>(entries));
        Unk_3921b0_Entries* old = field_0;
        field_0 = entries;
        if (old != nullptr)
            Unk_35b5d0(old);
    }

    Unk_3921b0_Entries* field_0;
};

// The containers on the way to what is played, and what they play it with.
struct Unk_380dd0_List {
    Unk_380dd0_List() : field_0(0), field_8(0), field_10(0), field_20(0) {}
    Unk_380dd0_List(u64 a1, u64 a2, u64 a3, u32 a4)
        : field_0(a1), field_8(a2), field_10(a3), field_20(a4) {}
    ~Unk_380dd0_List() {
        Unk_3790e0(reinterpret_cast<Unk_378d40_Array*>(&field_28));
    }

    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_3921b0_EntriesRef field_18;
    u32 field_20;
    Unk_380dd0_Array field_28;
};
PKMN_SIZE_ASSERT(Unk_380dd0_List, 0x38);

struct Unk_380dd0_Params {
    Unk_380dd0_Params()
        : field_20(nullptr), field_90(0), field_94(0) {
        Init();
    }
    explicit Unk_380dd0_Params(const Unk_380dd0_History& history)
        : field_20(nullptr), field_38(history), field_90(0), field_94(0) {
        Init();
    }
    ~Unk_380dd0_Params() {
        field_130.Term();
        field_158.Term();
        if (field_20 != nullptr)
            Unk_331150(field_20);
    }

    void Init() {
        field_a8 = 0.0f;
        field_ac = 1.0f;
        field_b0.Clear();
        field_c8.field_0 = 0;
        field_c8.Clear();
        field_d0.Clear();
        // The bits are cleared again: the original writes both bytes before and after the memset.
        field_c8.Clear();
        field_d0.field_5c = false;
        field_d0.field_5d = false;
        field_140.Clear();
        field_b0.field_14_0 = false;
        field_b0.field_14_1 = false;
        field_130.RemoveAll();
        field_168.Clear();
        field_188_0 = true;
        field_188_1 = true;
        field_188_2 = false;
        field_188_3 = false;
    }
    void SetUser(const Unk_380dd0_User& user) {
        field_34 = user.field_14;
        field_28 = user.field_8;
        field_30 = user.field_10;
        SetCounted(user.field_0);
    }
    void SetCounted(Unk_380dd0_Counted* object) {
        if (object != nullptr)
            ++object->field_0;
        field_20 = object;
    }

    u32 field_0;
    void* field_8;
    u64 field_10;
    Unk_380dd0_Transition* field_18;
    Unk_380dd0_Counted* field_20;
    u64 field_28;
    u32 field_30;
    u32 field_34;
    Unk_380dd0_History field_38;
    u32 field_80;
    u32 field_84;
    Unk_380dd0_List* field_88;
    u32 field_90;
    u32 field_94;
    Unk_380dd0_Note field_98;
    f32 field_a8;
    f32 field_ac;
    Unk_380dd0_B0 field_b0;
    Unk_380dd0_C8 field_c8;
    Unk_380dd0_D0 field_d0;
    Unk_380dd0_Array field_130;
    Unk_380dd0_140 field_140;
    Unk_380dd0_Array field_158;
    Unk_380dd0_168 field_168;
    u8 field_188_0 : 1;
    u8 field_188_1 : 1;
    u8 field_188_2 : 1;
    u8 field_188_3 : 1;
};
PKMN_SIZE_ASSERT(Unk_380dd0_Params, 0x190);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_380dd0_Params, field_168, 0x168);

class Unk_380dd0_Node {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // releases a reference
    virtual u32 vf4();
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
    virtual bool vf18();
    virtual void vf19();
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual u32 vf71(Unk_380dd0_Params* params);

    u64 _8;
    u32 field_10;  // its ID

    // Starts the node unless its note or its delay says otherwise.
    u32 Play(Unk_380dd0_Params& params) {
        if (params.field_98.field_0.IsNoteOn()) {
            bool flag = params.field_188_0;
            u32 result = Unk_37f560(this, &params.field_98,
                                    Unk_38e5c0_get(reinterpret_cast<Unk_38e5c0*>(&params)), &flag,
                                    params.field_10, params.field_34);
            if (result != 1)
                return result;
            params.field_188_0 = flag;
        }
        u32 result = Unk_380dd0(this, &params);
        if (result == 3)
            result = 1;
        else if (result == 1)
            result = vf71(&params);
        return result;
    }
};

Unk_380dd0_Node* Unk_3351b0(void* self, u32 id, u32 type);
