#pragma once
// The node class with two sets of children (vtables at 0x710237ff98, 0x168
// bytes): the root's children template, and a second array of children of its
// own class. Unk_237fbc0 derives from it. Placeholder names.
#include <nn/os.h>
#include "Unk_237c170.h"

// The class with the vtable at 0x7102382e40, 0x10 bytes (constructor
// 0x71003a45f0, destructor 0x71003a4610): the root's base at 0x30 is one too.
class Unk_2382e40 {
public:
    Unk_2382e40();
    ~Unk_2382e40();

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();

    void* field_8;
};

// An item of the list at 0xd8: another node of the class and what to do to it.
struct Unk_237ff98_Item18 {
    u32 field_0;  // the node's ID
    f32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_237ff98_Item18, 0x18);

struct Unk_35c6b0;
void Unk_35c6b0_get(Unk_35c6b0* self);

// What a node of the class does to another's value: an object that is told
// the value as it changes (the class with the vtable at 0x71023806c0).
struct Unk_237ff98_Item28_8 {
    virtual void vf0(u64 a1, f32 a2, bool a3);

    u64 field_8;
    void* field_10;  // what changes the value over time
    f32 field_18;  // the value
    bool field_1c;
};
PKMN_SIZE_ASSERT(Unk_237ff98_Item28_8, 0x20);

// An item of the lists at 0x100 and 0x128: the other node's ID, and that.
struct Unk_237ff98_Item28 {
    // The object as its users see it: a pointer, so that the call is virtual.
    Unk_237ff98_Item28_8* User() { return &field_8; }

    u32 field_0;
    Unk_237ff98_Item28_8 field_8;  // an Unk_35c6b0
};
PKMN_SIZE_ASSERT(Unk_237ff98_Item28, 0x28);

// The lists at 0x100 and 0x128, by the other node's ID.
struct Unk_237ff98_List : Unk_List2<Unk_237ff98_Item28> {
    Unk_237ff98_Item28_8* Exists(u32 id) {
        for (auto it = Begin(); it != End(); ++it) {
            if ((*it).field_0 == id)
                return &(*it).field_8;
        }
        return nullptr;
    }

    Unk_237ff98_Item28_8* Set(u32 id) {
        Unk_237ff98_Item28_8* found = Exists(id);
        if (found != nullptr)
            return found;
        if (AddLast() != nullptr) {
            Unk_237ff98_Item28& last = Last();
            last.field_0 = id;
            return &last.field_8;
        }
        return nullptr;
    }
};

// The argument of slot 25 when the node calls it for itself.
struct Unk_237ff98_Arg25 {
    void* field_0;
    bool field_8;
};

// A channel configuration: the number of channels, the kind of configuration
// and, for kind 1, a bit for each channel.
struct Unk_237ff98_Config {
    u32 field_0_0 : 8;
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;
};

struct Unk_237ff98_c8 {
    u32 field_0;
    Unk_237ff98_Config field_4;
};

// What says whose parameter a notification is about.
struct Unk_NodeTarget {
    Unk_NodeC* field_0;
    void* field_8;
    u32 field_10;
    u32 field_14;
};

extern u8* Unk_24bbbb8;

// A reference to an object of one of the indices, and 16 bits about it.
struct Unk_237ff98_Ref {
    void Set(Unk_NodeA* object) {
        Unk_NodeA* old = field_0;
        field_0 = object;
        if (old != nullptr)
            old->vf3();
    }

    Unk_NodeA* field_0;
    u16 field_8;
};

// The object with this key in the index at `Offset` of the object at
// 0x71024bbbb8, with one more reference, or null.
template <u32 Offset>
static inline Unk_NodeA* Unk_237ff98_Find(u32 key) {
    u8* index = Unk_24bbbb8 + Offset;
    nn::os::MutexType* lock = reinterpret_cast<nn::os::MutexType*>(index);
    nn::os::LockMutex(lock);
    Unk_Array<Unk_NodeA*>* table = reinterpret_cast<Unk_Array<Unk_NodeA*>*>(index + 0x20);
    Unk_NodeA* object = nullptr;
    if (table->Length() != 0) {
        u32 slot = key % table->Length();
        for (object = table->field_0[slot]; object != nullptr;
             object = static_cast<Unk_NodeA*>(object->field_8)) {
            if (object->field_10 == key) {
                object->field_14++;
                break;
            }
        }
    }
    nn::os::UnlockMutex(lock);
    return object;
}

