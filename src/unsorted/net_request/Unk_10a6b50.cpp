// Scope: common
// A net_request step's base (vtable 0x7102410fc8) and the step on it (at
// vtable 0x7102410f18), which sends a request with times, a map and a buffer
// (Unk_2410f88). Placeholder names (classes after their vtables).
#include "unsorted/net_request/Unk_109f300.h"
#include "unsorted/net_request/Unk_15b9340.h"

namespace nn {
namespace nex {
class qBuffer {
public:
    ~qBuffer();
};
}  // namespace nex
}  // namespace nn
struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
extern const Unk_15b7b20_arg1* const Unk_27f2a18;
void Unk_15b6e10(void* p);
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
void Unk_15cf190(nn::nex::qBuffer* self, size_t capacity, size_t offset);
void Unk_15cf460(nn::nex::qBuffer* self);
void Unk_15cf570(nn::nex::qBuffer* self, const void* data, size_t size);

// nn::nex::DateTime
class Unk_10a6b50_Time {
public:
    Unk_10a6b50_Time() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    Unk_10a6b50_Time& operator=(const Unk_10a6b50_Time& other) {
        Set(reinterpret_cast<const Unk_15b7b20_arg1*>(&other));
        return *this;
    }

    void Set(const Unk_15b7b20_arg1* value) {
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), value);
    }

    u64 field_0;
};

class Unk_10a6b50_Buffer {
public:
    Unk_10a6b50_Buffer() { Unk_15cf190(Get(), 0, 0); }
    ~Unk_10a6b50_Buffer() { Get()->nn::nex::qBuffer::~qBuffer(); }

    nn::nex::qBuffer* Get() { return reinterpret_cast<nn::nex::qBuffer*>(field_0); }
    void SetData(const void* data, size_t size) {
        Unk_15cf460(Get());
        Unk_15cf570(Get(), data, size);
    }

    alignas(8) u8 field_0[0x38];  // nn::nex::qBuffer
};

// The request the connection is handed.
class Unk_2410fa8 {
public:
    Unk_2410fa8() : field_8(1) {}
    // 0x71010a7190 (D2), 0x71010a7830 (D0), 0x71010a77f0 (Unk_2410f88's D0)
    virtual ~Unk_2410fa8() {}
    static void operator delete(void* p) { Unk_15b6e10(p); }

    u8 field_8;
    Unk_10a6b50_Time field_10;
    Unk_10a6b50_Time field_18;
    Unk_10a6b50_Time field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    Unk_10a6b50_Buffer field_38;
    Unk_NexMap<u8, u32> field_70;
};
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410fa8, field_70, 0x70);

class Unk_2410f88 : public Unk_2410fa8 {
public:
    Unk_2410f88();
};
PKMN_SIZE_ASSERT(Unk_2410f88, 0x88);

// 0x71010a7090
Unk_2410f88::Unk_2410f88() {
    field_10.Set(Unk_27f2a18);
    field_18.Set(Unk_27f2a18);
    field_20.Set(Unk_27f2a18);
    field_28 = 0;
    field_2c = 0;
    field_30 = 0;
    Unk_15cf460(field_38.Get());
    field_70.clear();
}

// What the step's handle at +0x28 refers to: the allocator the object is made
// from, and what the request is given.
class Unk_240df18 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
    Unk_10a6b50_Time field_70;
    Unk_10a6b50_Time field_78;
    Unk_10a6b50_Time field_80;
    bool field_88;
    u32 field_8c;
    const void* field_90;
    size_t field_98;
};
PKMN_OFFSET_ASSERT(Unk_240df18, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240df18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240df18, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_240df18, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240df18, field_98, 0x98);

// Whether it's done, and whether it went well: read whole (one 16-bit load), as
// a getter's return value.
struct Unk_2410e10_Result {
    u8 m_done = 0;
    u8 m_ok;
};

