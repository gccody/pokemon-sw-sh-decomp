// Scope: common
// Two NEX calls gflnet3's object behind the global 0x7102778bf8 starts, a
// login and a logout by their listeners. Placeholder names.
#include <types.h>
#include <new>

#include "unsorted/net_request/Unk_10a5510.h"

// NEX's result code.
struct Unk_15bbc10;
void Unk_15bbc30(Unk_15bbc10*, const bool&);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32& code);
    // 0x71015bbc30: a success or a failure
    explicit Unk_15bbc10(const bool& succeeded) { Unk_15bbc30(this, succeeded); }

    bool operator==(const Unk_15bbc10& other) const { return m_code == other.m_code; }

    u32 m_code;
    const char* m_file;
    u32 m_line;
};
PKMN_SIZE_ASSERT(Unk_15bbc10, 0x18);
u32 Unk_15bbd30(const Unk_15bbc10* result);
u32 Unk_6a6120_call(void* result);

struct Unk_15caa30;
void Unk_15caa30_set(Unk_15caa30* self, u32 value);
void Unk_6a4730(void* a0, void* a1);
void Unk_6a4ad0(void* a0, void* a1);

namespace nn {
namespace nifm {
bool IsNetworkAvailable();
}  // namespace nifm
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

    u8 _8[0xb8];
};
PKMN_SIZE_ASSERT(ProtocolCallContext, 0xc0);
}  // namespace nex
}  // namespace nn
Unk_15bbc10 Unk_159ad00(void*, nn::nex::ProtocolCallContext*, u32, void*, void*, void*, u32);
Unk_15bbc10 Unk_159ae30(void*, nn::nex::ProtocolCallContext*);
void Unk_15a0eb0(const nn::nex::String& text);
void Unk_15a1030();

// The calling thread's instance of NEX's core, as lib/nex/include/nn/nex/InstanceTable.h has it.
struct Unk_15cdab0_Self;
void Unk_15cdab0(Unk_15cdab0_Self* self, bool a1);
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);
u32* Unk_6a5230(void* key);
struct Unk_Instance {
    u8 _0[0x10];
    Unk_15cdab0_Self* m_holder;
};
PKMN_OFFSET_ASSERT(Unk_Instance, m_holder, 0x10);
struct Unk_InstanceEntry {
    u8 _0[0x20];
    Unk_Instance* m_instance;
};
PKMN_OFFSET_ASSERT(Unk_InstanceEntry, m_instance, 0x20);
struct Unk_27f3770_t {
    u8 _0[0x28];
    Unk_Instance* m_default;
    u8 _30[0x70];
    nn::nex::qVector<Unk_InstanceEntry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_t, m_default, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_t, m_threads, 0xa0);
extern Unk_27f3770_t Unk_27f3770;
extern bool Unk_27f3838;   // more than one instance
extern void* Unk_27f3830;  // the thread-local key of the instance index

inline Unk_Instance* GetInstance() {
    Unk_Instance** slot = &Unk_27f3770.m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(
                    "c:/projects/env/NintendoSDK/NintendoSDK/../NintendoSDK-Pia/../"
                    "NintendoSDK-NEX//Include\\OnlineCore/src/Core/InstanceTable.h",
                    71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->m_instance;
        }
    }
    return *slot;
}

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
PKMN_SIZE_ASSERT(Unk_23a2680, 0x28);

struct Unk_6a42c0_Flag {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a42c0_Flag, field_54, 0x54);
class Unk_6a42c0_Listener {
public:
    virtual void vf0(u64);
    virtual void vf1(const u32& code, u32 error);
    virtual void vf2();
    virtual void vf3(const Unk_15bbc10& result, u32 error);
};
struct Unk_6a42c0 {
    Unk_6a42c0_Listener* GetListener() const {
        if (field_118 != nullptr && __atomic_load_n(&field_118->field_54, __ATOMIC_ACQUIRE) != 0)
            return field_120;
        return nullptr;
    }

    u8 _0[0x90];
    bool field_90;
    bool field_91;
    bool field_92;
    bool field_93;
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x60];
    Unk_6a42c0_Flag* field_118;
    Unk_6a42c0_Listener* field_120;
};
PKMN_OFFSET_ASSERT(Unk_6a42c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a42c0, field_118, 0x118);

inline void Unk_Wait(Unk_6a42c0* self,
                     void (*function)(void*, void*),
                     nn::nex::ProtocolCallContext* context) {
    if (Unk_23a2680* callback = new Unk_23a2680(self, function, context)) {
        Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(context), 2);
        reinterpret_cast<nn::nex::CallContext*>(context)->Unk_15ca0c0(callback, false, true);
    }
}

// 0x71006a44e0
Unk_15bbc10 Unk_6a44e0(Unk_6a42c0* self, u32 a1, const void* a2, u64* a3, u8* a4, u32 timeout) {
    if (!self->field_90 || self->field_93)
        return Unk_15bbc10(false);
    self->field_93 = true;
    self->field_98 = nullptr;
    void* memory = Unk_15b9340(sizeof(nn::nex::ProtocolCallContext));
    nn::nex::ProtocolCallContext* context =
        memory != nullptr ? new (memory) nn::nex::ProtocolCallContext(nullptr) : nullptr;
    Unk_15bbc10 result =
        Unk_159ad00(self->field_b0, context, a1, const_cast<void*>(a2), a3, a4, timeout);
    if (result == Unk_15bbc10(0x10001u)) {
        Unk_15a0eb0(nn::nex::String(static_cast<const char*>(a2)));
        self->field_98 = memory;
        Unk_Wait(self, Unk_6a4730, context);
    } else {
        if (Unk_6a42c0_Listener* listener = self->GetListener()) {
            const u32 code = Unk_15bbd30(&result);
            listener->vf1(code, Unk_6a6120_call(&result));
        }
        self->field_98 = nullptr;
        self->field_93 = false;
        context->~ProtocolCallContext();
        Unk_15b9390(memory);
    }
    return result;
}

// 0x71006a4850
Unk_15bbc10 Unk_6a4850(Unk_6a42c0* self) {
    if (!self->field_90 || self->field_93)
        return Unk_15bbc10(false);
    self->field_93 = true;
    self->field_98 = nullptr;
    Unk_Instance* instance = GetInstance();
    if (instance != nullptr && instance->m_holder != nullptr) {
        Unk_15cdab0_Self* holder = instance->m_holder;
        if (!nn::nifm::IsNetworkAvailable())
            Unk_15cdab0(holder, true);
    }
    Unk_15a1030();
    self->field_91 = false;
    self->field_92 = false;
    if (self->field_b0 == nullptr) {
        if (Unk_6a42c0_Listener* listener = self->GetListener())
            listener->vf2();
        self->field_98 = nullptr;
        self->field_93 = false;
        return Unk_15bbc10(true);
    }
    void* memory = Unk_15b9340(sizeof(nn::nex::ProtocolCallContext));
    nn::nex::ProtocolCallContext* context =
        memory != nullptr ? new (memory) nn::nex::ProtocolCallContext(nullptr) : nullptr;
    Unk_15bbc10 result = Unk_159ae30(self->field_b0, context);
    if (result == Unk_15bbc10(0x10001u)) {
        self->field_98 = memory;
        Unk_Wait(self, Unk_6a4ad0, context);
    } else {
        if (Unk_6a42c0_Listener* listener = self->GetListener())
            listener->vf3(result, Unk_6a6120_call(&result));
        self->field_98 = nullptr;
        self->field_93 = false;
        context->~ProtocolCallContext();
        Unk_15b9390(memory);
    }
    return result;
}
