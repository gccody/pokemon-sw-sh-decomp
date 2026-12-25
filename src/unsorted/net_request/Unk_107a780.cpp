// Scope: common
// Two net_request steps that send an upload's request (Unk_240d0d8) to a
// manager they sign up with as a listener, and what that request is made of.
// Placeholder names (classes after their vtables).
#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_109fbe0.h"
#include "unsorted/net_request/Unk_10a5510.h"

namespace nn {
namespace nex {
class qBuffer {
public:
    ~qBuffer();
};
}  // namespace nex
}  // namespace nn
void Unk_15cf190(nn::nex::qBuffer* self, size_t capacity, size_t offset);
void Unk_15cf460(nn::nex::qBuffer* self);
struct Unk_158bc00_Self;
Unk_158bc00_Self* Unk_158bc00(Unk_158bc00_Self* self, const Unk_158bc00_Self* other);
struct Unk_158c0f0;
struct Unk_158c0f0_arg1;
void Unk_158c0f0_set(Unk_158c0f0* self, const Unk_158c0f0_arg1* value);
struct Unk_158f0c0;
struct Unk_158f0c0_arg1;
void Unk_158f0c0_set(Unk_158f0c0* self, const Unk_158f0c0_arg1* value);

// A kind and a list of ids.
class Unk_240d1b8 {
public:
    Unk_240d1b8() : field_8(0) {}
    virtual ~Unk_240d1b8() {}
    static void operator delete(void* object) { Unk_15b6e10(object); }

    u8 field_8;
    u8 field_9;
    Unk_NexVector<u64> field_10;
};
PKMN_OFFSET_ASSERT(Unk_240d1b8, field_10, 0x10);

class Unk_240d198 : public Unk_240d1b8 {
public:
    explicit Unk_240d198(u8 kind = 3, const Unk_NexVector<u64>& ids = Unk_NexVector<u64>()) {
        field_9 = kind;
        field_10 = ids;
    }
    Unk_240d198& operator=(const Unk_240d198& other) {
        Unk_158bc00(reinterpret_cast<Unk_158bc00_Self*>(this),
                    reinterpret_cast<const Unk_158bc00_Self*>(&other));
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_240d198, 0x28);

class Unk_240d1d8_Base {
public:
    Unk_240d1d8_Base() : field_8(0) {}
    virtual ~Unk_240d1d8_Base() {}
    static void operator delete(void* object) { Unk_15b6e10(object); }

    u8 field_8;
};

class Unk_240d1d8 : public Unk_240d1d8_Base {
public:
    explicit Unk_240d1d8(u16 value = 0xffff) {
        field_a = value;
        field_c = 1;
    }
    Unk_240d1d8& operator=(const Unk_240d1d8& other) {
        Unk_158c0f0_set(reinterpret_cast<Unk_158c0f0*>(this),
                        reinterpret_cast<const Unk_158c0f0_arg1*>(&other));
        return *this;
    }

    u16 field_a;
    u8 field_c;
};
PKMN_SIZE_ASSERT(Unk_240d1d8, 0x10);

// Two kinds of value: a value's class is on the one with the data.
class Unk_240d178 {
public:
    Unk_240d178() : field_8(0) {}
    Unk_240d178(const Unk_240d178& other)
        : field_8(other.field_8),
          field_9(other.field_9),
          field_a(other.field_a),
          field_b(other.field_b),
          field_10(other.field_10),
          field_18(other.field_18),
          field_1c(other.field_1c),
          field_20(other.field_20),
          field_22(other.field_22) {}
    virtual ~Unk_240d178() {}
    static void operator delete(void* object) { Unk_15b6e10(object); }

    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u8 field_20;
    u16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_240d178, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240d178, field_22, 0x22);

class Unk_240d158 : public Unk_240d178 {
public:
    Unk_240d158() {
        field_9 = 0;
        field_a = 0;
        field_b = 0;
        field_10 = 0;
        field_18 = 0;
        field_1c = 0;
        field_20 = 0;
        field_22 = 0;
    }
    Unk_240d158(const Unk_240d158& other) : Unk_240d178(other) {}
    Unk_240d158& operator=(const Unk_240d158& other) {
        Unk_158f0c0_set(reinterpret_cast<Unk_158f0c0*>(this),
                        reinterpret_cast<const Unk_158f0c0_arg1*>(&other));
        return *this;
    }
};

class Unk_240d138 {
public:
    Unk_240d138() : field_8(0) {}
    Unk_240d138(const Unk_240d138& other)
        : field_8(other.field_8), field_9(other.field_9), field_10(other.field_10) {}
    virtual ~Unk_240d138() {}
    static void operator delete(void* object) { Unk_15b6e10(object); }

