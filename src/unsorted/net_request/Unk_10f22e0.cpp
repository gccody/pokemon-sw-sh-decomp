// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: PokemonValidation.
// Placeholder names: rename once the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_2417710 : public Unk_239a418 {
public:
    explicit Unk_2417710(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2417710, 0xe0);

class Unk_2413be8 : public Unk_239a418 {
public:
    explicit Unk_2413be8(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2413be8, 0xe0);

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

struct Unk_10f4660_Self;
Unk_10f4660_Self* Unk_10f4660(void* self, void* arg1);

// The request.
class Unk_24177c0 : public Unk_239a418 {
public:
    u8 field_60[1];
};

template <>
Unk_24177c0* Unk_New::Create<Unk_24177c0>(Unk_239a418_Allocator* allocator);

class Unk_2412328;

class Unk_2417870;

class Unk_240e0f0;

#pragma GCC visibility push(hidden)
struct Unk_10f4340;
void Unk_10f4390_copy(const Unk_10f4340*, Unk_10f4340*);
void Unk_10f42f0(void*);
void Unk_10f4340_destroy(void* storage);
struct Unk_10f43f0;
struct Unk_10f43f0_arg1;
void Unk_10f43f0_set(Unk_10f43f0*, Unk_10f43f0_arg1*);
struct Unk_10f4440;
void Unk_10f4490_copy(const Unk_10f4440*, Unk_10f4440*);
void Unk_10f4410(void*);
void Unk_10f4440_destroy(void* storage);
struct Unk_10f44f0;
struct Unk_10f44f0_arg1;
void Unk_10f44f0_set(Unk_10f44f0*, Unk_10f44f0_arg1*);
struct Unk_10f45b0;
struct Unk_10f45b0_arg1;
void Unk_10f45b0_call(const Unk_10f45b0*, Unk_10f45b0_arg1*);
struct Unk_10f4510;
void Unk_10f4510_call(Unk_10f4510*);
struct Unk_10f4570;
void Unk_10f4570_call(Unk_10f4570*);
struct Unk_10f45d0;
struct Unk_10f45d0_arg1;
void Unk_10f45d0_set(Unk_10f45d0*, Unk_10f45d0_arg1*);
#pragma GCC visibility pop

// 0x71010f22e0
bool Unk_10f22e0(void* arg0, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2417710> onDone = Unk_Make<Unk_2417710>(allocator, done);
    Unk_239a418_Ref<Unk_2413be8> onFailed = Unk_Make<Unk_2413be8>(allocator, failed);
    Unk_239a418_Ref<Unk_24177c0> request(Unk_New().Create<Unk_24177c0>(allocator));
    Unk_10f4660(request.m_ptr->field_60, arg0);
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(
                Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestPokemonValidation")
                                .m_ptr->Unk_Add<Unk_2412328>())
                    ->Unk_Add<Unk_2417870>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10f42f0, Unk_10f4340_destroy, Unk_10f4390_copy,
                                  Unk_10f43f0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10f4410, Unk_10f4440_destroy, Unk_10f4490_copy,
                                    Unk_10f44f0_set, onFailed.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10f4510_call, Unk_10f4570_call, Unk_10f45b0_call,
                                       Unk_10f45d0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
