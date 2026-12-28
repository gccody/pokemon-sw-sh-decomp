// Scope: common
//
// The system that runs gflnet3's sync ping (Unk_240b028.h): making it, handing it what to send
// and the list to fill, and going through that list. Placeholder names: rename once the classes
// are known.
#include "unsorted/net_request/Unk_240b028.h"

#include <memory>
#include <utility>

namespace nn {
namespace time {
struct StandardSteadyClock {
    static s64 now();
};
}  // namespace time
}  // namespace nn

class Unk_240cad8;
template <>
Unk_240cad8* Unk_New::Create<Unk_240cad8>(Unk_239a418_Allocator* allocator);

// Destroys an object and gives its memory back to its allocator.
struct Unk_1049250_Deleter {
    template <class T>
    void operator()(T* p) const {
        Unk_239a418_Allocator* allocator = p->field_8;
        u64 arg1 = p->field_10;
        u64 arg2 = p->field_18;
        u64 arg3 = p->field_20;
        p->~T();
        allocator->vf3(arg1, arg2, arg3);
    }
};
extern std::unique_ptr<Unk_23a3db8, Unk_1049250_Deleter> Unk_27790f0;
void Unk_5cf9c0(Unk_7c20_Interface* self);
// The peer manager, as far as this needs it.
struct Unk_240b028_Peers_58 {
    u8 _0[0x420];
    Unk_239a418_Ref<Unk_239a418> field_420;
    Unk_239a4c0_Ref<Unk_23a3ec0> field_428;
};
PKMN_OFFSET_ASSERT(Unk_240b028_Peers_58, field_428, 0x428);
struct Unk_240b028_Peers {
    void Unk_SetSent(const Unk_239a418_Ref<Unk_239a418>& ref) {
        field_1e8 = ref;
        if (field_58 != nullptr)
            field_58->field_420 = ref;
    }
    void Unk_SetList(const Unk_239a4c0_Ref<Unk_23a3ec0>& ref) {
        field_1f0 = ref;
        if (field_58 != nullptr)
            field_58->field_428 = ref;
    }
    u8 _0[0x58];
    Unk_240b028_Peers_58* field_58;
    u8 _60[0x188];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    Unk_239a4c0_Ref<Unk_23a3ec0> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_240b028_Peers, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_240b028_Peers, field_1f0, 0x1f0);
extern Unk_240b028_Peers* Unk_24ba170;
extern void* Unk_24ba5b8;
struct Unk_6c1c70;
void Unk_6c1c70(struct Unk_6c1c70* self,
                const u8* arg1,
                const u8* arg2,
                const u8* arg3,
                const u8* arg4);
struct Unk_6c1cd0;
u8 Unk_6c1cd0_get(const Unk_6c1cd0* self);
struct Unk_6c2000;
u8* Unk_6c2000_getField2Ptr(Unk_6c2000* self);
struct Unk_6c2430;
u64 Unk_6c2430_call(Unk_6c2430* self);
Unk_6c2200_Header Unk_6c2200(const Unk_23a3d58_Base& data);
void Unk_6c2ba0_call(void* self);
void Unk_1062380(void*, void*);

// How many entries the list has room for, and the four parts of the id.
static const u64 Unk_1f2b338 = 50;
static const u8 Unk_1f2b340 = 0;
static const u8 Unk_1f2b341 = 0;
static const u8 Unk_1f2b342 = 0;
static const u8 Unk_1f2b343 = 0x17;

inline void Unk_240b028::Unk_ShareList() {
    if (Unk_27790f0)
        Unk_27790f0->Unk_6c3260(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_60));
    if (Unk_24ba170 != nullptr)
        Unk_24ba170->Unk_SetList(field_60);
}

