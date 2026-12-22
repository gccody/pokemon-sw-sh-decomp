// Scope: common
// The end of SecureStream's virtual functions (vtable 0x7102455c98), the
// protocol clients' base's (vtable 0x710244d6a8: it holds a reference-counted
// object at +0x10, set by slot 3 and cleared by slot 4) and the destructors of
// the class of vtable 0x7102455fc8. Placeholder free functions over
// placeholder structs: the classes are the generators' or not reconstructed.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/SharedPtr.h>

namespace nn {
namespace nex {

// N2nn3nex10StationURLE (0x70 bytes), as lib/nex/Unk_15b36f0.cpp declares it.
class StationURL : public RootObject {
public:
    StationURL();
    virtual ~StationURL();
    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(StationURL, 0x70);

}  // namespace nex
}  // namespace nn

struct Unk_15e47a0;
// 0x71015e47a0: sets the URL's scheme (lib/nx_middleware/leaf/Unk_15d65c0.cpp).
void Unk_15e47a0_set(Unk_15e47a0* self, u32 value);
// 0x71015ea6f0, 0x71015e9620: set one of the URL's parameters each.
void Unk_15ea6f0(nn::nex::StationURL* self, u32 value);
void Unk_15e9620(nn::nex::StationURL* self, u64 value);

// 0x710164ae70: slot 36, a URL of the scheme 2 with the two parameters.
nn::nex::StationURL* Unk_164ae70(void* /*self*/, u32 arg1, u64 arg2) {
    nn::nex::StationURL* url = new nn::nex::StationURL();
    Unk_15e47a0_set(reinterpret_cast<Unk_15e47a0*>(url), 2);
    Unk_15ea6f0(url, arg1);
    Unk_15e9620(url, arg2);
    return url;
}

// 0x710164aee0: slot 1 (the D0) of vtable 0x7102455de8, a trap: the class is
// abstract.
void Unk_164aee0() {
    __builtin_trap();
}

// The pseudo-singleton 12 of NEX's instances (the default one at +0x70 of the
// table, each thread's at +0x68 of its entry): what it holds at +0x10, +0x10.
struct Unk_164aef0_Holder {
    u8 _0[0x10];
    void* field_10;
};
struct Unk_164aef0_Object {
    u8 _0[0x10];
    Unk_164aef0_Holder* field_10;
};
struct Unk_164aef0_Table {
    u8 _0[0x70];
    Unk_164aef0_Object* m_default;
};
PKMN_OFFSET_ASSERT(Unk_164aef0_Table, m_default, 0x70);
struct Unk_164aef0_Entry {
    u8 _0[0x68];
    Unk_164aef0_Object* m_instance;
};
PKMN_OFFSET_ASSERT(Unk_164aef0_Entry, m_instance, 0x68);

inline Unk_164aef0_Object* Unk_GetObject() {
    Unk_164aef0_Object** slot = &reinterpret_cast<Unk_164aef0_Table&>(Unk_27f3770).m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &reinterpret_cast<Unk_164aef0_Entry*>(threads[index])->m_instance;
        }
    }
    return *slot;
}

// 0x710164aef0
void* Unk_164aef0(void*) {
    return Unk_GetObject()->field_10->field_10;
}

// What the protocol clients' object points to at +0x80 and +0x88.
class Unk_164b390_Station {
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
    virtual bool vf10();
    virtual bool vf11();

    u8 _8[0x88];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_164b390_Station, field_90, 0x90);

// The reference-counted object a protocol client holds.
class Unk_164b390_Object : public nn::nex::RootObject {
public:
    virtual ~Unk_164b390_Object();

    std::atomic<s32> m_count;
    bool m_deleting;
    u8 _d[0x73];
    Unk_164b390_Station* field_80;
    Unk_164b390_Station* field_88;
};
PKMN_OFFSET_ASSERT(Unk_164b390_Object, m_deleting, 0xc);
PKMN_OFFSET_ASSERT(Unk_164b390_Object, field_88, 0x88);

inline void Unk_Release(Unk_164b390_Object* object) {
    if (nn::nex::Decrement(object->m_count) == 0 && !object->m_deleting) {
        object->m_deleting = true;
        delete object;
    }
}

// The protocol clients' base (vtable 0x710244d6a8).
class Unk_244d698 {
public:
    virtual ~Unk_244d698();
    virtual void vf2();
    virtual bool vf3(Unk_164b390_Object* object);
    virtual bool vf4();
    virtual bool vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8(Unk_164b390_Object* object);

