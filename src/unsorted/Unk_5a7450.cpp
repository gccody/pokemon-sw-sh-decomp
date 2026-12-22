// Scope: common
// Vectors whose memory comes from Unk_2771620's allocator, with the functions
// that use them. The elements are placeholders, named after the first of each
// vector's members here.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_2771620.h"

template <class T>
using Unk_5a7450_Vector = std::vector<T, Unk_2771620_Allocator<T>>;

struct Unk_5a7450_List {
    Unk_5a7450_List(const Unk_5a7450_List&) = default;
    Unk_5a7450_Vector<u8> field_0;
    u64 field_30;
};
PKMN_SIZE_ASSERT(Unk_5a7450_List, 0x38);
struct Unk_5a7150_Item {
    Unk_5a7450_List field_0;
    Unk_5a7450_List field_38;
    Unk_5a7450_List field_70;
};
PKMN_SIZE_ASSERT(Unk_5a7150_Item, 0xa8);

// 0x71005a7150
template void Unk_5a7450_Vector<Unk_5a7150_Item>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_5a7150_Item, Unk_2771620_Allocator<Unk_5a7150_Item>&>&);

// 0x71005a7450
template Unk_5a7450_Vector<u8>::vector(const Unk_5a7450_Vector<u8>&);

// A cache of what `field_0` makes, by id; `Kind` is what it asks for.
class Unk_6cefe0_Object : public Unk_239a418_Base, public Unk_239a458 {
public:
    u32 field_50;
    std::atomic<u32> field_54;  // set once it's ready
};
typedef Unk_239a418_Ref2<Unk_6cefe0_Object> Unk_6cefe0_Ref;
template <u32 Kind>
struct Unk_6cefe0_Item {
    u64 field_0;
    Unk_6cefe0_Ref field_8;
};
class Unk_6cefe0_Source {
public:
    virtual Unk_6cefe0_Ref vf0(u32 kind, u64 id);
};
template <u32 Kind>
class Unk_6cefe0_Cache {
public:
    bool Unk_6cefe0(u64 id);

    Unk_6cefe0_Source* field_0;
    Unk_5a7450_Vector<Unk_6cefe0_Item<Kind>> field_8;
};

