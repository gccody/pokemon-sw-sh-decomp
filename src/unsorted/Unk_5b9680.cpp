// Scope: common
// An object of gflib3 that drives a tree node (src/gflib3/Unk_5ac2f0.h) from
// two flatbuffers tables: it makes the node (+0x40), or a default one when
// it has no table, keeps an entry for the table's first subtable (+0x20) and
// a weak reference to what the source (+0x10) finds under the table's name
// (+0x68), and counts the node's clock's laps (+0x60). Placeholder names:
// rename once the classes are known. 0x71005b9a80, 0x71005b9a90,
// 0x71005b9aa0 and 0x71005b9d70 are its other functions
// (src/unsorted/leaf/Unk_596d30.cpp).
#include <cstring>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5ac2f0.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

// A flatbuffers table: its vtable (the table's start less the offset there),
// the offsets of its fields (0 for one the vtable is too short for or
// doesn't have), their values and what they point to.
class Unk_5b9680_Table {
public:
    template <class T>
    static T Read(const u8* p) {
        return *reinterpret_cast<const T*>(p);
    }

    const u8* VTable() const { return field_0 - Read<s32>(field_0); }
    u16 Offset(u16 field) const {
        const u8* vtable = VTable();
        u16 size = Read<u16>(vtable);
        return field < size ? Read<u16>(vtable + field) : 0;
    }
    template <class T>
    T Get(u16 field, T value) const {
        u16 offset = Offset(field);
        return offset != 0 ? Read<T>(field_0 + offset) : value;
    }
    template <class T>
    const T* GetPointer(u16 field) const {
        u16 offset = Offset(field);
        if (offset == 0)
            return nullptr;
        const u8* p = field_0 + offset;
        return reinterpret_cast<const T*>(p + Read<u32>(p));
    }

    u8 field_0[1];
};

// A flatbuffers string: its length, then its characters.
struct Unk_5b9680_String {
    const char* c_str() const { return field_4; }

    u32 field_0;
    char field_4[1];
};

// A hashed name: its hash (64-bit FNV-1a, from Game Freak's basis), its
// characters and their count, and the object that keeps them alive.
struct Unk_5b9680_Name {
    static u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }

    explicit Unk_5b9680_Name(const char* str) : Unk_5b9680_Name(str, strlen(str)) {}
    Unk_5b9680_Name(const char* str, u64 len) : field_0(Hash(str)), field_8(str), field_10(len) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_5b9680_Name, 0x20);

// A weak reference: the handle the object's count is in, and what's kept of
// it. Its destructor is declared: it's copied, not moved, out of what makes
// one.
struct Unk_5b9680_Weak {
    Unk_5b9680_Weak() : field_8(0), field_c(false) {}
    ~Unk_5b9680_Weak() = default;

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u32 field_8;
    bool field_c;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_5b9680_Weak, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_10, 0x10);

// What finds the weak reference (slot 6).
class Unk_5b9680_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_5b9680_Weak vf6(const Unk_5b9680_Name& name);
};

// The entry for the table's first subtable: the subtable and its name. Its
// constructor (0x71005be6b0) is out of line.
class Unk_5be6b0 {
public:
    explicit Unk_5be6b0(const void* table);

    const void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
};
PKMN_SIZE_ASSERT(Unk_5be6b0, 0x28);
PKMN_OFFSET_ASSERT(Unk_5be6b0, field_20, 0x20);

using Unk_5b9680_Ptr = std::unique_ptr<Unk_5ac520, Unk_23f4660_Deleter>;

class Unk_5b9680 {
public:
    Unk_5b9680(Unk_239a418_Allocator* allocator,
               Unk_5b9680_Source* source,
               void* arg,
               const Unk_5b9680_Table* table,
               const Unk_5b9680_Table* table2);

    const Unk_5b9680_Table* field_0;
    const Unk_5b9680_Table* field_8;
    Unk_5b9680_Source* field_10;
    void* field_18;
    std::unique_ptr<Unk_5be6b0, Unk_23f4660_Deleter> field_20;
    Unk_5b9680_Ptr field_40;
    u32 field_60;
    Unk_5b9680_Weak field_68;
};
PKMN_SIZE_ASSERT(Unk_5b9680, 0x80);
PKMN_OFFSET_ASSERT(Unk_5b9680, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5b9680, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5b9680, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5b9680, field_68, 0x68);

struct Unk_59f220;
struct Unk_5ac2f0;
struct Unk_5ac300;
struct Unk_5a07a0;
struct Unk_5a07c0;
struct Unk_5a08f0;

void* Unk_5ac270(u64 node);
u8* Unk_59f220_getField130Ptr(Unk_59f220* self);
void Unk_5ac2f0_setField40(Unk_5ac2f0* self, f32 value);
f32 Unk_5ac300_getField40(const Unk_5ac300* self);
u32 Unk_5a07a0_getField0(const Unk_5a07a0* self);
u32 Unk_5a07c0_getField4(const Unk_5a07c0* self);
bool Unk_5a08f0_getField18(const Unk_5a08f0* self);
f32 Unk_5a0890(const void* clock);
f32 Unk_5a08c0(const void* clock);
void Unk_5abfd0(Unk_5ac520* node, f32 arg0, u64 arg1, u64 arg2, u64 arg3, f32 arg4, f32 arg5);
void Unk_5ac0d0(Unk_5ac520* node, f32 arg);
void Unk_5ac190(Unk_5ac520* node, f32 arg0, f32 arg1);
bool Unk_5b4730(const void* weak);
f32 Unk_5b4870(const void* weak);
Unk_5b9680_Ptr Unk_5b9980(Unk_239a418_Allocator* allocator);
Unk_5b9680_Ptr Unk_5ba8a0(void* arg0, void* arg1, void* arg2, void* arg3);

