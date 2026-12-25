// Scope: common
// A net_request step's base (vtable 0x7102410560) and the step on it
// (vtable 0x71024104b0), which sends a request with a list of NEX's data
// objects (Unk_240f5d8, with a buffer each). Its accessors are in
// src/unsorted/virtual/Unk_10a0c10.cpp. Placeholder names (classes after their
// vtables).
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
void Unk_15cf190(nn::nex::qBuffer* self, size_t capacity, size_t offset);
void Unk_15cf230(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);
void Unk_15cf460(nn::nex::qBuffer* self);
void Unk_15cf570(nn::nex::qBuffer* self, const void* data, size_t size);

void Unk_15b6e10(void* p);

struct Unk_15af410_Self;
Unk_15af410_Self* Unk_15af410(void* self, void* other);

class Unk_240f5f8 {
public:
    Unk_240f5f8() : field_8(0) { Unk_15cf190(GetBuffer(), 0, 0); }
    Unk_240f5f8(const Unk_240f5f8& other)
        : field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_1c(other.field_1c),
          field_20(other.field_20) {
        Unk_15cf230(GetBuffer(), *reinterpret_cast<const nn::nex::qBuffer*>(other.field_28));
    }
    virtual ~Unk_240f5f8() { GetBuffer()->nn::nex::qBuffer::~qBuffer(); }

    nn::nex::qBuffer* GetBuffer() { return reinterpret_cast<nn::nex::qBuffer*>(field_28); }
    void SetData(const void* data, size_t size) {
        Unk_15cf460(GetBuffer());
        Unk_15cf570(GetBuffer(), data, size);
    }

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    alignas(8) u8 field_28[0x38];  // nn::nex::qBuffer
};
PKMN_OFFSET_ASSERT(Unk_240f5f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240f5f8, field_28, 0x28);

class Unk_240f5d8 : public Unk_240f5f8 {
public:
    Unk_240f5d8() {
        field_10 = 0;
        field_18 = 0;
        field_1c = 0;
        field_20 = 0;
        Unk_15cf460(GetBuffer());
    }
    Unk_240f5d8(const Unk_240f5d8& other) : Unk_240f5f8(other) {}
    Unk_240f5d8& operator=(const Unk_240f5d8& other) {
        Unk_15af410(this, const_cast<Unk_240f5d8*>(&other));
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_240f5d8, 0x60);

// Whether it's done, and whether it went well: read whole (one 16-bit load), as
// a getter's return value.
struct Unk_2410378_Result {
    u8 m_done = 0;
    u8 m_ok;
};

// As src/gflib3/families/Unk_1085320.cpp declares it.
class Unk_2410378 : public Unk_239a418, public Unk_109f300_Interface {
public:
    ~Unk_2410378() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    Unk_2410378_Result Unk_GetResult() const { return field_68; }

    Unk_2410378_Result field_68;
};
PKMN_SIZE_ASSERT(Unk_2410378, 0x70);

// The network system (gflib3), as its getter at 0x71006a4480 takes it, and
// its connection.
struct Unk_6a4480;
struct Unk_6aae80_Connection;
class Unk_109fbe0_Listener;

// What the connection is given: a weak reference to what it tells.
struct Unk_6aae80_Arg {
    Unk_6aae80_Arg(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle, Unk_109fbe0_Listener* target)
        : field_0(handle), field_8(target) {}

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_109fbe0_Listener* field_8;
};

// The request the connection is handed (vtable 0x7102410520), and its base,
// which has the data.
class Unk_2410540 {
public:
    Unk_2410540() : field_8(0) {}
    // 0x71010a1660 (D2), 0x71010a16e0 (D0), 0x71010a15e0 (Unk_2410520's D0)
    virtual ~Unk_2410540() {}
    static void operator delete(void* p) { Unk_15b6e10(p); }

    u8 field_8;
    u64 field_10;
    Unk_NexVector<Unk_240f5d8> field_18;
};
PKMN_OFFSET_ASSERT(Unk_2410540, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410540, field_18, 0x18);

class Unk_2410520 : public Unk_2410540 {
public:
    explicit Unk_2410520(u64 arg1 = 0,
                         const Unk_NexVector<Unk_240f5d8>& items = Unk_NexVector<Unk_240f5d8>()) {
        field_10 = arg1;
        field_18 = items;
    }
};
PKMN_SIZE_ASSERT(Unk_2410520, 0x30);

extern Unk_6a4480* Unk_2778bf8;

bool Unk_6a4400(Unk_6a4480* self);
bool Unk_6a4490(Unk_6a4480* self);
Unk_6aae80_Connection* Unk_6a4480_getFielde0(const Unk_6a4480* self);
void Unk_6aae80(Unk_6aae80_Connection* self, Unk_6aae80_Arg arg);
bool Unk_6ab580(void* connection, void* request);

// What the step was given.
struct Unk_24104b0_Params {
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    int field_10;
    int field_14;
    u64 field_18;
    u64 field_20;
    bool field_28;
    u8 field_29[0x298];
};
PKMN_SIZE_ASSERT(Unk_24104b0_Params, 0x2c8);

// A request step base (vtable 0x7102410560), and the steps derived from it.
class Unk_2410560 {
public:
    virtual ~Unk_2410560();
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
    u8 _11[0x3];
    u32 field_14;
    Unk_109f300_Weak<Unk_109f300_Listener> field_18;
};
static_assert(sizeof(Unk_2410560) == 0x28, "Unk_2410560");
PKMN_OFFSET_ASSERT(Unk_2410560, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2410560, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410560, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410560, field_18, 0x18);

// A step (vtable 0x71024104b0).
class Unk_24104b0 : public Unk_2410560 {
public:
    ~Unk_24104b0() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109f300_Listener* vf11() override;

