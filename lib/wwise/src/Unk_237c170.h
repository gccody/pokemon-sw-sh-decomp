#pragma once
// The base classes of the sound engine's nodes, each with three vtables (at 0,
// 0x18 and 0x30):
//   Unk_2382098 (71, 17 and 3 slots; constructor 0x7100381ca0, destructor
//                0x7100381d40), 0xa0 bytes: the root
//   Unk_2381d78 (74 slots; constructor 0x710037e080, destructor 0x710037e0e0),
//                0xb8 bytes
//   Unk_NodeParent<T>: T and its children. Two more slots.
//                Unk_NodeParent<Unk_2382098> (vtables at 0x71023802f0) and
//                Unk_NodeParent<Unk_2381d78> (vtables at 0x710237f858) have
//                the same code at different offsets.
//   Unk_NodeActiveParent<P>: P (an Unk_NodeParent) with what a node passes on
//                to its children. No slots of its own.
//   Unk_237c170 (83 slots; constructor 0x7100309750, destructor 0x71003097b0),
//                0xe8 bytes
// The bases of Unk_2382098 aren't reconstructed: Unk_NodeA, Unk_NodeB and
// Unk_NodeC only give the vtables their shape, and a slot gets its signature
// when a class here overrides it. Placeholder names.
//
// The member functions of the templates, and the inline virtual functions of
// the two classes below it, are in Unk_NodeParentImpl.h: the executable has
// one copy of each, with the first class of the instantiation (Unk_34ae50.cpp,
// Unk_34d760.cpp).
#include <string.h>
#include <types.h>
#include "Unk_KeyArray.h"
#include "containers.h"

#define UNK_VF10(p)                                                                              \
    virtual void vf##p##0();                                                                     \
    virtual void vf##p##1();                                                                     \
    virtual void vf##p##2();                                                                     \
    virtual void vf##p##3();                                                                     \
    virtual void vf##p##4();                                                                     \
    virtual void vf##p##5();                                                                     \
    virtual void vf##p##6();                                                                     \
    virtual void vf##p##7();                                                                     \
    virtual void vf##p##8();                                                                     \
    virtual void vf##p##9();

// The argument of slot 19.
struct Unk_NodeArg19 {
    u32 field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0xc];
    bool field_20;
    bool field_21;
    bool field_22;
    bool field_23;
    u8 _24[0xc];
    void* field_30;
    union {
        u32 field_38;
        f32 field_38_f;
    };
    u8 field_3c_0 : 1;
    u8 field_3c_1 : 1;
};
PKMN_OFFSET_ASSERT(Unk_NodeArg19, field_38, 0x38);

// The argument of slot 23.
struct Unk_NodeArg23 {
    u32 field_0;
    u8 _4[0x34];
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_NodeArg23, field_38, 0x38);

// The argument of slot 71.
struct Unk_NodeArg71_18 {
    u32 field_0;
    u32 field_4;
};
struct Unk_NodeArg71 {
    u8 _0[0x10];
    void* field_10;
    Unk_NodeArg71_18* field_18;
    u8 field_20[0x168];
    u8 field_188_0 : 2;
    u8 field_188_2 : 1;
};
PKMN_OFFSET_ASSERT(Unk_NodeArg71, field_18, 0x18);

struct Unk_310160_T;
struct Unk_NodeB_16;
struct Unk_NodeKey;
struct Unk_NodeRef57;
class Unk_2382098;
class Unk_2381d78;

// What slot 15 fills in for every node below one.
struct Unk_NodeEntry15 {
    u32 field_0;  // the node's ID
    u32 field_4;  // its parent's
    u32 field_8;  // its depth
};

// A node's ID as slot 11 takes it: with which of the two indices has it.
struct Unk_NodeId {
    u32 field_0;
    bool field_4;
};

// The argument of slot 35.
struct Unk_NodeArg35 {
    u8 _0[0x18];
    u16 field_18_0 : 1;
    u16 field_18_1 : 15;
    u8 _1a[2];
    bool field_1c;
};
PKMN_OFFSET_ASSERT(Unk_NodeArg35, field_1c, 0x1c);

