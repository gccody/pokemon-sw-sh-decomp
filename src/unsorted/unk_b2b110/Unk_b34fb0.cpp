// Scope: common
// Makes the area's objects: which of three classes (vtables 0x71023cf3d0, 0x71023d2148 on the
// first, and Unk_23d1de8's) goes by the kind in the settings. The new object goes in a list, in
// a node of its own (Unk_23cf338: a class on Unk_239a4c0 like Unk_23d09f0, in
// src/battle/battle_engine/Unk_b6ee00.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"

// Not const: their values are read after the stores before them.
extern u64 Unk_1f23098;
extern u64 Unk_1f230a0;

class Unk_23cf3c0_Base : public Unk_239a418 {
public:
    ~Unk_23cf3c0_Base() override;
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

    u32 field_60;
    u64 field_68 = 0;
    u64 field_70 = 0;
    u32 field_78 = 0;
    u16 field_7c = 0;
    u32 field_80 = 0;
    u8 _84[4];
    u32 field_88[5] = {};
};
class Unk_23cf3c0_Parent : public Unk_23cf3c0_Base {
public:
    ~Unk_23cf3c0_Parent() override;
    void vf6() override;

    u64 field_a0 = 0;
};

class Unk_23cf3c0 : public Unk_23cf3c0_Parent {
public:
    Unk_23cf3c0() {
        field_130 = 0;
        for (bool& flag : field_1c8)
            flag = true;
        field_60 = 16;
    }
    ~Unk_23cf3c0() override;
    void vf6() override;

    u64 field_a8 = Unk_1f23098;
    u64 field_b0 = Unk_1f23098;
    u64 field_b8 = Unk_1f23098;
    u64 field_c0 = Unk_1f23098;
    u64 field_c8 = Unk_1f230a0;
    bool field_d0 = false;
    Unk_239a418_Ref2<Unk_239a418> field_d8[10];
    bool field_128 = false;
    u64 field_130;
    Unk_239a418_Ref2<Unk_239a418> field_138[18];
    bool field_1c8[6];
    Unk_239a418_Ref2<Unk_239a418> field_1d0;
};
PKMN_SIZE_ASSERT(Unk_23cf3c0, 0x1d8);

struct Unk_23d2138_Entry {
    u32 field_0 = 0;
    u32 field_4 = 0;
    bool field_8 = false;
};
struct Unk_23d2138_Owned {
    void* m_ptr = nullptr;
    Unk_239a418_Allocator* m_allocator = nullptr;
    u64 m_size = 0;
    u64 m_alignment = 0;
};
class Unk_23d2138 : public Unk_23cf3c0 {
public:
    Unk_23d2138() {
        field_60 = 17;
        field_1d8.Unk_b70d80();
        for (u32& state : field_5b0)
            state = 0;
        for (bool& flag : field_5f1)
            flag = false;
    }
    ~Unk_23d2138() override;
    void vf6() override;

    Unk_b6f8c0 field_1d8;
    void* field_268 = nullptr;
    void* field_270 = nullptr;
    void* field_278 = nullptr;
    void* field_280 = nullptr;
    Unk_23d2138_Owned field_288;
    Unk_23d2138_Owned field_2a8;
    Unk_239a418_Ref2<Unk_239a418> field_2c8;
    Unk_239a418_Ref2<Unk_239a418> field_2d0;
    bool field_2d8 = false;
    Unk_23d2138_Entry field_2dc[16];
    bool field_39c = false;
    bool field_39d = false;
    u64 field_3a0 = 0;
    u32 field_3a8 = 0;
    Unk_23d2138_Owned field_3b0[16];
    u32 field_5b0[16];
    bool field_5f0 = false;
    bool field_5f1[9];
    bool field_5fa = false;
    u32 field_5fc = 0;
    bool field_600 = false;
    bool field_601 = false;
    Unk_239a418_Ref2<Unk_239a418> field_608;
    u64 field_610 = 0;
    bool field_618 = true;
    Unk_23d2138_Owned field_620;
    alignas(16) f32 field_640[24];
    u64 field_6a0 = 0;
};
PKMN_SIZE_ASSERT(Unk_23d2138, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_2dc, 0x2dc);
PKMN_OFFSET_ASSERT(Unk_23d2138, field_5b0, 0x5b0);

class Unk_23d1de8 : public Unk_23cf3c0_Parent {
public:
    Unk_23d1de8() { field_60 = 18; }
    ~Unk_23d1de8() override;
    void vf6() override;

    u32 field_a8 = 0;
    u16 field_ac = 0;
    u32 field_b0 = 0;
    u16 field_b4 = 0;
    u64 field_b8 = 0;
    u32 field_c0 = static_cast<u32>(-1);
    u64 field_c8 = Unk_1f230a0;
    bool field_d0 = false;
    u32 field_d4 = 1;
    bool field_d8 = false;
    u8 _d9[3];
    u8 field_dc[0x4d] = {};
    u8 _129[7];
    u32 field_130[13] = {};
    u8 _164[0x3c];
    u32 field_1a0[17] = {};
};
PKMN_SIZE_ASSERT(Unk_23d1de8, 0x1e8);