// 0x7101049250
Unk_240b028::Unk_240b028()
    : field_50(std::move(Unk_239a418_Ref<Unk_239a418>(
          reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_240cad8>(field_8))))),
      field_60(Unk_New().Create<Unk_23a3ec0>(field_8, Unk_1f2b338)),
      field_70(false),
      field_71(false) {
    alignas(8) u16 id;  // the original gives it eight bytes of the stack
    Unk_6c1c70(reinterpret_cast<struct Unk_6c1c70*>(&id), &Unk_1f2b340, &Unk_1f2b341, &Unk_1f2b342,
               &Unk_1f2b343);
    const Unk_23a3db8_Config config = {0x10000, "BeaconCommunication", 30, 200, 500, 1000, 50};
    Unk_27790f0.reset(Unk_New().Create<Unk_23a3db8>(field_8, id, config));
    Unk_5cf9c0(reinterpret_cast<Unk_7c20_Interface*>(
        static_cast<Unk_23a3db8_Interface*>(Unk_27790f0.get())));
    Unk_10495b0();
    Unk_ShareList();
}

// 0x71010499c0
void Unk_240b028::Unk_10499c0() {
    if (Unk_23a3db8* ping = Unk_27790f0.get()) {
        Unk_10495b0();
        Unk_ShareList();
        ping->Unk_6c2cf0(field_8);
    }
}

// 0x71010495b0
void Unk_240b028::Unk_10495b0() {
    if (Unk_27790f0) {
        if (field_58.m_ptr != nullptr)
            Unk_27790f0->Unk_6c31e0(field_58);
        else
            Unk_27790f0->Unk_6c31e0(field_50);
    }
    if (Unk_24ba170 != nullptr) {
        if (field_58.m_ptr != nullptr)
            Unk_24ba170->Unk_SetSent(field_58);
        else
            Unk_24ba170->Unk_SetSent(field_50);
    }
}

// 0x71010496c0
void Unk_240b028::Unk_10496c0() {
    s64 now = nn::time::StandardSteadyClock::now();
    Unk_240b028_Optional<Unk_240b028_Id> id;
    if (Unk_27790f0)
        id = reinterpret_cast<const Unk_240b028_Id&>(Unk_27790f0->Unk_6c2b60());
    Unk_6c5640_List* list = field_60.m_ptr->Unk_6c57b0();
    bool any = false;
    for (auto& entry : *list) {
        any = true;
        if (id.m_has) {
            Unk_6c2200_Header header = Unk_6c2200(entry);
            Unk_240b028_Id other = *reinterpret_cast<const Unk_240b028_Id*>(
                Unk_6c2000_getField2Ptr(reinterpret_cast<Unk_6c2000*>(&header)));
            const Unk_6c1cd0* a = reinterpret_cast<const Unk_6c1cd0*>(&other);
            const Unk_6c1cd0* b = reinterpret_cast<const Unk_6c1cd0*>(&id.m_value);
            if (Unk_6c1cd0_get(a) != Unk_6c1cd0_get(b)) {
                field_70 = field_70 || Unk_6c1cd0_get(a) > Unk_6c1cd0_get(b);
                continue;
            }
        }
        const u8* data =
            reinterpret_cast<const u8*>(Unk_6c2430_call(reinterpret_cast<Unk_6c2430*>(&entry)));
        Unk_240b1a8 message(data, reinterpret_cast<const Unk_240b178_OptionalValue&>(
                                      static_cast<const Unk_23a3d58_OptionalValue&>(entry.vf3())));
        if (auto first = Unk_104b850(message)) {
            Unk_1062380(Unk_24ba5b8, const_cast<Unk_240caa8*>(&*first));
        } else if (auto second = Unk_104b950(message)) {
            if (field_68.m_ptr != nullptr)
                field_68.m_ptr->vf7(*second);
        }
    }
    if (Unk_27790f0)
        Unk_6c2ba0_call(Unk_27790f0.get());
    if (any)
        field_78 = now;
    field_71 = field_78.m_has ? now - field_78.m_value < 60 : false;
}