// What field_b0 points at: 0xc bytes.
struct Unk_237ff98_b0 {
    Unk_237ff98_b0() : field_0(0), field_4(0), field_9(true) {}

    s32 field_0;
    u32 field_4;
    u8 field_8;
    bool field_9;
};
PKMN_SIZE_ASSERT(Unk_237ff98_b0, 0xc);

// What 0x7100352df0 fills in.
struct Unk_352df0_Out {
    f32 field_0;
    u8 _4[0x24];
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    f32 field_34[12];
    u32 field_64[4];
    f32 field_74;
    f32 field_78;
    f32 field_7c;
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_352df0_Out, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_352df0_Out, field_80, 0x80);

struct Unk_3bd6b0;
void Unk_3be290(void* self, Unk_3bd6b0* change, u64 prop, f32 a6, u32 a3, u32 a4, u32 a5);
extern void* Unk_24bbbe8;

class Unk_237ff98 : public Unk_NodeActiveParent<Unk_NodeParent<Unk_2382098>> {
public:
    // Both sets of children, the second set first.
    struct Iterator {
        Unk_NodeChildren* array;
        Unk_NodeA** item;

        Unk_2382098* operator*() const { return static_cast<Unk_2382098*>(*item); }
    };

    explicit Unk_237ff98(u32 id);  // 0x7100351840
    ~Unk_237ff98() override;  // 0x71003518d0

    // The slots this class overrides. Those not written yet have the
    // signature of their placeholder in Unk_NodeA.
    u32 vf10(Unk_2382098* child) override;
    u32 vf11(Unk_NodeId id) override;
    void vf12(Unk_NodeA* child) override;
    void vf13(u32 id) override;
    u32 vf17() override { return 0; }  // 0x7100352000
    void vf19(Unk_NodeArg19* a1) override;
    void vf20(Unk_NodeArg19* a1) override;
    void vf22(void* a1, void* a2, u32 a3) override;
    void vf23(Unk_NodeArg23* a1) override;
    void vf25(void* a1, bool a2, f32 a3) override;
    void vf27(f32 a1, u32 a2, void* a3, void* a4) override;
    void vf29() override;
    void vf30(void* a1, void* a2, void* a3) override;
    void vf31(u32 a1, u32 a2, void* a3, void* a4) override;
    Unk_2382098* vf33() override;
    void vf34(u32 a1) override;
    u32 vf35(Unk_NodeArg35* a1, bool a2, bool a3) override;
    void vf36(void* a1) override;
    bool vf37(bool a1) override;
    void vf38(bool a1) override;
    void vf41(void* a1, void* a2, bool a3) override;
    u32 vf42(void* params, u32 which, void* a3, const Unk_NodeKey* key, void* a5, void* a6, bool a7,
             Unk_2382098* last) override;
    void vf43(u32 a1, void* a2, u32 a3, f32 a4, u32 a5, u32 a6) override;
    void vf45(void* a1, u32 a2, u32 a3) override;
    void vf47(u32 a1, u32 a2) override;
    void vf48(bool a1) override;
    void vf52() override;
    u32 vf55(u32 a1, bool a2, s32 a3) override;
    void vf57(u32 index, Unk_NodeRef57* ref, void* a3) override;
    void vf58(u32 index, u32 key, u32* result) override;
    u32 vf59(u32 id, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u8* points, u32 count, bool a9) override;
    void vf60() override;
    u32 vf64(u8*& data, u32& size) override;
    u32 vf65(u8*& data, u32& size, bool a3) override;
    void* vf68(void* a1) override;
    u32 p_vf0() override { return children.field_8 + field_b8.field_8; }  // 0x710034dc10
    u32 p_vf1(Unk_2382098* child) override;
    // Slots 73 to 76 are those of the base at 0x18.
    void b_vf6(u32 a1, void* a2, bool a3) override;
    void* b_vf12(u32 a1, bool a2) override;
    void b_vf11(u32 a1, bool a2) override;
    u32 b_vf13(u32 a1, void* a2, void* a3) override;
    virtual u32 vf77(u32* source, u32 size);
    // Slots 78 to 80 are those of the base at 0x30.
    void c_vf0(u32 a1, Unk_NodeKey* a2, void* a3, f32 a4, f32 a5) override;
    void c_vf1(bool a1, u32 a2) override;
    void c_vf2(bool a1, void* a2) override;

