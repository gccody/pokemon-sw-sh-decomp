// Scope: common
//
// What makes a UI node from its entry in a loaded view (a FlatBuffers table): the node gets the
// entry's key and is appended to its parent, then its size, its sounds or its children are set from
// the table's other fields. A child is looked up by its key among the view's templates and made by
// the template's own vf5. Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include <algorithm>
#include <utility>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1123eb0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

class Unk_2444b38 : public Unk_2444570 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2445c20 : public Unk_2444b38 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444b38::Unk_GetType());
        return &type;
    }
};

// What one of the entries makes.
class Unk_14fc8f0_Template {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_2444570* vf5(Unk_239a418_Allocator* allocator, Unk_2444570* parent);

    u8 _8[0x50];
    u64 field_58;  // its key
};
PKMN_OFFSET_ASSERT(Unk_14fc8f0_Template, field_58, 0x58);

template <class Table>
struct Unk_14fc8f0_Self {
    u8 _0[0x60];
    const Table* field_60;
    const std::vector<Unk_14fc8f0_Template*>* field_68;
};

// A place or a size in a grid.
struct Unk_14fc8f0_Pair {
    Unk_14fc8f0_Pair(s32 x, s32 y) : field_0(x), field_4(y) {}

    s32 field_0;
    s32 field_4;
};

// One of a grid's children: which, where and how large.
struct Unk_14fc8f0_Cell : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    s32 field_6() const { return GetField<s32>(6, 0); }
    s32 field_8() const { return GetField<s32>(8, 0); }
    s32 field_a() const { return GetField<s32>(10, 0); }
    s32 field_c() const { return GetField<s32>(12, 0); }
};

struct Unk_14fc8f0_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u32 field_6() const { return GetField<u32>(6, 0); }
    u32 field_8() const { return GetField<u32>(8, 0); }
    u32 field_a() const { return GetField<u32>(10, 0); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_14fc8f0_Cell>>* field_c() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_14fc8f0_Cell>>*>(12);
    }
    u64 field_e() const { return GetField<u64>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
};

class alignas(16) Unk_2444ca0 : public Unk_2444570 {
    u8 _a0[0x3c0];
};
PKMN_SIZE_ASSERT(Unk_2444ca0, 0x460);

class alignas(16) Unk_2446398 : public Unk_2444570 {
public:
    u8 _a0[0x3c0];
    u64 field_460;
};
PKMN_OFFSET_ASSERT(Unk_2446398, field_460, 0x460);

void Unk_14e6170(void* self, u32 mode);
void Unk_14e61b0(void* self, u32 width, u32 height);
void Unk_14e64b0(void* self, Unk_239a418_Ref<Unk_2445c20> child);
void Unk_14ee7d0(void* self, Unk_239a418_Ref<Unk_2445c20> child);
void Unk_14e61e0(void* self, void* child, void* position, void* size);

using Unk_14fc8f0_Templates = std::vector<Unk_14fc8f0_Template*>;

// The template with the key of a cell.
template <class Iterator>
inline Unk_14fc8f0_Templates::const_iterator Unk_Find(const Unk_14fc8f0_Templates& templates,
                                                      Iterator cell) {
    return std::find_if(templates.begin(), templates.end(), [&](const Unk_14fc8f0_Template* entry) {
        return entry->field_58 == cell->field_4();
    });
}

// Makes the node of an entry and appends it to its parent.
template <class T>
inline T* Unk_MakeNode(u64 key, Unk_239a418_Allocator* allocator, Unk_2444570* parent) {
    T* node = Unk_New().Create<T>(allocator);
    Unk_239a418_Ref<T> ref(node);
    node->field_60 = key;
    Unk_239a418_Ref<Unk_2444570> child(
        std::move(reinterpret_cast<Unk_239a418_Ref<Unk_2444570>&>(ref)));
    parent->vf26(child);
    return node;
}

// The child as a T, held.
template <class T>
inline Unk_239a418_Ref<T> Unk_CastNode(Unk_2444570* node) {
    return Unk_239a418_Ref<T>(Unk_CastInterface<T>(*node));
}