    u8 field_8;
    u8 field_9;
    Unk_240d158 field_10;
};
PKMN_OFFSET_ASSERT(Unk_240d138, field_10, 0x10);

class Unk_240d118 : public Unk_240d138 {
public:
    Unk_240d118() {}
    Unk_240d118(const Unk_240d118& other) : Unk_240d138(other) {}
};
PKMN_SIZE_ASSERT(Unk_240d118, 0x38);

// What the last list of the request holds isn't known.
class Unk_240d0f8_Item {
public:
    virtual ~Unk_240d0f8_Item();

    u64 field_8[4];
};

class Unk_107a780_Buffer {
public:
    Unk_107a780_Buffer() { Unk_15cf190(Get(), 0, 0); }
    ~Unk_107a780_Buffer() { Get()->nn::nex::qBuffer::~qBuffer(); }

    nn::nex::qBuffer* Get() { return reinterpret_cast<nn::nex::qBuffer*>(field_0); }

    alignas(8) u8 field_0[0x38];  // nn::nex::qBuffer
};

typedef Unk_NexMap<u8, Unk_240d158> Unk_107b470_Map;

class Unk_240d0f8 {
public:
    Unk_240d0f8() : field_8(0) {}
    // 0x710107ab40
    virtual ~Unk_240d0f8() {}
    static void operator delete(void* object) { Unk_15b6e10(object); }

    u8 field_8;
    u32 field_c;
    nn::nex::String field_10;
    u16 field_38;
    Unk_107a780_Buffer field_40;
    Unk_240d198 field_78;
    Unk_240d198 field_a0;
    u32 field_c8;
    u16 field_cc;
    u32 field_d0;
    Unk_NexVector<nn::nex::String> field_d8;
    Unk_NexVector<Unk_240d118> field_f0;
    Unk_240d1d8 field_108;
    Unk_NexVector<Unk_240d0f8_Item> field_118;
};
PKMN_OFFSET_ASSERT(Unk_240d0f8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_240d0f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240d0f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_240d0f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_240d0f8, field_118, 0x118);
PKMN_SIZE_ASSERT(Unk_240d0f8, 0x130);

class Unk_240d0d8 : public Unk_240d0f8 {
public:
    Unk_240d0d8() { Unk_107b1e0(); }

    // Its values as a new one has them.
    void Unk_107b1e0();
    // Takes the values of a map.
    void Unk_107b470(const Unk_107b470_Map& values);
};

// 0x710107b1e0
void Unk_240d0d8::Unk_107b1e0() {
    field_c = 0;
    field_10 = nn::nex::String("");
    field_38 = 0;
    field_78 = Unk_240d198();
    field_a0 = Unk_240d198();
    field_c8 = 0;
    field_cc = 90;
    field_d0 = 0;
    const Unk_NexVector<nn::nex::String> none;
    field_d8 = none;
    Unk_15cf460(field_40.Get());
    field_108 = Unk_240d1d8();
    Unk_107b470(Unk_107b470_Map());
    field_118.clear();
}

// 0x710107b470
void Unk_240d0d8::Unk_107b470(const Unk_107b470_Map& values) {
    field_f0.clear();
    for (const auto& value : values) {
        Unk_240d118 item;
        item.field_9 = value.first;
        item.field_10 = value.second;
        field_f0.push_back(item);
    }
}

// 0x710107b8a0
template void Unk_NexVector<Unk_240d118>::__push_back_slow_path(const Unk_240d118&);

// Stands for the listener interface at +0x38 (Unk_10e4280.cpp has its slots).
class Unk_10e4280_Listener {
public:
    virtual void Unk_vf0();
};

struct Unk_6a4020;
extern Unk_6a4020* Unk_2778bf8;
bool Unk_6a3fa0(Unk_6a4020* self);
u64 Unk_6a4020_getFieldb8(const Unk_6a4020* self);
bool Unk_6a4030(Unk_6a4020* self);
bool Unk_6a6fa0(u64 self, Unk_10e4280_Listener* listener);
void Unk_6a7050(u64 self, Unk_10e4280_Listener* listener);
bool Unk_6a70a0(void* self, u64 request, u64 data, bool arg3);

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// What the step's handle at +0x28 refers to: what the request is given.
class Unk_24157b8 : public Unk_239a418 {
public:
    u32 field_60;
    u8 _64[0x104];
    u8 field_168[0x880];
};

// A request step base (vtable 0x710240d1f8), and the step on it (at
// vtable 0x710240cfd8).
class Unk_240d1f8 {
public:
    virtual ~Unk_240d1f8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109fbe0_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_109fbe0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    Unk_109fbe0_Callable field_30;
};

class Unk_240cfd8 final : public Unk_240d1f8, public Unk_10e4280_Listener {
public:
    ~Unk_240cfd8() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109fbe0_Callable* vf11() override {
        Unk_109fbe0_Callable* target = Unk_240d1f8::vf11();
        return target != nullptr ? target : &field_30;
    }

