// Scope: common
// A net_request step's base (vtable 0x7102410bb8) and the step on it (at
// vtable 0x7102410ad8), which sends a request with a map from bytes to strings,
// a range and a list of bytes (Unk_2410b48). Placeholder names (classes after
// their vtables).
#include "unsorted/net_request/Unk_109f300.h"
#include "unsorted/net_request/Unk_10a5510.h"

struct Unk_1634590;
struct Unk_1634590_arg1;
void Unk_1634590_set(Unk_1634590* self, const Unk_1634590_arg1* value);
void Unk_15b6e10(void* p);

// What NEX's data objects are built on: the flag is stored ahead of the derived
// class's vptr.
class Unk_2410b88_Base {
public:
    Unk_2410b88_Base() : field_8(0) {}
    virtual ~Unk_2410b88_Base() {}

    u8 field_8;
};

// An offset and a size: vtable 0x7102410b88.
class Unk_2410b88 : public Unk_2410b88_Base {
public:
    explicit Unk_2410b88(u32 offset = 0, u32 size = 20) : field_c(offset), field_10(size) {}
    virtual u32 vf2();
    virtual u32 vf3();
    Unk_2410b88& operator=(const Unk_2410b88& other) {
        Unk_1634590_set(reinterpret_cast<Unk_1634590*>(this),
                        reinterpret_cast<const Unk_1634590_arg1*>(&other));
        return *this;
    }

    u32 field_c;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_2410b88, 0x18);

// The request the connection is handed.
class Unk_2410b68 {
public:
    Unk_2410b68() : field_8(0) {}
    // 0x71010a5470 (D2), 0x71010a54c0 (D0), 0x71010a5420 (Unk_2410b48's D0)
    virtual ~Unk_2410b68() {}
    static void operator delete(void* p) { Unk_15b6e10(p); }

    u8 field_8;
    Unk_2410b88 field_10;
    Unk_NexMap<u8, nn::nex::String> field_28;
    u8 field_40;
    Unk_NexVector<u8> field_48;
};
PKMN_OFFSET_ASSERT(Unk_2410b68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410b68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2410b68, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2410b68, field_48, 0x48);

class Unk_2410b48 : public Unk_2410b68 {
public:
    Unk_2410b48() {
        field_10 = Unk_2410b88();
        field_28.clear();
        field_48.clear();
    }
};
PKMN_SIZE_ASSERT(Unk_2410b48, 0x60);

// Sets the string of a key to a number.
struct Unk_15a2b30_Self;
void Unk_15a2b30(Unk_15a2b30_Self* request, u8 key, u32 value);

enum Unk_10a5640_T : u32 {};
void Unk_10a46c0(void* request, void* kinds);

struct Unk_240e2a0_Optional {
    bool m_engaged;
    u32 m_value;
};

// What the step's handle at +0x28 refers to: the allocator the object is made
// from, and what the request is given.
class Unk_240e2a0 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
    Unk_240e2a0_Optional field_6c;
    Unk_240e2a0_Optional field_74;
    Unk_240e2a0_Optional field_7c;
    Unk_240e2a0_Optional field_84;
    Unk_240e2a0_Optional field_8c;
    Unk_240e2a0_Optional field_94;
    u32 field_9c;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_240e2a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240e2a0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_240e2a0, field_9c, 0x9c);

// Whether it's done, and whether it went well: read whole (one 16-bit load), as
// a getter's return value.
struct Unk_24109d0_Result {
    u8 m_done = 0;
    u8 m_ok;
};

// As src/gflib3/families/Unk_1085320.cpp declares it.
class Unk_24109d0 : public Unk_239a418, public Unk_109f300_Interface {
public:
    ~Unk_24109d0() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    Unk_24109d0_Result Unk_GetResult() const { return field_68; }

    Unk_24109d0_Result field_68;
    Unk_239a418_Ref2<Unk_239a418> field_70;
};
PKMN_SIZE_ASSERT(Unk_24109d0, 0x78);

// The network system (gflib3), as its getter at 0x71006a41e0 takes it, and
// its connection.
struct Unk_6a41e0;
struct Unk_6a9270;

// What the connection is given: a weak reference to what it tells.
struct Unk_6a96f0_Arg {
    Unk_6a96f0_Arg(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle,
                   Unk_109f300_Interface* target)
        : field_0(handle), field_8(target) {}

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_109f300_Interface* field_8;
};

extern Unk_6a41e0* Unk_2778bf8;

bool Unk_6a4160(Unk_6a41e0* self);
bool Unk_6a41f0(Unk_6a41e0* self);
Unk_6a9270* Unk_6a41e0_getFieldc8(const Unk_6a41e0* self);
void Unk_6a96f0(Unk_6a9270* self, Unk_6a96f0_Arg arg);
bool Unk_6a9bb0(void* connection, void* request);

// vtable 0x7102410bb8 (abstract: slots 2 and 3 are pure).
class Unk_2410bb8 {
public:
    virtual ~Unk_2410bb8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109f300_Listener* vf11();

    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_109f300_Weak<Unk_109f300_Listener> field_18;
    // A weak reference to the owner the object is made for.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410bb8, field_28, 0x28);
static_assert(sizeof(Unk_2410bb8) == 0x30, "Unk_2410bb8");

// vtable 0x7102410ad8.
class Unk_2410ad8 : public Unk_2410bb8 {
public:
    ~Unk_2410ad8() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109f300_Listener* vf11() override;