    Unk_24104b0_Params field_28;
    Unk_109f300_Listener field_2f0;
    Unk_239a418_Ref<Unk_2410378> field_2f8;
    bool field_300;
    u8 field_301;
};
PKMN_OFFSET_ASSERT(Unk_24104b0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24104b0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_24104b0, field_2f8, 0x2f8);

// 0x71010a19e0 (D2), 0x71010a1a30 (D0, a trap: the class is abstract)
Unk_2410560::~Unk_2410560() = default;

// 0x71010a1560
void Unk_2410560::vf4() {
    field_18.m_handle.~Unk_239a418_Ref();
    field_18.m_handle.m_ptr = nullptr;
    field_18.m_ptr = nullptr;
}

// 0x71010a1a40
Unk_109f300_Listener* Unk_2410560::vf11() {
    return field_18.Get();
}

// 0x71010a1480 (D2), 0x71010a14f0 (D0)
Unk_24104b0::~Unk_24104b0() = default;

// 0x71010a1170
Unk_109f300_Listener* Unk_24104b0::vf11() {
    Unk_109f300_Listener* target = Unk_2410560::vf11();
    return target != nullptr ? target : &field_2f0;
}

inline u32 Unk_10a0c50_Kind(int kind) {
    switch (kind) {
        case 0:
            return 1;
        case 1:
            return 0;
        case 2:
            return 2;
        default:
            return 2;
    }
}

// 0x71010a0c50: the step's update. 0: make the object, give the connection its
// weak reference and send the request; 1: wait for the object's result; 2: tell
// the listener.
bool Unk_24104b0::vf2() {
    Unk_109f300_Listener* listener = Unk_24104b0::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4480* system = Unk_2778bf8;
            field_300 = Unk_6a4400(system);
            if (!field_300) {
                field_14 = 2;
                return false;
            }
            Unk_24104b0_Params params = field_28;
            if (params.field_0 == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_6aae80_Connection* connection = Unk_6a4480_getFielde0(system);
            field_2f8 = Unk_239a418_Ref<Unk_2410378>(Unk_New().Create<Unk_2410378>(params.field_0));
            if (field_2f8.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_2410378* object = field_2f8.m_ptr;
            Unk_109f300_Interface* heard = object;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle =
                Unk_239a418_HoldHandle<Unk_239a418_Ref2<Unk_239a418_Handle>>(object);
            Unk_6aae80(connection,
                       Unk_6aae80_Arg(handle, reinterpret_cast<Unk_109fbe0_Listener*>(heard)));
            Unk_2410520 request;
            Unk_NexVector<Unk_240f5d8> items;
            {
                Unk_240f5d8 item;
                item.field_10 = params.field_18;
                item.field_1c = Unk_10a0c50_Kind(params.field_10);
                item.SetData(params.field_29, sizeof(params.field_29));
                items.push_back(item);
            }
            {
                Unk_240f5d8 item;
                item.field_10 = params.field_20;
                item.field_1c = Unk_10a0c50_Kind(params.field_14);
                item.SetData(params.field_29, sizeof(params.field_29));
                if (params.field_28)
                    item.field_18 = 1;
                items.push_back(item);
            }
            request.field_10 = params.field_8;
            request.field_18 = items;
            field_14 = Unk_6ab580(connection, &request) ? 1 : 2;
            return false;
        }
        case 1: {
            Unk_2410378_Result result = field_2f8.m_ptr->Unk_GetResult();
            if (result.m_done) {
                field_301 = result.m_ok;
                field_14 = 2;
            }
            return false;
        }
        case 2:
            if (field_300)
                Unk_6a4490(Unk_2778bf8);
            if (field_301) {
                listener->vf0();
            } else {
                listener->vf1(Unk_109f300_Flag());
            }
            return true;
    }
    return false;
}

// 0x71010a1760
template void std::vector<Unk_240f5d8, nn::nex::MemAllocator<Unk_240f5d8>>::assign<Unk_240f5d8*>(
    Unk_240f5d8*,
    Unk_240f5d8*);
// 0x71010a1b50
template void std::vector<Unk_240f5d8, nn::nex::MemAllocator<Unk_240f5d8>>::__push_back_slow_path(
    const Unk_240f5d8&);