// 0x71014fc8f0
Unk_2444ca0* Unk_14fc8f0(void* a0, Unk_239a418_Allocator* allocator, Unk_2444570* parent) {
    const auto* self = static_cast<const Unk_14fc8f0_Self<Unk_14fc8f0_Table>*>(a0);
    Unk_2444ca0* node = Unk_MakeNode<Unk_2444ca0>(self->field_60->field_4(), allocator, parent);
    Unk_14e61b0(node, self->field_60->field_6(), self->field_60->field_8());
    Unk_14e6170(node, self->field_60->field_a());
    const auto* cells = self->field_60->field_c();
    for (auto cell = cells->begin(); cell != cells->end(); ++cell) {
        auto it = Unk_Find(*self->field_68, cell);
        if (it != self->field_68->end()) {
            u64* child = &(*it)->vf5(allocator, node)->field_60;
            Unk_14fc8f0_Pair position(cell->field_6(), cell->field_8());
            Unk_14fc8f0_Pair size(cell->field_a(), cell->field_c());
            Unk_14e61e0(node, child, &position, &size);
        }
    }
    const u64 key = self->field_60->field_e();
    auto it =
        std::find_if(self->field_68->begin(), self->field_68->end(),
                     [&](const Unk_14fc8f0_Template* entry) { return entry->field_58 == key; });
    if (it != self->field_68->end()) {
        Unk_14e64b0(node, Unk_CastNode<Unk_2445c20>((*it)->vf5(allocator, node)));
    }
    return node;
}

// 0x71014ffbd0
Unk_2446398* Unk_14ffbd0(void* a0, Unk_239a418_Allocator* allocator, Unk_2444570* parent) {
    const auto* self = static_cast<const Unk_14fc8f0_Self<Unk_14fc8f0_Table>*>(a0);
    Unk_2446398* node = Unk_MakeNode<Unk_2446398>(self->field_60->field_4(), allocator, parent);
    Unk_14e61b0(node, self->field_60->field_6(), self->field_60->field_8());
    Unk_14e6170(node, self->field_60->field_a());
    node->field_460 = self->field_60->field_10();
    const auto* cells = self->field_60->field_c();
    for (auto cell = cells->begin(); cell != cells->end(); ++cell) {
        auto it = Unk_Find(*self->field_68, cell);
        if (it != self->field_68->end()) {
            u64* child = &(*it)->vf5(allocator, node)->field_60;
            Unk_14fc8f0_Pair position(cell->field_6(), cell->field_8());
            Unk_14fc8f0_Pair size(cell->field_a(), cell->field_c());
            Unk_14e61e0(node, child, &position, &size);
        }
    }
    const u64 key = self->field_60->field_e();
    auto it =
        std::find_if(self->field_68->begin(), self->field_68->end(),
                     [&](const Unk_14fc8f0_Template* entry) { return entry->field_58 == key; });
    if (it != self->field_68->end()) {
        Unk_14e64b0(node, Unk_CastNode<Unk_2445c20>((*it)->vf5(allocator, node)));
    }
    return node;
}

// One of a 0x71014fce80 node's up to five states: three keys.
struct Unk_14fce80_Row : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
};

struct Unk_14fce80_Key : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
};

template <class T>
using Unk_14fce80_Vector = flatbuffers::Vector<flatbuffers::Offset<T>>;

struct Unk_14fce80_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
    const Unk_14fce80_Vector<Unk_14fce80_Row>* field_a() const {
        return GetPointer<const Unk_14fce80_Vector<Unk_14fce80_Row>*>(10);
    }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u64 field_e() const { return GetField<u64>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
    const Unk_14fce80_Vector<Unk_14fce80_Key>* field_12() const {
        return GetPointer<const Unk_14fce80_Vector<Unk_14fce80_Key>*>(18);
    }
};

struct Unk_14fce80_Keys {
    struct {
        u64 field_0;
        u64 field_8;
        u64 field_10;
    } field_0[5];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98[4];
};
PKMN_SIZE_ASSERT(Unk_14fce80_Keys, 0xb8);

class alignas(16) Unk_2444f50 : public Unk_2444570 {
public:
    Unk_14fce80_Keys field_a0;
    u8 _158[0x188];
};
PKMN_SIZE_ASSERT(Unk_2444f50, 0x2e0);