    bool field_40;
    bool field_41;
    bool field_42;
    u32 field_44;
};

// 0x710107a780
bool Unk_240cfd8::vf2() {
    Unk_109fbe0_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4020* system = Unk_2778bf8;
            field_40 = Unk_6a3fa0(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            u64 manager = Unk_6a4020_getFieldb8(system);
            field_41 = Unk_6a6fa0(manager, this);
            if (!field_41) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_24157b8> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_24157b8>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_24157b8>();
            Unk_240d0d8 request;
            request.field_c = 0x880;
            {
                Unk_240d198 list;
                list.field_9 = 0;
                request.field_78 = list;
            }
            request.field_108 = Unk_240d1d8(owner.m_ptr->field_60);
            request.field_38 = 0;
            field_42 = Unk_6a70a0(reinterpret_cast<void*>(manager), reinterpret_cast<u64>(&request),
                                  reinterpret_cast<u64>(owner.m_ptr->field_168), false);
            field_14 = field_42 ? 1 : 2;
            return false;
        }
        case 2: {
            Unk_6a4020* system = Unk_2778bf8;
            u64 manager = Unk_6a4020_getFieldb8(system);
            if (field_41)
                Unk_6a7050(manager, this);
            if (field_40)
                Unk_6a4030(system);
            if (field_42)
                target->vf0();
            else
                target->vf1({1, field_44});
            return true;
        }
    }
    return false;
}

// What the step's handle at +0x28 refers to: what the request is given.
class Unk_240d3c8 : public Unk_239a418 {
public:
    u8 field_60[0x914];
    u16 field_974;
};

// A request step base (vtable 0x7102411138), and the step on it (at
// vtable 0x7102411038).
class Unk_2411138 {
public:
    virtual ~Unk_2411138();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109fbe0_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_109fbe0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    Unk_109fbe0_Callable field_30;
};

class Unk_2411038 final : public Unk_2411138, public Unk_10e4280_Listener {
public:
    ~Unk_2411038() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109fbe0_Callable* vf11() override {
        Unk_109fbe0_Callable* target = Unk_2411138::vf11();
        return target != nullptr ? target : &field_30;
    }

    bool field_40;
    bool field_41;
    bool field_42;
    u32 field_44;
};

// 0x71010a7f80
bool Unk_2411038::vf2() {
    Unk_109fbe0_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4020* system = Unk_2778bf8;
            field_40 = Unk_6a3fa0(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            u64 manager = Unk_6a4020_getFieldb8(system);
            field_41 = Unk_6a6fa0(manager, this);
            if (!field_41) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_240d3c8> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240d3c8>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240d3c8>();
            Unk_240d0d8 request;
            request.field_c = 0x914;
            {
                Unk_240d198 list;
                list.field_9 = 0;
                request.field_78 = list;
            }
            request.field_108 = Unk_240d1d8(owner.m_ptr->field_974);
            request.field_38 = 2;
            field_42 = Unk_6a70a0(reinterpret_cast<void*>(manager), reinterpret_cast<u64>(&request),
                                  reinterpret_cast<u64>(owner.m_ptr->field_60), false);
            field_14 = field_42 ? 1 : 2;
            return false;
        }
        case 2: {
            Unk_6a4020* system = Unk_2778bf8;
            u64 manager = Unk_6a4020_getFieldb8(system);
            if (field_41)
                Unk_6a7050(manager, this);
            if (field_40)
                Unk_6a4030(system);
            if (field_42)
                target->vf0();
            else
                target->vf1({1, field_44});
            return true;
        }
    }
    return false;
}