    Unk_109f300_Listener field_30;
    Unk_239a418_Ref<Unk_24109d0> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2410ad8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410ad8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410ad8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2410ad8, field_41, 0x41);

// 0x71010a55a0 (D2), 0x71010a5600 (D0, a trap: the class is abstract)
Unk_2410bb8::~Unk_2410bb8() = default;

// 0x71010a4db0
void Unk_2410bb8::vf4() {
    field_18.m_handle.~Unk_239a418_Ref();
    field_18.m_handle.m_ptr = nullptr;
    field_18.m_ptr = nullptr;
}

// 0x71010a5610
Unk_109f300_Listener* Unk_2410bb8::vf11() {
    return field_18.Get();
}

// 0x71010a4c90 (D2), 0x71010a4d20 (D0)
Unk_2410ad8::~Unk_2410ad8() = default;

// 0x71010a4660
Unk_109f300_Listener* Unk_2410ad8::vf11() {
    Unk_109f300_Listener* listener = Unk_2410bb8::vf11();
    return listener != nullptr ? listener : &field_30;
}

// 0x71010a4190: the step's update. 0: make the object, give the connection its
// weak reference and send the request; 1: wait for the object's result; 2: tell
// the listener.
bool Unk_2410ad8::vf2() {
    Unk_109f300_Listener* listener = Unk_2410ad8::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a41e0* system = Unk_2778bf8;
            field_40 = Unk_6a4160(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_240e2a0> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240e2a0>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240e2a0>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_6a9270* connection = Unk_6a41e0_getFieldc8(system);
            field_38 = Unk_239a418_Ref<Unk_24109d0>(
                Unk_New().Create<Unk_24109d0, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28)));
            if (field_38.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_24109d0* object = field_38.m_ptr;
            Unk_109f300_Interface* heard = object;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle =
                Unk_239a418_HoldHandle<Unk_239a418_Ref2<Unk_239a418_Handle>>(object);
            Unk_6a96f0(connection, Unk_6a96f0_Arg(handle, heard));
            Unk_2410b48 request;
            request.field_40 = owner.m_ptr->field_68;
            if (owner.m_ptr->field_6c.m_engaged)
                Unk_15a2b30(reinterpret_cast<Unk_15a2b30_Self*>(&request), 0,
                            owner.m_ptr->field_6c.m_value);
            if (owner.m_ptr->field_74.m_engaged)
                Unk_15a2b30(reinterpret_cast<Unk_15a2b30_Self*>(&request), 1,
                            owner.m_ptr->field_74.m_value);
            if (owner.m_ptr->field_7c.m_engaged)
                Unk_15a2b30(reinterpret_cast<Unk_15a2b30_Self*>(&request), 2,
                            owner.m_ptr->field_7c.m_value);
            if (owner.m_ptr->field_84.m_engaged)
                Unk_15a2b30(reinterpret_cast<Unk_15a2b30_Self*>(&request), 3,
                            owner.m_ptr->field_84.m_value);
            if (owner.m_ptr->field_8c.m_engaged)
                Unk_15a2b30(reinterpret_cast<Unk_15a2b30_Self*>(&request), 4,
                            owner.m_ptr->field_8c.m_value);
            if (owner.m_ptr->field_94.m_engaged)
                Unk_15a2b30(reinterpret_cast<Unk_15a2b30_Self*>(&request), 5,
                            owner.m_ptr->field_94.m_value);
            request.field_10 = Unk_2410b88(owner.m_ptr->field_9c, owner.m_ptr->field_a0);
            Unk_NexVector<Unk_10a5640_T> kinds;
            if (owner.m_ptr->field_68 == 1)
                kinds.push_back(Unk_10a5640_T(2));
            if (owner.m_ptr->field_68 == 3)
                kinds.push_back(Unk_10a5640_T(3));
            Unk_10a46c0(&request, &kinds);
            field_14 = Unk_6a9bb0(connection, &request) ? 1 : 2;
            return false;
        }
        case 1: {
            Unk_24109d0_Result result = field_38.m_ptr->Unk_GetResult();
            if (result.m_done) {
                field_41 = result.m_ok;
                field_14 = 2;
            }
            return false;
        }
        case 2:
            if (field_40)
                Unk_6a41f0(Unk_2778bf8);
            if (field_41) {
                listener->vf0();
            } else {
                listener->vf1(Unk_109f300_Flag());
            }
            return true;
    }
    return false;
}

// 0x71010a5510
template void std::__tree<
    std::__value_type<u8, nn::nex::String>,
    std::__map_value_compare<u8, std::__value_type<u8, nn::nex::String>, std::less<u8>, true>,
    nn::nex::MemAllocator<std::__value_type<u8, nn::nex::String>>>::destroy(__node_pointer);

// 0x71010a5640
template void Unk_NexVector<Unk_10a5640_T>::__push_back_slow_path(Unk_10a5640_T&&);