// 0x71014fce80
Unk_2444f50* Unk_14fce80(void* a0, Unk_239a418_Allocator* allocator, Unk_2444570* parent) {
    const auto* self = static_cast<const Unk_14fc8f0_Self<Unk_14fce80_Table>*>(a0);
    Unk_2444f50* node = Unk_MakeNode<Unk_2444f50>(self->field_60->field_4(), allocator, parent);
    node->field_88 = self->field_60->field_6();
    node->field_90 = 0xcbf29ce484222645;
    Unk_14fce80_Keys keys = {};
    const Unk_14fce80_Table* table = self->field_60;
    keys.field_78 = table->field_8();
    keys.field_80 = table->field_c();
    keys.field_88 = table->field_e();
    keys.field_90 = table->field_10();
    for (u32 i = 0; i < 5; ++i) {
        if (i < table->field_a()->size()) {
            keys.field_0[i].field_10 = table->field_a()->Get(i)->field_6();
            keys.field_0[i].field_8 = table->field_a()->Get(i)->field_4();
            keys.field_0[i].field_0 = table->field_a()->Get(i)->field_8();
        }
    }
    if (table->field_12() != nullptr) {
        for (u32 i = 0; i < 4; ++i)
            keys.field_98[i] = table->field_12()->Get(i)->field_4();
    }
    node->field_a0 = keys;
    return node;
}

struct Unk_14fd6c0_Row : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
};

struct Unk_14fd6c0_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
    u64 field_a() const { return GetField<u64>(10, 0); }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u64 field_e() const { return GetField<u64>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
    u64 field_12() const { return GetField<u64>(18, 0); }
    u64 field_14() const { return GetField<u64>(20, 0); }
    u64 field_16() const { return GetField<u64>(22, 0); }
    u64 field_18() const { return GetField<u64>(24, 0); }
    u64 field_1a() const { return GetField<u64>(26, 0); }
    const Unk_14fce80_Vector<Unk_14fd6c0_Row>* field_1c() const {
        return GetPointer<const Unk_14fce80_Vector<Unk_14fd6c0_Row>*>(28);
    }
};

struct Unk_14fd6c0_Keys {
    struct {
        u64 field_0;
        u64 field_8;
    } field_0[7];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_SIZE_ASSERT(Unk_14fd6c0_Keys, 0xb8);

class alignas(16) Unk_24449a0 : public Unk_2444570 {
public:
    u64 field_a0;
    Unk_14fd6c0_Keys field_a8;
};
PKMN_OFFSET_ASSERT(Unk_24449a0, field_a8, 0xa8);

// 0x71014fd6c0
Unk_24449a0* Unk_14fd6c0(void* a0, Unk_239a418_Allocator* allocator, Unk_2444570* parent) {
    const auto* self = static_cast<const Unk_14fc8f0_Self<Unk_14fd6c0_Table>*>(a0);
    Unk_24449a0* node = Unk_MakeNode<Unk_24449a0>(self->field_60->field_4(), allocator, parent);
    const u64 first = self->field_60->field_6();
    const u64 second = self->field_60->field_8();
    node->field_88 = first;
    node->field_90 = second;
    Unk_14fd6c0_Keys keys = {};
    const Unk_14fd6c0_Table* table = self->field_60;
    keys.field_70 = table->field_a();
    keys.field_78 = table->field_c();
    keys.field_80 = table->field_e();
    keys.field_88 = table->field_10();
    keys.field_90 = table->field_12();
    keys.field_98 = table->field_14();
    keys.field_a0 = table->field_16();
    keys.field_a8 = table->field_18();
    keys.field_b0 = table->field_1a();
    for (u32 i = 0; i < 7 && i < table->field_1c()->size(); ++i) {
        keys.field_0[i].field_0 = table->field_1c()->Get(i)->field_4();
        keys.field_0[i].field_8 = table->field_1c()->Get(i)->field_6();
    }
    node->field_a8 = keys;
    return node;
}

// The keys of a 0x71014fdd90 node's parts.
struct Unk_14fdd90_Look : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
    u64 field_a() const { return GetField<u64>(10, 0); }
    u32 field_c() const { return GetField<u32>(12, 0); }
};

