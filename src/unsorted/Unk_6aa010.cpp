// Scope: common
// A request an object of gflnet3 makes through NEX's client with the
// console's pseudo device id, and what it does when the call is done.
// Placeholder names.
#include <types.h>

#include "unsorted/net_request/Unk_10a5510.h"

namespace nn {
namespace util {
struct Uuid {
    u8 m_Data[16];
};
PKMN_SIZE_ASSERT(Uuid, 0x10);
int TSNPrintf(char* buffer, size_t size, const char* format, ...) noexcept;
}  // namespace util
namespace oe {
void GetPseudoDeviceId(nn::util::Uuid* id) noexcept;
}  // namespace oe
}  // namespace nn

struct Unk_15bbc10 {
    s32 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_15bbc10, 0x18);
void Unk_15bbc30(Unk_15bbc10*, const bool&);
struct Unk_6aa010_Failure : Unk_15bbc10 {
    Unk_6aa010_Failure() { Unk_15bbc30(this, false); }
};
u32 Unk_6a6130_call();
u32 Unk_6a6120_call(void* result);

struct Unk_15caa30;
namespace nn {
namespace nex {
class CallContext {
public:
    virtual void vf0();
    virtual void vf1();

    void Unk_15ca0c0(void* argument, bool a2, bool last);

    u8 _8[0xc];
    u32 field_14;  // its state: 3 when the call is done, 4 when it was cancelled
    u8 _18[0x40];
    Unk_15bbc10 field_58;
};
PKMN_OFFSET_ASSERT(CallContext, field_14, 0x14);
PKMN_OFFSET_ASSERT(CallContext, field_58, 0x58);
class ProtocolCallContext : public CallContext {};
}  // namespace nex
}  // namespace nn
nn::nex::ProtocolCallContext* Unk_6a3f40(bool, u32);
void Unk_15caa30_set(Unk_15caa30*, u32);

template <class T>
inline void Unk_Swap(T& a, T& b) {
    T t = a;
    a = b;
    b = t;
}
// NEX's string's swap (0x71015ac280) and move, as lib/nex has them.
inline void Unk_SwapStrings(nn::nex::String& from, nn::nex::String& to) {
    bool own = to.m_ptr == to.m_buf;
    bool otherOwn = from.m_ptr == from.m_buf;
    for (size_t i = 0; i < sizeof(to.m_buf); ++i)
        Unk_Swap(to.m_buf[i], from.m_buf[i]);
    Unk_Swap(to.m_ptr, from.m_ptr);
    Unk_Swap(to.m_capacity, from.m_capacity);
    if (own)
        from.m_ptr = from.m_buf;
    if (otherOwn)
        to.m_ptr = to.m_buf;
}
inline void Unk_Move(nn::nex::String&& from, nn::nex::String& to) {
    if (&to == &from) {
        return;
    }
    Unk_SwapStrings(from, to);
}

// What the call sends (lib/nex/ddl/Streams.h).
struct Unk_23a2ab0 {
    Unk_23a2ab0() : field_8(0) {}
    static void operator delete(void* object) { Unk_15b6e10(object); }
    virtual ~Unk_23a2ab0() {}

    u8 field_8;
    u32 field_c;
    nn::nex::String field_10;
};
PKMN_SIZE_ASSERT(Unk_23a2ab0, 0x38);
struct Unk_23a2a90 : Unk_23a2ab0 {
    Unk_23a2a90() {
        field_c = 0;
        Unk_Move(nn::nex::String(), field_10);
    }
    ~Unk_23a2a90() override {}
};
PKMN_SIZE_ASSERT(Unk_23a2a90, 0x38);
struct Unk_15a2850;
bool Unk_15a1d30(void*, nn::nex::ProtocolCallContext*, const Unk_15a2850&, void*);