template <u32 Kind>
bool Unk_6cefe0_Cache<Kind>::Unk_6cefe0(u64 id) {
    for (const Unk_6cefe0_Item<Kind>& item : field_8) {
        if (item.field_0 == id)
            return false;
    }
    Unk_6cefe0_Ref object = field_0->vf0(Kind, id);
    if (object.m_ptr != nullptr && object.m_ptr->field_54.load(std::memory_order_acquire) != 0)
        field_8.push_back(Unk_6cefe0_Item<Kind>{id, object});
    return object.m_ptr != nullptr && object.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// 0x71006cefe0
template bool Unk_6cefe0_Cache<20000>::Unk_6cefe0(u64);

// 0x71006d0200
template void Unk_5a7450_Vector<Unk_6cefe0_Item<20000>>::__push_back_slow_path(
    Unk_6cefe0_Item<20000>&&);

// 0x71006d62d0
template bool Unk_6cefe0_Cache<10000>::Unk_6cefe0(u64);

// 0x71006d6cf0
template void Unk_5a7450_Vector<Unk_6cefe0_Item<10000>>::__push_back_slow_path(
    Unk_6cefe0_Item<10000>&&);

struct Unk_ff3a90_Item {
    u64 field_0[8];
};
struct Unk_ff3bb0_Item {
    u64 field_0[5];
};
struct Unk_1062370;
struct Unk_1062370_2a0 {
    u64 field_0;
    Unk_5a7450_Vector<Unk_ff3a90_Item> field_8;
    Unk_5a7450_Vector<Unk_ff3bb0_Item> field_38;
};
u8* Unk_1062370_getField2a0Ptr(Unk_1062370*);
struct Unk_106b4d0;
struct Unk_106b4e0;
u64 Unk_106b4d0_getField8(const Unk_106b4d0*);
u64 Unk_106b4e0_getField10(const Unk_106b4e0*);
void Unk_ff3490(void*, void*);
extern Unk_1062370* Unk_24ba5b8;

// 0x7100ff2ec0
void Unk_ff2ec0(void* a0) {
    Unk_ff3a90_Item item;
    Unk_1062370_2a0 lists =
        *reinterpret_cast<Unk_1062370_2a0*>(Unk_1062370_getField2a0Ptr(Unk_24ba5b8));
    Unk_ff3a90_Item* it = reinterpret_cast<Unk_ff3a90_Item*>(
        Unk_106b4d0_getField8(reinterpret_cast<Unk_106b4d0*>(&lists)));
    Unk_ff3a90_Item* end = reinterpret_cast<Unk_ff3a90_Item*>(
        Unk_106b4e0_getField10(reinterpret_cast<Unk_106b4e0*>(&lists)));
    for (; it != end; ++it) {
        item = *it;
        Unk_ff3490(a0, &item);
    }
}

// 0x7100ff3a90
template Unk_5a7450_Vector<Unk_ff3a90_Item>::vector(const Unk_5a7450_Vector<Unk_ff3a90_Item>&);

// 0x7100ff3bb0
template Unk_5a7450_Vector<Unk_ff3bb0_Item>::vector(const Unk_5a7450_Vector<Unk_ff3bb0_Item>&);

typedef Unk_239a418_Ref2<Unk_239a418> Unk_1146050_Ref;
struct alignas(16) Unk_1148820_Head {
    u64 field_0[4];
};
struct Unk_1148820_Function {
    Unk_1148820_Head field_0;
    Unk_5a7450_Vector<Unk_1146050_Ref> field_20;
    Unk_1146050_Ref field_50;
};
PKMN_OFFSET_ASSERT(Unk_1148820_Function, field_50, 0x50);

// 0x7101146050
template Unk_5a7450_Vector<Unk_1146050_Ref>::vector(const Unk_5a7450_Vector<Unk_1146050_Ref>&);

// 0x7101148820
void Unk_1148820(void* a0, void* a1) {
    new (a1) Unk_1148820_Function(*static_cast<Unk_1148820_Function*>(a0));
}

struct Unk_c79b90_Item {
    u64 field_0[2];
};
// One of the object's four slots, 0x220 bytes: the object it shows, and where.
struct Unk_c799d0_Slot {
    u8 field_0;
    u8 _1[0x7f];
    u64 field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[0x100];
    u64 field_190;
    u8 _198[0x88];

    void Unk_Clear() {
        if (field_0 != 0) {
            if (field_88.m_ptr != nullptr)
                Unk_5e2bc0(field_88.m_ptr, &field_80);
            field_88.Reset();
        }
        field_190 = 0;
    }
};
PKMN_SIZE_ASSERT(Unk_c799d0_Slot, 0x220);
struct Unk_c799d0_Item {
    u8 _0[0x190];
    u64 field_190;
    u8 _198[0x98];
};
struct Unk_c799d0_Flags {
    u8 _0[0x138];
    u64 field_138;
};
struct Unk_c799d0_Self {
    u8 _0[0x170];
    Unk_c799d0_Flags* field_170;
    Unk_c799d0_Flags* field_178;
    u8 _180[0x4];
    u32 field_184;
    u8 _188[0x28];
    Unk_c799d0_Slot field_1b0;
    Unk_c799d0_Slot field_3d0;
    u8 _5f0[0x20];
    Unk_c799d0_Slot field_610;
    Unk_c799d0_Slot field_830;
    Unk_c799d0_Item* field_a50;
    Unk_c799d0_Item* field_a58;
    u8 _a60[0x22];
    u8 field_a82;
    u8 _a83[0xa5];
    Unk_5a7450_Vector<Unk_c79b90_Item> field_b28;
};
PKMN_OFFSET_ASSERT(Unk_c799d0_Self, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_c799d0_Self, field_b28, 0xb28);
void Unk_c65130(void*, void*);

// 0x7100c799d0
void Unk_c799d0(void* a0, u32 flags) {
    Unk_c799d0_Self* self = static_cast<Unk_c799d0_Self*>(a0);
    if (self->field_184 == 0)
        return;
    if (flags & 1) {
        self->field_1b0.Unk_Clear();
        self->field_3d0.Unk_Clear();
        self->field_610.Unk_Clear();
        self->field_830.Unk_Clear();
    }
    self->field_1b0.field_190 = 0;
    self->field_3d0.field_190 = 0;
    self->field_610.field_190 = 0;
    self->field_830.field_190 = 0;
    for (Unk_c799d0_Item *it = self->field_a50, *end = self->field_a58; it != end; ++it)
        it->field_190 = 0;
    u64 unused;
    Unk_c65130(self, &unused);
    self->field_b28.clear();
    self->field_b28.shrink_to_fit();
    self->field_a82 = 1;
    self->field_170->field_138 |= 1;
    self->field_178->field_138 |= 1;
    self->field_184 = 0;
}

// 0x7100c79b90
template void Unk_5a7450_Vector<Unk_c79b90_Item>::shrink_to_fit();

struct Unk_139a580_Item {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
// A callable with 0x60 bytes of its own, and what destroys those.
struct alignas(16) Unk_1398640_FunctionHead {
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
};
struct Unk_1398640_Function {
    ~Unk_1398640_Function() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0 = Unk_1398640_FunctionHead();
            destroy(field_20);
        }
    }

    Unk_1398640_FunctionHead field_0;
    u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_1398640_Function, 0x80);
