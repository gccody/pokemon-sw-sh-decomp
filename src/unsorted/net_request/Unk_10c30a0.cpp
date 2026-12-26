// Scope: common
//
// A net_request step base and the step on it that waits on a context of nn::account's. Placeholder
// names (classes after their vtables): rename them once the classes are known.
// claims Unk_2413718
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "nn/account.h"
#include "unsorted/net_request/Unk_109fbe0.h"

// A request step base (vtable 0x7102413718).
class Unk_2413718 {
public:
    virtual ~Unk_2413718();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109fbe0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_109fbe0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
static_assert(sizeof(Unk_2413718) == 0x30, "Unk_2413718");
PKMN_OFFSET_ASSERT(Unk_2413718, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2413718, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2413718, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2413718, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2413718, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2413718, field_28, 0x28);

// 0x71010c3200 (D2), 0x71010c3260 (D0, a trap: the class is abstract)
Unk_2413718::~Unk_2413718() = default;

// What the interface's slot 1 is handed: a value that may not be there.
struct Unk_2413298_Error {
    Unk_2413298_Error() : field_0(false) {}
    ~Unk_2413298_Error() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    u32 field_4;
    u32 field_8;
};

// An interface without data (vtable 0x71024132a8).
class Unk_2413298 {
public:
    virtual void vf0();
    virtual void vf1(const Unk_2413298_Error& error);
    virtual void vf2();
};

// vtable 0x71024136b8: the request that has a context of nn::account's (its vf3 is in
// src/unsorted/virtual/Unk_10c3070.cpp).
class Unk_24136a8 : public Unk_2413718 {
public:
    ~Unk_24136a8() override;
    bool vf2() override;  // 0x71010c2e80
    u32 vf3() override;
    Unk_109fbe0_Callable* vf11() override;  // 0x71010c3030

    // The object the weak reference has, or this one's own.
    Unk_2413298* Unk_Listener() {
        Unk_2413298* listener = nullptr;
        if (field_18.m_ptr != nullptr && field_18.m_ptr->field_54.load() != 0)
            listener = reinterpret_cast<Unk_2413298*>(field_20);
        return listener != nullptr ? listener : &field_30;
    }

    Unk_2413298 field_30;
    nn::account::AsyncNetworkServiceLicenseInfoContext field_38;
};
PKMN_OFFSET_ASSERT(Unk_24136a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24136a8, field_38, 0x38);

// The request (src/unsorted/net_request/Unk_10ba370.cpp).
class Unk_24130e8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24130e8, field_60, 0x60);
extern template Unk_239a418_Ref<Unk_24130e8> Unk_Lock<Unk_24130e8>(Unk_239a418_Handle*);

struct Unk_6a0d90_Info {
    u8 _0[0x18];
    nn::account::UserHandle field_18;
};
Unk_6a0d90_Info* Unk_6a0d90();

// 0x71010c2e80
// NON_MATCHING: the original takes the context's address again after the call before, and `done`
// has a place of its own on the stack. The rest is the same.
bool Unk_24136a8::vf2() {
    Unk_2413298* listener = Unk_Listener();
    const u32 step = field_14;
    Unk_239a418_Ref<Unk_24130e8> request = field_28.m_ptr != nullptr
                                               ? Unk_Lock<Unk_24130e8>(field_28.m_ptr)
                                               : Unk_239a418_Ref<Unk_24130e8>();
    switch (step) {
        case 0: {
            request.m_ptr->field_60 = 1;
            if (nn::account::LoadNetworkServiceLicenseInfoAsync(&field_38,
                                                                Unk_6a0d90()->field_18) != 0)
                field_14 = 3;
            else
                field_14 = 1;
            break;
        }
        case 1: {
            bool done = false;
            field_38.HasDone(&done);
            if (done) {
                switch (field_38.GetNetworkServiceLicenseKind()) {
                    case 0:
                        request.m_ptr->field_60 = 1;
                        break;
                    case 1:
                        request.m_ptr->field_60 = 0;
                        break;
                }
                field_14 = 2;
            }
            break;
        }
        case 2:
            listener->vf0();
            return true;
        case 3:
            listener->vf1(Unk_2413298_Error());
            return true;
    }
    return false;
}

// 0x71010c30a0 (D2), 0x71010c3110 (D0)
Unk_24136a8::~Unk_24136a8() = default;

// 0x71010c3180
void Unk_2413718::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010c3270
Unk_109fbe0_Callable* Unk_2413718::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