struct Unk_NodeKey;

struct Unk_NodeA {
    virtual ~Unk_NodeA() {}
    virtual void vf2();  // adds a reference
    virtual void vf3();  // releases one
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(Unk_2382098* parent);
    virtual void vf8(Unk_2382098* parent);
    virtual void vf9();
    virtual u32 vf10(Unk_2382098* child);
    virtual u32 vf11(Unk_NodeId id);
    virtual void vf12(Unk_NodeA* child);
    virtual void vf13(u32 id);
    virtual void vf14();
    virtual void vf15(u32* max, Unk_NodeEntry15* entries, u32* count, u32 depth);
    virtual void vf16(void* a1, void* a2, void* a3, bool a4, void* a5, u32 a6, u32 a7);
    virtual u32 vf17();  // the kind of node
    virtual void vf18();
    virtual void vf19(Unk_NodeArg19* a1);
    virtual void vf20(Unk_NodeArg19* a1);
    virtual void vf21(Unk_NodeArg19* a1);
    virtual void vf22(void* a1, void* a2, u32 a3);
    virtual void vf23(Unk_NodeArg23* a1);
    virtual void vf24(f32 a1, u32 a2, const Unk_NodeKey& a3, void* a4);
    virtual void vf25(void* a1, bool a2, f32 a3);
    virtual void vf26(f32 a1, void* a2, void* a3, bool a4);
    virtual void vf27(f32 a1, u32 a2, void* a3, void* a4);
    virtual void vf28();
    virtual void vf29();
    virtual void vf30(void* a1, void* a2, void* a3);
    virtual void vf31(u32 a1, u32 a2, void* a3, void* a4);
    virtual bool vf32(f32* value);  // 0x7100388950
    virtual Unk_2382098* vf33();  // 0x7100382cb0
    virtual void vf34(u32 a1);
    virtual u32 vf35(Unk_NodeArg35* a1, bool a2, bool a3);
    virtual void vf36(void* a1);
    virtual bool vf37(bool a1);
    virtual void vf38(bool a1);
    virtual u32 vf39();
    virtual void vf40();
    virtual void vf41(void* a1, void* a2, bool a3);
    // Collects its settings and those of the nodes above it.
    virtual u32 vf42(void* params, u32 which, void* a3, const Unk_NodeKey* key, void* a5, void* a6,
                     bool a7, Unk_2382098* last);
    virtual void vf43(u32 a1, void* a2, u32 a3, f32 a4, u32 a5, u32 a6);
    virtual void vf44();
    virtual void vf45(void* a1, u32 a2, u32 a3);
    virtual void vf46(void* a1, u32 a2, u32 a3);
    virtual void vf47(u32 a1, u32 a2);
    virtual void vf48(bool a1);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    // Sets a property that is a whole number, and the bounds of its random part.
    virtual void vf53(u32 prop, s32 value, s32 low, s32 high);
    virtual void vf54();
    virtual u32 vf55(u32 a1, bool a2, s32 a3);
    virtual void vf56();
    // The settings of the effect `index`, and a value that comes with them.
    virtual void vf57(u32 index, Unk_NodeRef57* ref, void* a3);
    // The value with a key among the settings of the effect `index`.
    virtual void vf58(u32 index, u32 key, u32* result);
    virtual u32 vf59(u32 id, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u8* points, u32 count, bool a9);
    virtual void vf60();
    virtual bool vf61(u32 a1);
    virtual bool vf62(u32 a1);
    virtual void vf63(f32 a1, u32 a2, void* a3, void* a4);
    virtual u32 vf64(u8*& data, u32& size);
    virtual u32 vf65(u8*& data, u32& size, bool a3);
    virtual u32 vf66(u8*& data, u32& size);
    virtual void vf67();
    virtual void* vf68(void* a1);
    virtual void vf69();
    virtual void vf70();

    void* field_8;  // next in the index's hash chain
    u32 field_10;  // ID
    u32 field_14;  // reference count
};