// The clock of the node's object, at +0x130.
static inline u8* Unk_5b9680_Clock(Unk_5ac520* node) {
    return Unk_59f220_getField130Ptr(
        static_cast<Unk_59f220*>(Unk_5ac270(reinterpret_cast<u64>(node))));
}

// The node's weight: the weak reference's, or the table's.
static inline f32 Unk_5b9680_Weight(Unk_5b9680* self) {
    if (Unk_5b4730(&self->field_68))
        return Unk_5b4870(&self->field_68);
    return self->field_0->Get<f32>(8, 0.0f);
}

// 0x71005b9680
// NON_MATCHING: the move-assignment of field_40 where the old node is null:
// clang knows the temporary's pointer is null there and drops its destructor
// (two tails); the original reloads it and shares one tail.
Unk_5b9680::Unk_5b9680(Unk_239a418_Allocator* allocator,
                       Unk_5b9680_Source* source,
                       void* arg,
                       const Unk_5b9680_Table* table,
                       const Unk_5b9680_Table* table2)
    : field_0(table), field_8(table2), field_10(source), field_18(arg), field_60(0) {
    if (table == nullptr) {
        field_40 = Unk_5b9980(allocator);
        return;
    }
    field_20 =
        Unk_2771620_MakeUnique<Unk_5be6b0>(allocator, table->GetPointer<Unk_5b9680_Table>(6));
    if (const Unk_5b9680_String* name = field_0->GetPointer<Unk_5b9680_String>(10)) {
        Unk_5b9680_Name key(name->c_str());
        field_68 = source->vf6(key);
    }
}

// 0x71005b9ab0
// NON_MATCHING: matches, but as _Z10Unk_5b9ab0Pvf: its name in functions.csv
// (_Z10Unk_5b9ab0Pv) has no float, which it takes in s0 and passes on.
void Unk_5b9ab0(void* self, f32 weight) {
    Unk_5ac2f0_setField40(
        reinterpret_cast<Unk_5ac2f0*>(static_cast<Unk_5b9680*>(self)->field_40.get()), weight);
}

// 0x71005b9ac0
f32 Unk_5b9ac0(const Unk_5b9680* self) {
    return Unk_5ac300_getField40(reinterpret_cast<const Unk_5ac300*>(self->field_40.get()));
}

// 0x71005b9ad0
f32 Unk_5b9ad0(const Unk_5b9680* self) {
    if (self->field_0 == nullptr)
        return 0.0f;
    return static_cast<f32>(self->field_60) + Unk_5a0890(Unk_5b9680_Clock(self->field_40.get()));
}

// 0x71005b9b20
f32 Unk_5b9b20(const Unk_5b9680* self) {
    if (self->field_0 == nullptr)
        return 0.0f;
    return Unk_5a08c0(Unk_5b9680_Clock(self->field_40.get()));
}

// 0x71005b9b50
u32 Unk_5b9b50(const Unk_5b9680* self) {
    if (self->field_0 == nullptr)
        return 60;
    return Unk_5a07c0_getField4(
        reinterpret_cast<const Unk_5a07c0*>(Unk_5b9680_Clock(self->field_40.get())));
}

// 0x71005b9b80
void Unk_5b9b80(Unk_5b9680* self, void* arg) {
    if (self->field_0 == nullptr || self->field_40 != nullptr)
        return;
    self->field_40 = Unk_5ba8a0(self->field_18, arg, self->field_20.get(), self->field_10);
}

// 0x71005b9c80
void Unk_5b9c80(Unk_5b9680* self, f32 arg0, u64 arg1, u64 arg2, u64 arg3, f32 arg4) {
    if (self->field_0 == nullptr)
        return;
    f32 weight = Unk_5b9680_Weight(self);
    Unk_5abfd0(self->field_40.get(), arg0, arg1, arg2, arg3, arg4, weight);
    const Unk_5b9680_Table* table = self->field_8;
    f32 value = table != nullptr ? table->Get<f32>(6, 0.0f) : 0.0f;
    Unk_5ac0d0(self->field_40.get(), value);
    self->field_60 = 0;
}

// 0x71005b9d90
void Unk_5b9d90(Unk_5b9680* self, f32 arg) {
    if (self->field_0 == nullptr)
        return;
    f32 weight = Unk_5b9680_Weight(self);
    Unk_5ac190(self->field_40.get(), arg, weight);
    u8* clock = Unk_5b9680_Clock(self->field_40.get());
    if (Unk_5a07a0_getField0(reinterpret_cast<const Unk_5a07a0*>(clock)) == 1 &&
        Unk_5a08f0_getField18(reinterpret_cast<const Unk_5a08f0*>(clock)))
        self->field_60++;
}

// 0x71005b9e50
// The D0 (0x71005b9e90) is a trap in the original: the class is abstract, its
// slots 2-9 pure (__cxa_pure_virtual in vtable 0x7102398cb8).
// NON_MATCHING: (the D0) src/gflib3/Unk_5ac2f0.h declares the slots as plain
// virtual functions, so the D0 here calls the D2 and operator delete.
Unk_5ac520::~Unk_5ac520() {}
