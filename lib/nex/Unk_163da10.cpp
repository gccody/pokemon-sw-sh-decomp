// Scope: common
// NEX 4.6.8: a client ends its connection before it's destroyed (Unk_2455740.h).
#include "Unk_2455740.h"

struct Unk_163f4c0_arg1;
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
// 0x71015ca5c0: waits for the call, at most that long (-1: until it's done).
u32 Unk_15ca5c0(void* context, u32 timeout);
void Unk_163f4c0_call(void*, const Unk_163f4c0_arg1* argument);
// 0x710163f4d0: starts the job that ends the connection.
bool Unk_163f4d0(u64 self);
void Unk_163de40();
void Unk_163df80();
void Unk_15d7e70();
void Unk_15cd920();

namespace nn {
namespace nex {
class CallContext {
public:
    void Unk_15ca030(void* function, void* const& argument, bool last);
};
}  // namespace nex
}  // namespace nn

// Ends the connection, after its own callback if it has one (inline; the name
// isn't the executable's).
inline void Unk_Disconnect(Unk_24555e8* self, Unk_244f928* call) {
    auto* context = reinterpret_cast<nn::nex::ProtocolCallContext*>(call);
    if (!Unk_15c5370(context)) {
        return;
    }
    self->field_b0 = context;
    if (self->m_callback.m_isSet) {
        Unk_15c9c60(&self->m_callbackContext);
        reinterpret_cast<nn::nex::CallContext*>(&self->m_callbackContext)
            ->Unk_15ca030(reinterpret_cast<void*>(&Unk_163f4c0_call), self, true);
        self->m_callback.m_function(&self->m_callbackContext, &self->m_callback.m_argument);
    } else {
        Unk_163f4d0(reinterpret_cast<u64>(self));
    }
}

// 0x710163da10
Unk_24555e8::~Unk_24555e8() {
    if (field_c0 != nullptr) {
        Unk_244f928 context;
        Unk_Disconnect(this, &context);
        Unk_15ca5c0(&context, 0xffffffff);
    }
    if (field_108 != nullptr) {
        field_108->Release();
    }
    if (m_connectJob != nullptr) {
        m_connectJob->Release();
    }
    if (field_100 != nullptr) {
        field_100->Release();
        field_100 = nullptr;
    }
    delete field_c8;
    field_c8 = nullptr;
    delete field_d0;
    field_d0 = nullptr;
    field_b0 = nullptr;
    if (field_118 != nullptr) {
        delete field_118;
        field_118 = nullptr;
    }
    if (field_120 != nullptr) {
        delete field_120;
        field_120 = nullptr;
    }
    Unk_163de40();
    Unk_163df80();
    Unk_15d7e70();
    Unk_15cd920();
}
