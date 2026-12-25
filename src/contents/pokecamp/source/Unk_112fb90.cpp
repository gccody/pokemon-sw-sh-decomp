// Scope: common
// A slot of Unk_2419800's (its 19th, vtable 0x7102419810;
// src/contents/pokecamp/source/Unk_2419800.h): once its first file is there (now, if it has none),
// the two others it names are loaded. Placeholder names: rename once the classes are known.
#include <types.h>

#include <atomic>

#include <nn/os.h>

#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_c6e010.h"

class Unk_96a5a0_File;
class Unk_b77710_File;

// What a file lists: its data, and the file, held.
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);
    Unk_5e3870(const void* data, Unk_239a418* object) : field_0(data), field_8(object) {}
    Unk_5e3870(const Unk_5e3870& other) : Unk_5e3870(other.field_0, other.field_8.m_ptr) {}
    Unk_5e3870& operator=(const Unk_5e3870& other) {
        Unk_239a418* object = other.field_8.m_ptr;
        field_0 = other.field_0;
        if (object != nullptr)
            static_cast<Unk_239a458*>(object)->vf4();
        Unk_239a418* old = field_8.m_ptr;
        field_8.m_ptr = object;
        if (old != nullptr)
            static_cast<Unk_239a458*>(old)->vf5();
        return *this;
    }

    const void* field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
};
struct Unk_112fb90_List {
    void Unk_Set(const Unk_5e3870& other) {
        if (field_0) {
            field_8.m_value = other;
        } else {
            ::new (&field_8.m_value) Unk_5e3870(other);
            field_0 = true;
        }
    }

    bool field_0;
    union Value {
        Value() {}
        ~Value() {}

        Unk_5e3870 m_value;
    } field_8;
};

// How many of a kind a file lists of a name, and whether there's a file of the name (1) at all.
s64 Unk_5e39e0(void* list, void* name);
u32 Unk_5e6280(void* name);
// The object's list, or null (src/unsorted/Unk_1130390.cpp).
void* Unk_1130390(void* self);

// A name's hash: its string's or, without one, the hash it has instead (as Unk_5e5840_Key,
// src/gflib3/Unk_239a528.h).
struct Unk_112fb90_Hash {
    bool operator!=(const Unk_112fb90_Hash& other) const { return field_0 != other.field_0; }

    u64 field_0;
};
struct Unk_112fb90_Name : Unk_23f4660_Name {
    const Unk_112fb90_Hash& Unk_Hash() const {
        const Unk_112fb90_Hash& name = reinterpret_cast<const Unk_112fb90_Hash&>(field_8);
        return field_18 != 0 ? name : reinterpret_cast<const Unk_112fb90_Hash&>(field_0);
    }
    bool Unk_IsSet() const { return Unk_Hash() != Unk_112fb90_Hash{0xca8ddcb5da46a604}; }
};

struct Unk_112fb90_Self {
    Unk_239a418* Unk_Object() const { return field_110.field_8.m_ptr; }
    void Unk_SetCallback(const Unk_c6e010_Callable& callable) { field_110.field_10 = callable; }

    // Whether there's a file of the name: in the list, when there's one.
    bool Unk_Exists(const Unk_112fb90_Name& name) {
        if (void* list = Unk_1130390(this))
            return Unk_5e39e0(list, const_cast<Unk_112fb90_Name*>(&name)) >= 1;
        return Unk_5e6280(const_cast<Unk_112fb90_Name*>(&name)) == 1;
    }

    u8 _0[0xa0];
    Unk_112fb90_Name field_a0;
    Unk_112fb90_Name field_d0;
    void* field_100;
    u8 _108[0x8];
    Unk_236d3d8 field_110;
    // How many files aren't there yet.
    std::atomic<u64> field_220;
    Unk_112fb90_List field_228;
    Unk_236d3d8 field_240;
    Unk_236d3d8 field_350;
    u8 _460[0x10];
    nn::os::MutexType field_470;
};
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_112fb90_Self, field_470, 0x470);

void Unk_112fc80(Unk_112fb90_Self* self);

namespace {
// Its first file is there: its list is kept, and the others are loaded.
void Unk_11306f0(Unk_112fb90_Self* self) {
    nn::os::LockMutex(&self->field_470);
    Unk_5dd790_File* file = static_cast<Unk_5dd790_File*>(self->Unk_Object());
    self->field_228.Unk_Set(Unk_5e3870(file, static_cast<const u8*>(file->field_190)));
    nn::os::UnlockMutex(&self->field_470);
    Unk_112fc80(self);
    self->field_220.fetch_sub(1, std::memory_order_acq_rel);
}

// 0x71011306f0
// 0x71011307e0
// 0x71011307f0
// 0x7101130800
struct Unk_11306f0_Closure {
    void operator()() const { Unk_11306f0(self); }

    Unk_112fb90_Self* self;
};
// One of the others is.
// 0x7101130810
// 0x7101130830
// 0x7101130840
// 0x7101130850
struct Unk_1130810_Closure {
    void operator()() const { self->field_220.fetch_sub(1, std::memory_order_acq_rel); }

    Unk_112fb90_Self* self;
};
// 0x7101130860
// 0x7101130880
// 0x7101130890
// 0x71011308a0
struct Unk_1130860_Closure {
    void operator()() const { self->field_220.fetch_sub(1, std::memory_order_acq_rel); }

    Unk_112fb90_Self* self;
};

}  // namespace

// The holder's callable, and the holder known to its file, if it has one.
static inline void Unk_112fc80_Set(Unk_236d3d8& holder, const Unk_c6e010_Callable& callable) {
    holder.field_10 = callable;
    if (Unk_239a418* object = holder.field_8.m_ptr) {
        static_cast<Unk_239a458*>(object)->vf4();
        Unk_5e2930(object, &holder, true);
        static_cast<Unk_239a458*>(object)->vf5();
    }
}

// 0x710112fb90
void Unk_112fb90(Unk_112fb90_Self* self) {
    if (self->Unk_Object() == nullptr) {
        Unk_112fc80(self);
        return;
    }
    self->field_220.fetch_add(1, std::memory_order_acq_rel);
    self->Unk_SetCallback(Unk_c6e010_Callable::Unk_Of(Unk_11306f0_Closure{self}));
    if (Unk_239a418* object = self->Unk_Object()) {
        static_cast<Unk_239a458*>(object)->vf4();
        Unk_5e2930(object, &self->field_110, true);
        static_cast<Unk_239a458*>(object)->vf5();
    }
}

// 0x710112fc80
void Unk_112fc80(Unk_112fb90_Self* self) {
    if (self->field_a0.Unk_IsSet() && self->Unk_Exists(self->field_a0)) {
        self->field_220.fetch_add(1, std::memory_order_acq_rel);
        Unk_5dd790_Request<Unk_96a5a0_File>(self->field_240, self->field_a0, self->field_100,
                                            Unk_1130390(self));
        Unk_112fc80_Set(self->field_240, Unk_c6e010_Callable::Unk_Of(Unk_1130810_Closure{self}));
    }
    if (self->field_d0.Unk_IsSet() && self->Unk_Exists(self->field_d0)) {
        self->field_220.fetch_add(1, std::memory_order_acq_rel);
        Unk_5dd790_Request<Unk_b77710_File>(self->field_350, self->field_d0, self->field_100,
                                            Unk_1130390(self));
        Unk_112fc80_Set(self->field_350, Unk_c6e010_Callable::Unk_Of(Unk_1130860_Closure{self}));
    }
}