typedef Unk_239a418_Ref<Unk_239a418> Unk_1398640_Ref;
typedef Unk_5a7450_Vector<Unk_1398640_Ref> Unk_1398640_Refs;
typedef Unk_5a7450_Vector<Unk_1398640_Function> Unk_1398640_Functions;
class Unk_1398640_58 {
public:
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
};
class Unk_1398640_38 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64);
};
struct Unk_1398640_Self {
    void* field_0;
    Unk_5a7450_Vector<Unk_139a580_Item> field_8;
    Unk_1398640_38* field_38;
    u8 _40[0x18];
    Unk_1398640_58* field_58;
    u8 _60[0x18];
    nn::os::MutexType field_78;
    std::atomic<u8> field_98;
    Unk_1398640_Ref field_a0;
    Unk_1398640_Ref field_a8;
    Unk_1398640_Refs field_b0;
    Unk_1398640_Functions field_e0;
    Unk_1398640_Functions field_110;
    Unk_1398640_Functions field_140;
};
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1398640_Self, field_a0, 0xa0);
class Unk_2433408 {
public:
    Unk_2433408() {}
    virtual ~Unk_2433408();
};
void Unk_139a310(void*);

// 0x7101398640
void Unk_1398640(void* a0) {
    Unk_1398640_Self* self = static_cast<Unk_1398640_Self*>(a0);
    new (self) Unk_2433408;
    nn::os::LockMutex(&self->field_78);
    if (!(self->field_98.load(std::memory_order_acquire) & 1)) {
        for (Unk_139a580_Item& item : self->field_8)
            self->field_38->vf3(item.field_8, item.field_10);
        self->field_8.clear();
        self->field_8.shrink_to_fit();
    } else if (self->field_58 != nullptr) {
        self->field_58->vf12();
    }
    nn::os::UnlockMutex(&self->field_78);
    self->field_140.~Unk_1398640_Functions();
    self->field_110.~Unk_1398640_Functions();
    self->field_e0.~Unk_1398640_Functions();
    self->field_b0.~Unk_1398640_Refs();
    self->field_a8.~Unk_1398640_Ref();
    self->field_a0.~Unk_1398640_Ref();
    Unk_139a310(self);
}

// 0x710139a580
template void Unk_5a7450_Vector<Unk_139a580_Item>::shrink_to_fit();