// What a node's field_28 points at: an object with a second base at 0x20.
struct Unk_NodeB_28_0 {
    u8 _0[0x20];
};
struct Unk_NodeB_28_20 {
    u64 field_0;
};
struct Unk_NodeB_28 : Unk_NodeB_28_0, Unk_NodeB_28_20 {};

// The base at 0x18: its members are named for the vtable at 0x18 (b_vf<slot>)
// and for their places in the node.
struct Unk_NodeB {
    virtual ~Unk_NodeB() {}
    virtual void b_vf2();
    virtual void b_vf3();
    virtual bool b_vf4(u32 a1);
    virtual bool b_vf5(u32 a1);
    virtual void b_vf6(u32 a1, void* a2, bool a3);  // 0x7100389210
    virtual Unk_NodeB_28_20* b_vf7() { return field_28; }  // 0x710034c1f0
    virtual void b_vf8();
    virtual void b_vf9();
    virtual void b_vf10();
    virtual void b_vf11(u32 a1, bool a2);  // 0x71003b2610
    virtual void* b_vf12(u32 a1, bool a2);  // 0x71003b2490
    virtual u32 b_vf13(u32 a1, void* a2, void* a3);  // 0x71003b2ef0
    virtual u32 b_vf14(u8*& data, u32& size);
    virtual void b_vf15();
    virtual Unk_NodeB_16* b_vf16();

    u64 field_20;
    Unk_NodeB_28* field_28;
};

// The base at 0x30.
struct Unk_NodeC {
    virtual void c_vf0(u32 a1, Unk_NodeKey* a2, void* a3, f32 a4, f32 a5);  // 0x71003a4ca0
    virtual void c_vf1(bool a1, u32 a2);  // 0x71003a53a0
    virtual void c_vf2(bool a1, void* a2);  // 0x71003a5410
};

// A node's children, sorted by ID.
struct Unk_NodeChildren {
    Unk_NodeA** field_0;
    u32 field_8;
    u32 field_c;

    void Term() {
        if (field_0 != nullptr) {
            field_8 = 0;
            Unk_3047c0(Unk_237e820, field_0);
            field_0 = nullptr;
            field_c = 0;
        }
    }

    Unk_NodeA** Exists(u32 key) const {
        s32 top = 0;
        s32 bottom = field_8 - 1;
        while (top <= bottom) {
            s32 mid = top + (bottom - top) / 2;
            Unk_NodeA** p = field_0 + mid;
            if (key < (*p)->field_10)
                bottom = mid - 1;
            else if (key > (*p)->field_10)
                top = mid + 1;
            else
                return p;
        }
        return nullptr;
    }
};

struct Unk_381d40_Self;
void Unk_381d40(Unk_381d40_Self* self);
void Unk_37e0e0(void* self);
void Unk_3820f0(void* self);

// A set of properties: the number of them (an Id), their IDs, then, aligned
// to 4 bytes, their values.
template <class T, class Id = u8>
struct Unk_PropBundle {
    Unk_PropBundle() : field_0(nullptr) {}

    u8* field_0;

    T* FindProp(Id id) const {
        if (field_0 != nullptr) {
            u32 count = *reinterpret_cast<Id*>(field_0);
            u32 i = 0;
            do {
                if (reinterpret_cast<Id*>(field_0)[i + 1] == id)
                    return reinterpret_cast<T*>(field_0 + ValuesOffset(count)) + i;
                i++;
            } while (i < count);
        }
        return nullptr;
    }

    // Over the properties: where the ID and the value are.
    struct Iterator {
        Id* id;
        T* value;

        Iterator& operator++() {
            ++id;
            ++value;
            return *this;
        }
        bool operator!=(const Iterator& other) const { return id != other.id; }
    };

    Iterator Begin() const {
        Iterator it;
        if (field_0 != nullptr) {
            it.id = reinterpret_cast<Id*>(field_0) + 1;
            it.value = reinterpret_cast<T*>(field_0 + ValuesOffset(*reinterpret_cast<Id*>(field_0)));
        } else {
            it.id = nullptr;
            it.value = nullptr;
        }
        return it;
    }