// As src/gflib3/families/Unk_1085320.cpp declares it.
class Unk_2410e10 : public Unk_239a418, public Unk_109f300_Interface {
public:
    ~Unk_2410e10() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    Unk_2410e10_Result Unk_GetResult() const { return field_68; }

    Unk_2410e10_Result field_68;
    Unk_239a418_Ref2<Unk_239a418> field_70;
};
PKMN_SIZE_ASSERT(Unk_2410e10, 0x78);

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
bool Unk_6a9980(void* connection, void* request);

// vtable 0x7102410fc8 (abstract: slots 2 and 3 are pure).
class Unk_2410fc8 {
public:
    virtual ~Unk_2410fc8();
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
PKMN_OFFSET_ASSERT(Unk_2410fc8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410fc8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410fc8, field_28, 0x28);
static_assert(sizeof(Unk_2410fc8) == 0x30, "Unk_2410fc8");

// vtable 0x7102410f18.
class Unk_2410f18 : public Unk_2410fc8 {
public:
    ~Unk_2410f18() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109f300_Listener* vf11() override;

    Unk_109f300_Listener field_30;
    Unk_239a418_Ref<Unk_2410e10> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2410f18, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410f18, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410f18, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2410f18, field_41, 0x41);

// 0x71010a7b70 (D2), 0x71010a7bd0 (D0, a trap: the class is abstract)
Unk_2410fc8::~Unk_2410fc8() = default;

// 0x71010a7770
void Unk_2410fc8::vf4() {
    field_18.m_handle.~Unk_239a418_Ref();
    field_18.m_handle.m_ptr = nullptr;
    field_18.m_ptr = nullptr;
}

// 0x71010a7be0
Unk_109f300_Listener* Unk_2410fc8::vf11() {
    return field_18.Get();
}

// 0x71010a7650 (D2), 0x71010a76e0 (D0)
Unk_2410f18::~Unk_2410f18() = default;

// 0x71010a7030
Unk_109f300_Listener* Unk_2410f18::vf11() {
    Unk_109f300_Listener* listener = Unk_2410fc8::vf11();
    return listener != nullptr ? listener : &field_30;
}

// 0x71010a6b50: the step's update. 0: make the object, give the connection its
// weak reference and send the request; 1: wait for the object's result; 2: tell
// the listener.
bool Unk_2410f18::vf2() {
    Unk_109f300_Listener* listener = Unk_2410f18::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a41e0* system = Unk_2778bf8;
            field_40 = Unk_6a4160(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_240df18> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240df18>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240df18>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_6a9270* connection = Unk_6a41e0_getFieldc8(system);
            field_38 = Unk_239a418_Ref<Unk_2410e10>(
                Unk_New().Create<Unk_2410e10, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28)));
            if (field_38.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_2410e10* object = field_38.m_ptr;
            Unk_109f300_Interface* heard = object;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle =
                Unk_239a418_HoldHandle<Unk_239a418_Ref2<Unk_239a418_Handle>>(object);
            Unk_6a96f0(connection, Unk_6a96f0_Arg(handle, heard));
            Unk_2410f88 request;
            request.field_28 = owner.m_ptr->field_68;
            request.field_10 = owner.m_ptr->field_70;
            request.field_18 = owner.m_ptr->field_78;
            request.field_20 = owner.m_ptr->field_80;
            Unk_NexMap<u8, u32> values;
            values[0] = owner.m_ptr->field_8c;
            values[2] = !owner.m_ptr->field_88;
            request.field_70 = values;
            if (owner.m_ptr->field_90 != nullptr && owner.m_ptr->field_98 != 0)
                request.field_38.SetData(owner.m_ptr->field_90, owner.m_ptr->field_98);
            field_14 = Unk_6a9980(connection, &request) ? 1 : 2;
            return false;
        }
        case 1: {
            Unk_2410e10_Result result = field_38.m_ptr->Unk_GetResult();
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
