// Scope: common
//
// Starts a NEX call with a time limit and has its owner told when it is done.
// Placeholder names.
#include <types.h>
#include <new>

struct Unk_15caa30;
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;

// A nex result.
struct Unk_15bbc10 {
    s32 field_0;
    u32 field_4;
    u64 field_8[2];

    Unk_15bbc10(const Unk_15bbc10& other);
    operator Unk_Truth() const { return field_0 >= 0 ? &Unk_SafeBool::Unk_6a5220 : nullptr; }
};
struct Unk_Time {
    u64 field_0;

    Unk_Time(const Unk_Time& other) : field_0(other.field_0) {}
};
Unk_Time Unk_15bead0(u32 timeout);
Unk_15bbc10 Unk_163e130(void* a0);
void* Unk_15b9340(u64 size);
void Unk_15b9390(void* p);
void Unk_15caa30_set(Unk_15caa30* self, u32 value);
void Unk_6a4ec0(void* a0, void* a1);

namespace nn {
namespace nex {
class RefCountedObject;
class CallContext {
public:
    void Unk_15ca0c0(void* argument, bool a2, bool last);
};
class ProtocolCallContext {
public:
    explicit ProtocolCallContext(RefCountedObject* arg);
    virtual ~ProtocolCallContext();

    u8 _8[0x80];
    Unk_Time field_88;
    u8 _90[0x30];
};
PKMN_SIZE_ASSERT(ProtocolCallContext, 0xc0);
PKMN_OFFSET_ASSERT(ProtocolCallContext, field_88, 0x88);
}  // namespace nex
}  // namespace nn

bool Unk_159aeb0(void* a0, nn::nex::ProtocolCallContext* context);

struct Unk_23a2680 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();

    Unk_23a2680(void* owner, void (*function)(void*, void*), nn::nex::ProtocolCallContext* context)
        : field_8(owner), field_10(function), field_18(0), field_20(context) {}
    static void* operator new(size_t size) noexcept { return Unk_15b9340(size); }

    void* field_8;
    void (*field_10)(void*, void*);
    u64 field_18;
    nn::nex::ProtocolCallContext* field_20;
};

struct Unk_6a42c0 {
    u8 _0[0x90];
    bool field_90;
    u8 _91[2];
    bool field_93;
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6a42c0, field_b0, 0xb0);

// 0x71006a4d60
bool Unk_6a4d60(Unk_6a42c0* self, u32 timeout) {
    if (self->field_b0 == nullptr || !Unk_163e130(self->field_b0))
        return false;
    if (!self->field_90 || self->field_93)
        return false;
    self->field_98 = nullptr;
    self->field_93 = true;
    void* memory = Unk_15b9340(sizeof(nn::nex::ProtocolCallContext));
    nn::nex::ProtocolCallContext* context = nullptr;
    if (memory != nullptr) {
        context = new (memory) nn::nex::ProtocolCallContext(nullptr);
        context->field_88 = Unk_15bead0(timeout);
    }
    if (!Unk_159aeb0(self->field_b0, context)) {
        self->field_98 = nullptr;
        self->field_93 = false;
        context->~ProtocolCallContext();
        Unk_15b9390(memory);
        return false;
    }
    self->field_98 = memory;
    Unk_23a2680* callback = new Unk_23a2680(self, Unk_6a4ec0, context);
    if (callback != nullptr) {
        Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(context), 2);
        reinterpret_cast<nn::nex::CallContext*>(context)->Unk_15ca0c0(callback, false, true);
    }
    return true;
}