    Iterator End() const {
        Iterator it;
        if (field_0 != nullptr)
            it.id = reinterpret_cast<Id*>(field_0 + *reinterpret_cast<Id*>(field_0) * sizeof(Id) +
                                          sizeof(Id));
        else
            it.id = nullptr;
        it.value = nullptr;
        return it;
    }

    // The property's value, or `def` when the set doesn't have it.
    T& GetProp(Id id, T& def) const {
        T* value = FindProp(id);
        return value != nullptr ? *value : def;
    }

    // Where the values of a set with `count` properties start.
    static u32 ValuesOffset(u32 count) {
        return (sizeof(Id) + count * sizeof(Id) + 3) & ~3;
    }

    // Adds a property the set doesn't have: null without memory.
    T* AddProp(Id id) {
        u32 count = field_0 != nullptr ? *reinterpret_cast<Id*>(field_0) : 0;
        u32 offset = ValuesOffset(count + 1);
        u32 size = (count + 1) * sizeof(T);
        u8* data = static_cast<u8*>(Unk_PoolDefault::Alloc(offset + size));
        if (data == nullptr)
            return nullptr;
        if (field_0 != nullptr) {
            memcpy(data + sizeof(Id), field_0 + sizeof(Id), count * sizeof(Id));
            memcpy(data + offset, field_0 + ValuesOffset(count), count * sizeof(T));
            Unk_3047c0(Unk_237e820, field_0);
        }
        reinterpret_cast<Id*>(data)[count + 1] = id;
        *reinterpret_cast<Id*>(data) = static_cast<Id>(count + 1);
        field_0 = data;
        return reinterpret_cast<T*>(data + offset) + count;
    }

    // The property's value, added when the set doesn't have it: null without
    // memory.
    T* FindOrAddProp(Id id) {
        T* value = FindProp(id);
        if (value == nullptr)
            value = AddProp(id);
        return value;
    }

    // Gives the property a value, adding it when the set doesn't have it.
    void SetProp(Id id, T value) {
        T* prop = FindOrAddProp(id);
        if (prop != nullptr)
            *prop = value;
    }

    // Reads the set from a sound bank's data.
    u32 Read(u8*& data) {
        u32 count = *reinterpret_cast<Id*>(data);
        data += sizeof(Id);
        if (count == 0)
            return 1;
        u32 offset = ValuesOffset(count);
        u64 size = count * sizeof(T);
        u8* set = static_cast<u8*>(Unk_PoolDefault::Alloc(offset + static_cast<u32>(size)));
        if (set == nullptr)
            return 2;
        *reinterpret_cast<Id*>(set) = static_cast<Id>(count);
        memcpy(set + sizeof(Id), data, count * sizeof(Id));
        data += count * sizeof(Id);
        memcpy(set + offset, data, size);
        data += size;
        field_0 = set;
        return 1;
    }

    void Term() {
        if (field_0 != nullptr)
            Unk_PoolDefault::Free(field_0);
        field_0 = nullptr;
    }
};

// A property's value.
union Unk_PropValue {
    f32 f;
    s32 i;
};

// The bounds of the random part of a property.
union Unk_PropRange {
    struct {
        f32 low;
        f32 high;
    } f;
    struct {
        s32 low;
        s32 high;
    } i;
};
PKMN_SIZE_ASSERT(Unk_PropRange, 0x8);

// A value of the sets with 16 bytes for each.
struct Unk_PropValue16 {
    f32 field_0;
    u8 _4[4];
    void* field_8;
};

// What says which instance of a node a value is for: 0x30 bytes.
struct Unk_NodeKey {
    void* field_0;
    u32 field_8;
    u32 _c;
    u32 field_10;
    u32 _14;
    u8 field_18;
    u8 _19[7];
    u8 field_20;
    u8 _21[7];
    void* field_28;
};
PKMN_SIZE_ASSERT(Unk_NodeKey, 0x30);

// The properties' defaults (0x71024bceb8) and the IDs of the parameters that
// change them (0x7101b1d654).
extern Unk_PropValue Unk_24bceb8[];
extern const u32 Unk_1b1d654[];

// What field_38 of a node points at (the field is the base at 0x30's).
struct Unk_2382098_38 {
    bool Has(u32 param) const { return (field_0 & (1ULL << param)) != 0; }