struct Unk_6a9270_Flag {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a9270_Flag, field_54, 0x54);
class Unk_6a9270_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(bool);
    virtual void vf5(const Unk_15bbc10& result, u32 error);
    virtual void vf6();
};
struct Unk_6a9270_Found {
    u8 _0[9];
    bool field_9;
};
PKMN_OFFSET_ASSERT(Unk_6a9270_Found, field_9, 0x9);
struct Unk_6a9270 {
    void Unk_6aa3b0(nn::nex::CallContext* context);
    Unk_6a9270_Listener* GetListener() const {
        if (field_18 != nullptr && __atomic_load_n(&field_18->field_54, __ATOMIC_ACQUIRE) != 0)
            return field_20;
        return nullptr;
    }

    u64 field_0;
    void* field_8;
    nn::nex::CallContext* field_10;
    Unk_6a9270_Flag* field_18;
    Unk_6a9270_Listener* field_20;
    bool field_28;
    u8 _29[0x17];
    void* field_40;
    u8 _48[8];
    Unk_6a9270_Found* field_50;
};
PKMN_OFFSET_ASSERT(Unk_6a9270, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a9270, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a9270, field_50, 0x50);

class Unk_23a2ad0 {
public:
    typedef void (Unk_6a9270::*Method)(nn::nex::CallContext* context);
    static void* operator new(size_t size) noexcept { return Unk_15b9340(size); }
    Unk_23a2ad0(Unk_6a9270* self, Method method, nn::nex::CallContext* context)
        : field_8(self), field_10(method), field_20(context) {}
    virtual ~Unk_23a2ad0();
    virtual void vf2();
    virtual void vf3();

    Unk_6a9270* field_8;
    Method field_10;
    nn::nex::CallContext* field_20;
};
PKMN_SIZE_ASSERT(Unk_23a2ad0, 0x28);

// 0x71006aa010
bool Unk_6aa010(Unk_6a9270* self, u32 a1) {
    if (self->field_8 == nullptr || self->field_28)
        return false;
    self->field_28 = true;
    if (self->field_40 == nullptr)
        return false;
    nn::nex::ProtocolCallContext* context = Unk_6a3f40(true, 60000);
    nn::util::Uuid id;
    nn::oe::GetPseudoDeviceId(&id);
    char text[37];
    nn::util::TSNPrintf(
        text, sizeof(text), "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
        id.m_Data[0], id.m_Data[1], id.m_Data[2], id.m_Data[3], id.m_Data[4], id.m_Data[5],
        id.m_Data[6], id.m_Data[7], id.m_Data[8], id.m_Data[9], id.m_Data[10], id.m_Data[11],
        id.m_Data[12], id.m_Data[13], id.m_Data[14], id.m_Data[15]);
    nn::nex::String string(text);
    Unk_23a2a90 argument;
    argument.field_c = a1;
    argument.field_10 = string;
    if (Unk_15a1d30(self->field_8, context, reinterpret_cast<const Unk_15a2850&>(argument),
                    self->field_50)) {
        self->field_10 = context;
        if (Unk_23a2ad0* callback = new Unk_23a2ad0(self, &Unk_6a9270::Unk_6aa3b0, context)) {
            Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(context), 2);
            context->Unk_15ca0c0(callback, false, true);
        }
        return true;
    }
    if (Unk_6a9270_Listener* listener = self->GetListener()) {
        const u32 error = Unk_6a6130_call();
        listener->vf5(Unk_6aa010_Failure(), error);
    }
    self->field_28 = false;
    self->field_10 = nullptr;
    if (context != nullptr)
        context->vf1();
    return false;
}

// 0x71006aa3b0
void Unk_6a9270::Unk_6aa3b0(nn::nex::CallContext* context) {
    field_28 = false;
    field_10 = nullptr;
    switch (context->field_14) {
        case 4:
            if (Unk_6a9270_Listener* listener = GetListener())
                listener->vf6();
            return;
        case 3: {
            Unk_15bbc10 result = context->field_58;
            if (Unk_6a9270_Listener* listener = GetListener())
                listener->vf5(result, Unk_6a6120_call(&result));
            return;
        }
        default:
            if (Unk_6a9270_Listener* listener = GetListener())
                listener->vf4(field_50 != nullptr && field_50->field_9);
            return;
    }
}
