// Scope: common
// Two requests an object of gflnet3 makes through a client of NEX, with what
// each does when its call is done: the listeners are told of the results, of
// the failure or that it was cancelled. Placeholder names.
#include <types.h>
#include "unsorted/net_request/Unk_15b9340.h"

struct Unk_15bbc10 {
    s32 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_15bbc10, 0x18);
void Unk_15bbc30(Unk_15bbc10*, const bool&);

struct Unk_6a7920_Result : Unk_15bbc10 {
    Unk_6a7920_Result(const bool& succeeded) { Unk_15bbc30(this, succeeded); }
    Unk_6a7920_Result(const Unk_15bbc10& other) : Unk_15bbc10(other) {}

    void Unk_6a5220() const;
    typedef void (Unk_6a7920_Result::*Bool)() const;
    operator Bool() const { return field_0 >= 0 ? &Unk_6a7920_Result::Unk_6a5220 : nullptr; }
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
    Unk_15bbc10 GetResult() const { return field_58; }

    u8 _8[0xc];
    u32 field_14;  // its state: 3 when the call is done, 4 when it was cancelled
    u8 _18[0x40];
    Unk_15bbc10 field_58;
};
PKMN_OFFSET_ASSERT(CallContext, field_14, 0x14);
PKMN_OFFSET_ASSERT(CallContext, field_58, 0x58);
}  // namespace nex
}  // namespace nn
using nn::nex::CallContext;
using nn::nex::qVector;
CallContext* Unk_6a3f40(bool, u32);
void Unk_15caa30_set(Unk_15caa30*, u32);

struct Unk_6a7920_Element {
    virtual ~Unk_6a7920_Element();

    u8 _8[0x20];
};
PKMN_SIZE_ASSERT(Unk_6a7920_Element, 0x28);
typedef qVector<Unk_15bbc10> Unk_6a7920_Results;
typedef qVector<Unk_6a7920_Element> Unk_6a7920_Elements;

class Unk_6a7920_Client {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual bool vf28(CallContext* context,
                      const qVector<u64>& ids,
                      u32,
                      Unk_6a7920_Results* results);
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual bool vf59(CallContext* context,
                      u64 value,
                      qVector<u16> list,
                      Unk_6a7920_Elements* elements,
                      Unk_6a7920_Results* results);
};
class Unk_6a7920_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(Unk_6a7920_Results* results);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Unk_6a7920_Elements* elements, Unk_6a7920_Results* results);
    virtual void vf12(const Unk_15bbc10& result, u32 error);
    virtual void vf13();
};

struct Unk_6a7920_Self {
    void Unk_6a7ac0(CallContext* context);
    void Unk_6a7f90(CallContext* context);
    void Fail(const Unk_15bbc10& result, u32 error) {
        if (field_28 != nullptr)
            field_28->vf12(result, error);
        if (field_30 != nullptr)
            field_30->vf12(result, error);
        if (field_38 != nullptr)
            field_38->vf12(result, error);
        if (field_40 != nullptr)
            field_40->vf12(result, error);
    }
    void Done(Unk_6a7920_Results* const& results) {
        if (field_28 != nullptr)
            field_28->vf7(results);
        if (field_30 != nullptr)
            field_30->vf7(results);
        if (field_38 != nullptr)
            field_38->vf7(results);
        if (field_40 != nullptr)
            field_40->vf7(results);
    }
    void Cancel() {
        if (field_28 != nullptr)
            field_28->vf13();
        if (field_30 != nullptr)
            field_30->vf13();
        if (field_38 != nullptr)
            field_38->vf13();
        if (field_40 != nullptr)
            field_40->vf13();
    }

    u64 field_0;
    bool field_8;
    bool field_9;  // a request is running
    u64 field_10;
    Unk_6a7920_Client* field_18;
    CallContext* field_20;
    Unk_6a7920_Listener* field_28;
    Unk_6a7920_Listener* field_30;
    Unk_6a7920_Listener* field_38;
    Unk_6a7920_Listener* field_40;
    u8 _48[0x10];
    Unk_6a7920_Results* field_58;
    u8 _60[0x20];
    Unk_6a7920_Elements* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6a7920_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6a7920_Self, field_80, 0x80);