    u64 field_0;  // a bit for each parameter with something attached
    u8 _8[0x18];
    bool field_20;
};

// What field_50 of a node points at.
// (The class with the vtable at 0x7102383030, 0x28 bytes.)
struct Unk_2382098_50 {
    Unk_2382098_50(Unk_2382098* owner, u8 flags, void* object)
        : field_8(owner), field_10(object), field_18(), field_20(flags) {}

    virtual void vf0();

    // Adds its values of the properties 5 and 0x18.
    void Unk_353010_Get(f32* a, f32* b) {
        Unk_PropValue16* value = field_18.FindProp(5);
        if (value != nullptr)
            *a += value->field_0;
        value = field_18.FindProp(0x18);
        if (value != nullptr)
            *b += value->field_0;
    }

    Unk_2382098* field_8;
    void* field_10;  // the object the values are for, null for every object
    Unk_PropBundle<Unk_PropValue16> field_18;
    u8 field_20;  // a bit for each effect, as in Unk_2382098_60
};
PKMN_SIZE_ASSERT(Unk_2382098_50, 0x28);

// What field_58 of a node points at: Unk_2382098_50 objects by key.
typedef Unk_KeyArray<void*, Unk_2382098_50*> Unk_2382098_58;

// What field_60 of a node points at.
struct Unk_2382098_60_Item {
    u32 field_0;  // key
    u8 field_4;
    bool field_5;  // which of two indices has it
};
struct Unk_2382098_60 {
    u8 field_0;
    Unk_2382098_60_Item field_4[4];
    u8 field_24;  // a bit for each
};
PKMN_SIZE_ASSERT(Unk_2382098_60_Item, 8);
PKMN_OFFSET_ASSERT(Unk_2382098_60_Item, field_5, 5);
PKMN_OFFSET_ASSERT(Unk_2382098_60, field_4, 4);

// What slot 16 of the base at 0x18 returns: a list of objects with a set of
// values by parameter.
struct Unk_NodeB_16_Item {
    u8 _0[0x10];
    Unk_NodeB_16_Item* field_10;
    u8 _18[8];
    Unk_PropBundle<Unk_PropValue16, u16> field_20;
};
struct Unk_NodeB_16 {
    Unk_NodeB_16_Item* field_0;
};

struct Unk_2381d78_70 {
    u8 _0[0x90];
    s16 field_90;
    s16 field_92;
    s16 field_94;
    s16 field_96;
    u8 field_98_0 : 1;
};

// 0xa0 bytes: the root of the nodes.
class Unk_2382098 : public Unk_NodeA, public Unk_NodeB, public Unk_NodeC {
public:
    explicit Unk_2382098(u32 id);  // 0x7100381ca0
    // The destructor is 0x7100381d40. The classes here call it by the name
    // earlier code gave it (Unk_381d40, see ~Unk_NodeParent), so that the row
    // keeps that name.
    ~Unk_2382098() override {}
    void Destroy() { Unk_381d40(reinterpret_cast<Unk_381d40_Self*>(this)); }

    // What a creator does with the new node: one flag says whether it is of
    // kind 0 or 10, and the node goes into the index (0x71003820f0).
    void Register() {
        u32 kind = vf17();
        field_9c_17 = kind == 0 || kind == 10;
        Unk_3820f0(this);
    }

    // Whether a node takes part in what its parent passes on to its children.
    static bool IsActive(Unk_2382098* node) {
        return node->field_70 != nullptr && node->field_70->field_90 > 0;
    }

    u32 vf11(Unk_NodeId id) override;  // 0x710034b310, inline
    void* vf68(void* a1) override;  // 0x71003857d0

    // The base at 0x18 of a node that isn't null (a conversion of the pointer
    // would test it).
    Unk_NodeB* AsNodeB() { return this; }

    // A property's value: the node's own, or the default.
    Unk_PropValue GetProp(u32 prop) {
        Unk_PropValue def = Unk_24bceb8[prop];
        return field_90.GetProp(prop, def);
    }