    void Unk_351b20();

    // Tells the node (slot 25) the value of its property 0xb, or `value`.
    void Unk_351b20_Tell(f32 value) {
        Unk_237ff98_Arg25 arg;
        arg.field_8 = true;
        arg.field_0 = this;
        if (field_50 != nullptr) {
            Unk_PropValue16* prop = field_50->field_18.FindProp(0xb);
            if (prop != nullptr)
                value = prop->field_0;
        }
        vf25(&arg, true, value);
    }
    f32 Unk_352da0(u32 a1);
    u32 Unk_352df0(Unk_352df0_Out* out, Unk_NodeKey* key);
    f32 Unk_353010(Unk_NodeKey key, f32* out);
    f32 Unk_353330(Unk_NodeKey key, u32 prop);
    bool Unk_3536a0();
    void Unk_355510(u32 id, u32 a2, u32 a3, u32 prop);
    void Unk_3552e0(u32 id, f32 target, u32 a3, u32 a4, u32 prop);
    void Unk_355640();
    bool Unk_356720(u32 a1, void* a2);
    void Unk_356a90(Unk_237ff98_Ref* out);
    u32 Unk_357310();
    void Unk_357370(f32* value);
    void Unk_357650(u32 a1);
    void Unk_355690(u32 id);

    // Ends what the item does to the value of `prop`.
    void Unk_355690_End(Unk_237ff98_Item28& item, u32 prop) {
        Unk_237ff98_Item28_8* user = item.User();
        f32 value = user->field_18;
        void* change = user->field_10;
        user->field_1c = false;
        if (change != nullptr)
            Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(change), prop, value, 0, 4, 1);
        else
            user->vf0(prop, value, true);
    }
    u32 Unk_355880();
    void Unk_355c10(Unk_237ff98_Config config);
    u32 Unk_355d60(u8*& data, u32& size);
    u32 Unk_356100(u8* data, u32 size);

    Iterator Begin() {
        Iterator it;
        Unk_NodeChildren* own = &field_b8;
        Unk_NodeChildren* others = &children;
        it.array = own->field_8 != 0 ? own : others;
        it.item = it.array->field_0;
        return it;
    }
    bool IsEnd(const Iterator& it) { return it.item == it.array->field_0 + it.array->field_8; }
    void Next(Iterator& it) {
        ++it.item;
        if (IsEnd(it) && it.array != &children) {
            it.array = &children;
            it.item = children.field_0;
        }
    }

    // Whether something plays or is held under a node.
    static bool HasSounds(Unk_2382098* node) {
        return node->field_70 != nullptr &&
               (node->field_70->field_90 > 0 || node->field_70->field_94 > 0);
    }
    // Slot 23 of the children that have something under them.
    void Tell(Unk_NodeArg23* a1) {
        for (Iterator it = Begin(); !IsEnd(it); Next(it)) {
            Unk_2382098* child = *it;
            if (HasSounds(child))
                child->vf23(a1);
        }
    }

    Unk_237ff98_b0* field_b0;
    Unk_NodeChildren field_b8;  // the children of this class
    Unk_237ff98_c8 field_c8;
    f32 field_d0;
    Unk_List2<Unk_237ff98_Item18> field_d8;
    Unk_237ff98_List field_100;
    Unk_237ff98_List field_128;
    Unk_2382e40 field_150;
    u32 field_160;
    u8 field_164_0 : 3;
    u8 field_164_3 : 1;
    u8 field_164_4 : 1;
    u8 field_164_5 : 1;
    u8 field_164_6 : 1;
    u8 field_164_7 : 1;
};
PKMN_SIZE_ASSERT(Unk_237ff98, 0x168);
PKMN_OFFSET_ASSERT(Unk_237ff98, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_237ff98, field_150, 0x150);

// The nodes of this class (0x71024bcaa8), and those with field_164_6 set
// (0x71024bca98, under the lock at 0x71024bcac0).
extern Unk_Array<Unk_237ff98*> Unk_24bcaa8;
extern Unk_Array<Unk_237ff98*> Unk_24bca98;
extern nn::os::MutexType Unk_24bcac0;
extern nn::os::MutexType Unk_24bbc90;
extern bool Unk_24bcab9;
extern bool Unk_24bcab8;
