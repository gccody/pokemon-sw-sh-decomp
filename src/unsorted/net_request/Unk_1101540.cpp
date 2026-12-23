// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: BackgroundTradeStart.
// Placeholder names: rename once the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_2418340 : public Unk_239a418 {
public:
    explicit Unk_2418340(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2418340, 0xe0);

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

// The request.
class Unk_24183f0 : public Unk_239a418 {
public:
    u64 field_60;
};

template <>
Unk_24183f0* Unk_New::Create<Unk_24183f0>(Unk_239a418_Allocator* allocator);

class Unk_24184a0;

class Unk_240be88;

#pragma GCC visibility push(hidden)
struct Unk_1103320;
struct Unk_1103320_arg1;
void Unk_1103320_call(const Unk_1103320*, Unk_1103320_arg1*);
struct Unk_11032d0;
void Unk_11032d0_call(Unk_11032d0*);
struct Unk_11032e0;
void Unk_11032e0_call(Unk_11032e0*);
struct Unk_1103340;
struct Unk_1103340_arg1;
void Unk_1103340_set(Unk_1103340*, Unk_1103340_arg1*);
struct Unk_1103370;
void Unk_11033c0_copy(const Unk_1103370*, Unk_1103370*);
struct Unk_1103350;
void Unk_1103350_call(Unk_1103350*);
void Unk_1103370_destroy(void* storage);
struct Unk_1103420;
struct Unk_1103420_arg1;
void Unk_1103420_set(Unk_1103420*, Unk_1103420_arg1*);
struct Unk_11034e0;
struct Unk_11034e0_arg1;
void Unk_11034e0_call(const Unk_11034e0*, Unk_11034e0_arg1*);
struct Unk_1103440;
void Unk_1103440_call(Unk_1103440*);
struct Unk_11034a0;
void Unk_11034a0_call(Unk_11034a0*);
struct Unk_1103500;
struct Unk_1103500_arg1;
void Unk_1103500_set(Unk_1103500*, Unk_1103500_arg1*);
#pragma GCC visibility pop

// 0x7101101540
bool Unk_1101540(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_68.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_Make<Unk_240da18>(allocator, done);
    Unk_239a418_Ref<Unk_2418340> onFailed = Unk_Make<Unk_2418340>(allocator, failed);
    Unk_239a418_Ref<Unk_24183f0> request(Unk_New().Create<Unk_24183f0>(allocator));
    request.m_ptr->field_60 = Unk_24ba668->field_b0;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestBackgroundTradeStart")
                                    .m_ptr->Unk_Add<Unk_24184a0>(Unk_HandleOf(request.m_ptr)))
                        ->Unk_Add<Unk_240be88>())
            ->Unk_OnDone(Unk_Bind(Unk_11032d0_call, Unk_11032e0_call, Unk_1103320_call,
                                  Unk_1103340_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_1103350_call, Unk_1103370_destroy, Unk_11033c0_copy,
                                    Unk_1103420_set, onFailed.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_1103440_call, Unk_11034a0_call, Unk_11034e0_call,
                                       Unk_1103500_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run68(Unk_AsOwner(task));
    return true;
}