    // 0x7100352bd0, inline: adds a property's value to *out, with what its
    // parameter changes it by.
    inline void Unk_352bd0(f32* out, u32 prop, const Unk_NodeKey* key);

    Unk_2382098_38* field_38;
    u8 _40[8];
    void* field_48;
    Unk_2382098_50* field_50;
    Unk_2382098_58* field_58;
    Unk_2382098_60* field_60;
    u8 _68[8];
    Unk_2381d78_70* field_70;
    Unk_2382098* field_78;  // parent
    void* field_80;
    u32* field_88;
    Unk_PropBundle<Unk_PropValue> field_90;
    u32 field_98_0 : 1;
    u32 field_98_1 : 11;
    u32 field_98_12 : 5;
    u32 field_98_17 : 1;
    u32 field_98_18 : 1;
    u32 field_98_19 : 1;
    u32 field_98_20 : 1;
    u32 field_98_21 : 1;
    u32 field_98_22 : 1;
    u32 field_98_23 : 1;
    u32 field_98_24 : 1;
    u32 field_98_25 : 1;
    u32 field_98_26 : 4;
    u32 field_98_30 : 1;
    u32 field_98_31 : 1;
    u32 : 0;
    u32 field_9c_0 : 10;
    u32 field_9c_10 : 1;
    u32 field_9c_11 : 1;
    u32 field_9c_12 : 1;
    u32 field_9c_13 : 1;
    u32 field_9c_14 : 1;
    u32 field_9c_15 : 1;
    u32 field_9c_16 : 1;
    u32 field_9c_17 : 1;
    u32 field_9c_18 : 1;
    u32 field_9c_19 : 1;
    u32 field_9c_20 : 4;
    u32 field_9c_24 : 1;
    u32 field_9c_25 : 5;
    u32 field_9c_30 : 1;
    u32 field_9c_31 : 1;
};
PKMN_SIZE_ASSERT(Unk_2382098, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2382098, field_78, 0x78);

// 0xb8 bytes.
class Unk_2381d78 : public Unk_2382098 {
public:
    explicit Unk_2381d78(u32 id);  // 0x710037e080
    // The destructor is 0x710037e0e0 (Unk_37e0e0), as for the root.
    ~Unk_2381d78() override {}
    void Destroy() { Unk_37e0e0(this); }

    u32 vf35(Unk_NodeArg35* a1, bool a2, bool a3) override;
    void vf57(u32 index, Unk_NodeRef57* ref, void* a3) override;
    void vf58(u32 index, u32 key, u32* result) override;
    bool vf61(u32 a1) override;  // 0x710034c040, inline
    bool vf62(u32 a1) override;  // 0x710034c0e0, inline
    virtual u32 vf71(Unk_NodeArg71* a1);
    virtual void vf72();
    virtual void vf73(u32 a1);  // 0x710034c1a0, inline

    // Whether one of these settings is the node's own.
    bool HasOwn() const {
        return field_98_22 || field_98_23 || field_98_24 || field_98_25 || field_98_30 ||
               field_98_31;
    }

    // What slots 61 and 62 answer for a property: they differ in the answer
    // for the properties this class doesn't know.
    bool HasProperty(u32 a1, bool other) {
        switch (a1) {
        case 39:
        case 40:
        case 41:
        case 42:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
            if (field_98_22 || field_98_23 || field_98_24 || field_98_25 || field_98_30 ||
                field_98_31)
                return true;
            return field_78 == nullptr;
        case 38:
        case 55:
        case 56:
            if (field_98_21)
                return true;
            return field_78 == nullptr;
        case 43:
        case 44:
        case 45:
            return field_80 != nullptr;
        default:
            return other;
        }
    }

    Unk_PropBundle<Unk_PropRange> field_a0;
    u64 field_a8;
    u8 field_b0_0 : 3;
    u8 field_b0_3 : 3;
    u8 field_b0_6 : 2;
    u8 : 0;
    u8 field_b1_0 : 4;
    u8 field_b1_4 : 1;
    u8 field_b1_5 : 1;
    u8 field_b1_6 : 1;
    u8 field_b1_7 : 1;
};
PKMN_SIZE_ASSERT(Unk_2381d78, 0xb8);