struct Unk_14fdd90_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u32 field_6() const { return GetField<u32>(6, 0); }
    u32 field_8() const { return GetField<u32>(8, 0); }
    u64 field_a() const { return GetField<u64>(10, 0); }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u32 field_e() const { return GetField<u32>(14, 0); }
    u32 field_10() const { return GetField<u32>(16, 0); }
    s32 field_12() const { return GetField<s32>(18, 0); }
    s32 field_14() const { return GetField<s32>(20, 0); }
    u32 field_16() const { return GetField<u32>(22, 0); }
    u32 field_18() const { return GetField<u32>(24, 0); }
    u64 field_1a() const { return GetField<u64>(26, 0); }
    u64 field_1c() const { return GetField<u64>(28, 0); }
    const Unk_14fdd90_Look* field_1e() const { return GetPointer<const Unk_14fdd90_Look*>(30); }
    const Unk_14fce80_Vector<Unk_14fce80_Key>* field_20() const {
        return GetPointer<const Unk_14fce80_Vector<Unk_14fce80_Key>*>(32);
    }
};

struct Unk_14fdd90_Setup {
    u32 field_0;
    u32 field_4;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u32 field_18 = 0;
    u32 field_1c = 0;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u64 field_48 = 0;
    u32 field_50;
};
PKMN_SIZE_ASSERT(Unk_14fdd90_Setup, 0x58);

class alignas(16) Unk_2445268 : public Unk_2444570 {
    u8 _a0[0x7b0];
};
PKMN_SIZE_ASSERT(Unk_2445268, 0x850);

struct Unk_14ee7c0;
struct Unk_14ee7c0_arg1;
void Unk_14eda60(void* self, void* setup);
void Unk_14ee7b0(void* self, void* key);
void Unk_14ee7c0_set(Unk_14ee7c0* self, const Unk_14ee7c0_arg1* key);

inline Unk_14fc8f0_Templates::const_iterator Unk_FindKey(const Unk_14fc8f0_Templates& templates,
                                                         u64 key) {
    return std::find_if(templates.begin(), templates.end(),
                        [&](const Unk_14fc8f0_Template* entry) { return entry->field_58 == key; });
}

// NON_MATCHING: the original doesn't test the first of the five reads of field_1e for null, only
// this does. 0x71014fdd90
Unk_2445268* Unk_14fdd90(void* a0, Unk_239a418_Allocator* allocator, Unk_2444570* parent) {
    const auto* self = static_cast<const Unk_14fc8f0_Self<Unk_14fdd90_Table>*>(a0);
    Unk_2445268* node = Unk_MakeNode<Unk_2445268>(self->field_60->field_4(), allocator, parent);
    Unk_14fdd90_Setup setup;
    const Unk_14fdd90_Table* table = self->field_60;
    setup.field_0 = table->field_6();
    setup.field_10 = table->field_c();
    setup.field_18 = table->field_e();
    setup.field_1c = table->field_10();
    setup.field_20 = table->field_12();
    setup.field_24 = table->field_14();
    setup.field_28 = table->field_16();
    setup.field_2c = table->field_18();
    setup.field_4 = table->field_8();
    setup.field_8 = table->field_a();
    setup.field_30 = table->field_1e()->field_4();
    setup.field_38 = table->field_1e()->field_8();
    setup.field_40 = table->field_1e()->field_a();
    setup.field_48 = table->field_1e()->field_6();
    setup.field_50 = table->field_1e()->field_c();
    Unk_14eda60(node, &setup);
    const auto* cells = self->field_60->field_20();
    for (auto cell = cells->begin(); cell != cells->end(); ++cell) {
        auto it = Unk_Find(*self->field_68, cell);
        if (it != self->field_68->end())
            Unk_14ee7b0(node, &(*it)->vf5(allocator, node)->field_60);
    }
    if (self->field_60->field_1c() != 0xcbf29ce484222645) {
        const u64 key = self->field_60->field_1c();
        auto it = Unk_FindKey(*self->field_68, key);
        if (it != self->field_68->end())
            Unk_14ee7c0_set(
                reinterpret_cast<Unk_14ee7c0*>(node),
                reinterpret_cast<const Unk_14ee7c0_arg1*>(&(*it)->vf5(allocator, node)->field_60));
    }
    const u64 key = self->field_60->field_1a();
    auto it = Unk_FindKey(*self->field_68, key);
    if (it != self->field_68->end())
        Unk_14ee7d0(node, Unk_CastNode<Unk_2445c20>((*it)->vf5(allocator, node)));
    return node;
}