    u8 _8[0x8];
    Unk_164b390_Object* field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_244d698, field_18, 0x18);

// 0x710164af90: slot 3, takes a reference to the object.
bool Unk_164af90(Unk_244d698* self, Unk_164b390_Object* object) {
    Unk_ScopedCoreLock lock;
    if (object == nullptr) {
        return false;
    }
    self->vf8(object);
    if (self->field_10 != nullptr) {
        Unk_Release(self->field_10);
        self->field_10 = nullptr;
    }
    self->field_10 = object;
    s32 count = object->m_count.load();
    while (!object->m_count.compare_exchange_weak(count, count + 1)) {
    }
    self->vf7();
    return true;
}

// 0x710164b1d0: slot 4, drops the object.
bool Unk_164b1d0(Unk_244d698* self) {
    Unk_ScopedCoreLock lock;
    if (self->field_10 == nullptr) {
        return false;
    }
    self->vf7();
    self->vf8(nullptr);
    if (self->field_10 != nullptr) {
        Unk_Release(self->field_10);
        self->field_10 = nullptr;
    }
    return true;
}

// 0x710164b390
Unk_164b390_Station* Unk_164b390(const Unk_244d698* self, u16 kind) {
    if (self->field_18) {
        return nullptr;
    }
    Unk_164b390_Object* object = self->field_10;
    if (object == nullptr) {
        return nullptr;
    }
    switch (kind) {
    case 0:
        return nullptr;
    case 10:
        return object->field_80;
    default:
        return object->field_88;
    }
}

// 0x710164b3e0: slot 5.
bool Unk_164b3e0(const Unk_244d698* self) {
    Unk_ScopedCoreLock lock;
    if (self->field_10 == nullptr || self->field_18 || self->field_10->field_88 == nullptr) {
        return false;
    }
    return self->field_10->field_88->vf11();
}

// 0x710164b4e0: slot 6.
bool Unk_164b4e0(const Unk_244d698* self) {
    if (self->field_10 == nullptr || self->field_18 || self->field_10->field_88 == nullptr) {
        return false;
    }
    return self->field_10->field_88->vf10();
}

// The argument of slot 9 (lib/nx_middleware/leaf/Unk_15c42a0.cpp's
// Unk_15c9350 sets its +0x70 and +0x78).
struct Unk_15c9350 {
    u8 _0[0xb8];
    Unk_164b390_Object* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_15c9350, field_b8, 0xb8);
// 0x71015c9350
void Unk_15c9350_set(Unk_15c9350* self, u64 value, u32 arg2);

// 0x710164b510: slot 9, the station of the argument's object (or the
// client's).
bool Unk_164b510(const Unk_244d698* self, Unk_15c9350* arg) {
    Unk_164b390_Object* object = arg->field_b8;
    if (object == nullptr) {
        object = self->field_10;
        if (object == nullptr) {
            return false;
        }
    }
    Unk_164b390_Station* station = object->field_88;
    if (station == nullptr) {
        return false;
    }
    Unk_15c9350_set(arg, reinterpret_cast<u64>(station), station->field_90);
    return true;
}

// The class of vtable 0x7102455fc8 (its vptr is the address point, two words
// into the vtable), with a tree (libc++'s map layout) at +0xd0.
extern void* Unk_2455fb8[];
struct Unk_2455fb8_Tree {
    void* m_begin;
    void* m_root;
    u64 m_size;
};
struct Unk_2455fb8_t {
    void** vptr;
    u8 _8[0xc8];
    Unk_2455fb8_Tree field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2455fb8_t, field_d0, 0xd0);
// 0x710164bd10: frees a tree's nodes.
void Unk_164bd10(Unk_2455fb8_Tree* tree, void* node);
// 0x7101632c50: the base's destructor.
void Unk_1632c50(void* self);

// 0x710164b5a0: the D2.
void Unk_164b5a0(Unk_2455fb8_t* self) {
    self->vptr = Unk_2455fb8 + 2;
    Unk_164bd10(&self->field_d0, self->field_d0.m_root);
    Unk_1632c50(self);
}

// 0x710164b5e0: the D0.
void Unk_164b5e0(Unk_2455fb8_t* self) {
    self->vptr = Unk_2455fb8 + 2;
    Unk_164bd10(&self->field_d0, self->field_d0.m_root);
    Unk_1632c50(self);
    Unk_15b6e10(self);
}