// A node with children: T, then the children. The slots it adds are p_vf0 and
// p_vf1 (74 and 75 over Unk_2381d78, 71 and 72 over the root).
template <class T>
class Unk_NodeParent : public T {
public:
    explicit Unk_NodeParent(u32 id) : T(id) {
        children.field_0 = nullptr;
        children.field_8 = 0;
        children.field_c = 0;
    }

    ~Unk_NodeParent() override {
        children.Term();
        this->Destroy();
    }

    u32 vf10(Unk_2382098* child) override;
    void vf15(u32* max, Unk_NodeEntry15* entries, u32* count, u32 depth) override;
    void vf16(void* a1, void* a2, void* a3, bool a4, void* a5, u32 a6, u32 a7) override;
    virtual u32 p_vf0();  // the number of children
    virtual u32 p_vf1(Unk_2382098* child) = 0;  // whether the node can take the child (1)

    Unk_NodeChildren children;
};

// What a node with children passes on to them: P is an Unk_NodeParent. The
// class's own vtables aren't in the executable (its constructor and
// destructor are inline in those of the classes derived from it), only its
// functions in theirs.
template <class P>
class Unk_NodeActiveParent : public P {
public:
    explicit Unk_NodeActiveParent(u32 id) : P(id) {}

    void vf19(Unk_NodeArg19* a1) override;
    void vf20(Unk_NodeArg19* a1) override;  // see Vf20
    void vf22(void* a1, void* a2, u32 a3) override;
    void vf23(Unk_NodeArg23* a1) override;
    void vf25(void* a1, bool a2, f32 a3) override;
    void vf26(f32 a1, void* a2, void* a3, bool a4) override;
    void vf27(f32 a1, u32 a2, void* a3, void* a4) override;
    void vf29() override;
    void vf30(void* a1, void* a2, void* a3) override;
    void vf31(u32 a1, u32 a2, void* a3, void* a4) override;
    void vf34(u32 a1) override;
    u32 vf39() override;
    void vf40() override;
    void vf48(bool a1) override;

    // Slot 20's code: over Unk_2381d78 the slot has the name of a function
    // another file calls (Unk_34b7c0).
    inline void Vf20(Unk_NodeArg19* a1);
};

typedef Unk_NodeParent<Unk_2381d78> Unk_237f858;
PKMN_SIZE_ASSERT(Unk_237f858, 0xc8);
PKMN_OFFSET_ASSERT(Unk_237f858, children, 0xb8);

// 0xe8 bytes.
class Unk_237c170 : public Unk_NodeActiveParent<Unk_237f858> {
public:
    explicit Unk_237c170(u32 id);  // 0x7100309750
    ~Unk_237c170() override;  // 0x71003097b0

    virtual Unk_310160_T* vf76(void* a1, void* a2, void* a3, bool a4);
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();

    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 field_dc_0 : 4;
    void* field_e0;
};
PKMN_SIZE_ASSERT(Unk_237c170, 0xe8);

// What slot 76 creates: the base of the classes 0x7100310160 and 0x710031c020 construct.
struct Unk_310160_T {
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

    u8 _8[0x40];
    u32 field_48;  // reference count
};
PKMN_OFFSET_ASSERT(Unk_310160_T, field_48, 0x48);

struct Unk_309110_Arg {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

struct Unk_309380;
void Unk_308aa0(void* self);
void Unk_309380_call(Unk_309380* self);
u32 Unk_30ae10(Unk_310160_T* self);
void Unk_309110(Unk_310160_T* self, Unk_309110_Arg* arg);
void Unk_30a6e0(void* self, u32 prop, s32 value, s32 low, s32 high);
void Unk_30a0c0(Unk_237c170* self, Unk_NodeArg19* a1);
void Unk_30a210(Unk_237c170* self, Unk_NodeArg19* a1);
void Unk_306630(u64 inst, Unk_237c170* owner, void* a2, u32 a3, u32 value, bool a5);
void Unk_3067b0(u64 inst, Unk_237c170* owner, void* a2, u32 a3, f32 value, bool a5);
extern u64 Unk_24bb988;
