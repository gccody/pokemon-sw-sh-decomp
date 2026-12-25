// Scope: common
// The rendez-vous client's login and logout events: an operation made on first
// use, with the core's critical section held.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/RootObject.h>
#include <types.h>

namespace nn {
namespace nex {

// N2nn3nex9OperationE
class Operation : public RootObject {
public:
    // 0x71015ce690
    Operation(u32 type);

    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Operation, 0x20);

// N2nn3nex19RendezVousOperationE
class RendezVousOperation : public Operation {
public:
    explicit RendezVousOperation(void* client) : Operation(0), field_20(client) {}

    void* field_20;
};
PKMN_SIZE_ASSERT(RendezVousOperation, 0x28);

// N2nn3nex24RendezVousLoginOperationE
class RendezVousLoginOperation : public RendezVousOperation {
public:
    explicit RendezVousLoginOperation(void* client) : RendezVousOperation(client) {}
    virtual ~RendezVousLoginOperation();
};

// N2nn3nex25RendezVousLogoutOperationE
class RendezVousLogoutOperation : public RendezVousOperation {
public:
    explicit RendezVousLogoutOperation(void* client) : RendezVousOperation(client) {}
    virtual ~RendezVousLogoutOperation();
};

}  // namespace nex
}  // namespace nn

struct Unk_163ee90_Self {
    u8 _0[0x118];
    nn::nex::RendezVousLoginOperation* field_118;
    nn::nex::RendezVousLogoutOperation* field_120;
};
PKMN_OFFSET_ASSERT(Unk_163ee90_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_163ee90_Self, field_120, 0x120);

namespace nn {
namespace nex {
class CallContext {
public:
    void Unk_15ca030(void* function, void* const& argument, bool last);
};
}  // namespace nex
}  // namespace nn
void Unk_163fab0() __attribute__((visibility("hidden")));

// 0x710163f9c0
void Unk_163f9c0(void*, void* call, u64 operation) {
    static_cast<nn::nex::CallContext*>(call)->Unk_15ca030(
        reinterpret_cast<void*>(&Unk_163fab0), reinterpret_cast<void*>(operation), false);
    Unk_ScopedCoreLock lock;
}

// 0x710163ee90
void Unk_163ee90(void* a0, void* call) {
    auto* self = static_cast<Unk_163ee90_Self*>(a0);
    if (self->field_120 == nullptr) {
        Unk_ScopedCoreLock lock;
        if (self->field_120 == nullptr) {
            self->field_120 = new nn::nex::RendezVousLogoutOperation(self);
        }
    }
    Unk_163f9c0(self, call, reinterpret_cast<u64>(self->field_120));
}

// 0x710163f8a0
void Unk_163f8a0(void* a0, void* call) {
    auto* self = static_cast<Unk_163ee90_Self*>(a0);
    if (self->field_118 == nullptr) {
        Unk_ScopedCoreLock lock;
        if (self->field_118 == nullptr) {
            self->field_118 = new nn::nex::RendezVousLoginOperation(self);
        }
    }
    Unk_163f9c0(self, call, reinterpret_cast<u64>(self->field_118));
}