// What the member is made on: the node's links.
class Unk_23cf3a0_Base {
public:
    virtual ~Unk_23cf3a0_Base() {}

    u64 field_8 = 0;
    u64 field_10 = 0;
};

// vtable 0x71023cf3b0
class Unk_23cf338;

class Unk_23cf3a0 : public Unk_23cf3a0_Base {
public:
    ~Unk_23cf3a0() override;

    Unk_239a4c0_Ref<Unk_23cf338> field_18;
};
PKMN_OFFSET_ASSERT(Unk_23cf3a0, field_18, 0x18);

// vtable 0x71023cf348
class Unk_23cf338 : public Unk_239a4c0 {
public:
    ~Unk_23cf338() override;

    Unk_23cf3a0 field_58;
    Unk_239a418_Ref<Unk_23cf3c0_Base> field_78;
};
PKMN_OFFSET_ASSERT(Unk_23cf338, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cf338, field_78, 0x78);
static_assert(sizeof(Unk_23cf338) == 0x80, "Unk_23cf338");

struct Unk_b34fb0_Link {
    Unk_b34fb0_Link* next;
    Unk_b34fb0_Link* prev;
};
struct Unk_b34fb0_List {
    // Puts a node at the end.
    void Push(Unk_b34fb0_Link* node) {
        Unk_b34fb0_Link* last = field_8.prev;
        node->next = &field_8;
        node->prev = last;
        field_8.prev = node;
        last->next = node;
        ++field_0;
    }

    u64 field_0;
    Unk_b34fb0_Link field_8;
};
struct Unk_b34fb0_Self {
    u8 _0[0x28];
    Unk_b34fb0_List* field_28;
};
PKMN_OFFSET_ASSERT(Unk_b34fb0_Self, field_28, 0x28);
struct Unk_b34fb0_Settings {
    virtual ~Unk_b34fb0_Settings();

    s32 field_8;
    Unk_239a418_Allocator* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b34fb0_Settings, field_10, 0x10);

typedef Unk_239a418_Ref<Unk_23cf3c0_Base> Unk_b34fb0_Object;

template <class T>
static inline Unk_b34fb0_Object Unk_b34fb0_Make(Unk_239a418_Allocator* const& allocator) {
    return Unk_b34fb0_Object(Unk_New().Create<T>(allocator));
}

// A node that holds the object, and itself until it's taken out of the list.
static inline Unk_23cf3a0* Unk_b34fb0_MakeNode(const Unk_b34fb0_Settings* settings,
                                               const Unk_b34fb0_Object& object) {
    Unk_239a4c0_Ref<Unk_23cf338> node(Unk_New().Create<Unk_23cf338>(settings->field_10));
    Unk_23cf338* p = node.Get();
    p->field_58.field_18 = std::move(node);
    p->field_78 = object;
    return &p->field_58;
}

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_b34fb0_HandleOf(
    const Unk_b34fb0_Object& object) {
    return object.Get()->vf2();
}

// Makes the object the settings are for, keeps it in the list, and gives a handle to it.
// NON_MATCHING: the original reads the result again before it's stored, though it's still null
// there, and keeps the address of the settings' allocator in a register.
// 0x7100b34fb0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b34fb0(Unk_b34fb0_Self* self,
                                               const Unk_b34fb0_Settings* settings) {
    Unk_239a418_Ref<Unk_239a418_Handle> result;
    Unk_23cf3a0* node;
    {
        Unk_b34fb0_Object object;
        switch (settings->field_8) {
            case 16:
                object = Unk_b34fb0_Make<Unk_23cf3c0>(settings->field_10);
                break;
            case 17:
                object = Unk_b34fb0_Make<Unk_23d2138>(settings->field_10);
                break;
            case 18:
                object = Unk_b34fb0_Make<Unk_23d1de8>(settings->field_10);
                break;
            default:
                return result;
        }
        node = Unk_b34fb0_MakeNode(settings, object);
    }
    self->field_28->Push(reinterpret_cast<Unk_b34fb0_Link*>(&node->field_8));
    result = Unk_b34fb0_HandleOf(Unk_b34fb0_Object(node->field_18.Get()->field_78));
    return result;
}

// 0x7100b39de0
template Unk_23cf3c0* Unk_New::Create<Unk_23cf3c0>(Unk_239a418_Allocator*);

// NON_MATCHING: the original's path for a failed allocation ends at the first of the two vtable
// stores, this one's at the second.
// 0x7100b39f90
template Unk_23d2138* Unk_New::Create<Unk_23d2138>(Unk_239a418_Allocator*);

// 0x7100b3a2d0
template Unk_23d1de8* Unk_New::Create<Unk_23d1de8>(Unk_239a418_Allocator*);

// 0x7100b3a4a0
template Unk_23cf338* Unk_New::Create<Unk_23cf338>(Unk_239a418_Allocator*);