class Unk_23a2870 {
public:
    typedef void (Unk_6a7920_Self::*Method)(CallContext* context);
    static void* operator new(size_t size) noexcept { return Unk_15b9340(size); }
    Unk_23a2870(Unk_6a7920_Self* self, Method method, CallContext* context)
        : field_8(self), field_10(method), field_20(context) {}
    virtual ~Unk_23a2870();
    virtual void vf2();
    virtual void vf3();

    Unk_6a7920_Self* field_8;
    Method field_10;
    CallContext* field_20;
};
PKMN_SIZE_ASSERT(Unk_23a2870, 0x28);

inline bool Unk_Wait(Unk_6a7920_Self* self, CallContext* context, Unk_23a2870::Method method) {
    self->field_20 = context;
    if (Unk_23a2870* callback = new Unk_23a2870(self, method, context)) {
        Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(context), 2);
        context->Unk_15ca0c0(callback, false, true);
    }
    return true;
}
inline bool Unk_NotCalled(Unk_6a7920_Self* self, CallContext* context) {
    const u32 error = Unk_6a6130_call();
    self->Fail(Unk_6a7920_Result(false), error);
    self->field_9 = false;
    self->field_20 = nullptr;
    if (context != nullptr)
        context->vf1();
    return false;
}

// NON_MATCHING: the object and the call's context are in each other's registers
// 0x71006a7920
bool Unk_6a7920(u64 a0, const qVector<u64>& ids) {
    Unk_6a7920_Self* self = reinterpret_cast<Unk_6a7920_Self*>(a0);
    if (self->field_9 || !self->field_8)
        return false;
    self->field_9 = true;
    self->field_20 = nullptr;
    self->field_58->clear();
    CallContext* context = Unk_6a3f40(true, 60000);
    if (self->field_18->vf28(context, ids, 0, self->field_58))
        return Unk_Wait(self, context, &Unk_6a7920_Self::Unk_6a7ac0);
    return Unk_NotCalled(self, context);
}

// 0x71006a7ac0
void Unk_6a7920_Self::Unk_6a7ac0(CallContext* context) {
    field_9 = false;
    field_20 = nullptr;
    switch (context->field_14) {
        case 4:
            Cancel();
            return;
        case 3:
            if (field_58->size() == 0)
                field_58->push_back(context->GetResult());
            break;
    }
    Done(field_58);
}

// 0x71006a7cf0
bool Unk_6a7cf0(u64 a0, const u64& value, const qVector<u16>& list) {
    Unk_6a7920_Self* self = reinterpret_cast<Unk_6a7920_Self*>(a0);
    if (self->field_9 || !self->field_8)
        return false;
    self->field_9 = true;
    self->field_20 = nullptr;
    self->field_80->clear();
    self->field_58->clear();
    CallContext* context = Unk_6a3f40(true, 60000);
    if (self->field_18->vf59(context, value, list, self->field_80, self->field_58))
        return Unk_Wait(self, context, &Unk_6a7920_Self::Unk_6a7f90);
    return Unk_NotCalled(self, context);
}

// 0x71006a7f90
void Unk_6a7920_Self::Unk_6a7f90(CallContext* context) {
    field_9 = false;
    field_20 = nullptr;
    switch (context->field_14) {
        case 4:
            Cancel();
            return;
        case 3:
            if (field_58->size() == 0)
                field_58->push_back(context->GetResult());
            break;
    }
    Unk_6a7920_Result result = context->GetResult();
    if (result) {
        if (field_28 != nullptr)
            field_28->vf11(field_80, field_58);
        if (field_30 != nullptr)
            field_30->vf11(field_80, field_58);
        if (field_38 != nullptr)
            field_38->vf11(field_80, field_58);
        if (field_40 != nullptr)
            field_40->vf11(field_80, field_58);
    } else {
        Fail(result, Unk_6a6120_call(&result));
    }
}
