// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: SerialAuth,
// SyncDelivery. Placeholder names: rename once the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_2413b38 : public Unk_239a418 {
public:
    explicit Unk_2413b38(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2413b38, 0xe0);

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

struct Unk_10c5830_Data {
    Unk_6ce3d0_Word field_0;
    u64 field_8;
    u64 field_10;
    u16 field_18;
    u8 field_1a;
};

// The request.
class Unk_2413c98 : public Unk_239a418 {
public:
    Unk_10c5830_Data field_60;
};

void* Unk_10c74a0(void* factory, void* allocator);

class Unk_2412328;

class Unk_2413d48;

class Unk_240e0f0;

class Unk_2413e70 : public Unk_239a418 {
public:
    explicit Unk_2413e70(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2413e70, 0xe0);

struct Unk_10c6210_Data {
    Unk_6ce3d0_Word field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
};

// The request.
class Unk_2413f20 : public Unk_239a418 {
public:
    Unk_10c6210_Data field_60;
};

void* Unk_10c8c30(void* factory, void* allocator);

class Unk_2413fd0;

#pragma GCC visibility push(hidden)
struct Unk_10c8510;
void Unk_10c8560_copy(const Unk_10c8510*, Unk_10c8510*);
void Unk_10c84d0(void*);
void Unk_10c8510_destroy(void* storage);
struct Unk_10c85c0;
struct Unk_10c85c0_arg1;
void Unk_10c85c0_set(Unk_10c85c0*, Unk_10c85c0_arg1*);
struct Unk_10c8620;
void Unk_10c8670_copy(const Unk_10c8620*, Unk_10c8620*);
void Unk_10c85e0(void*);
void Unk_10c8620_destroy(void* storage);
struct Unk_10c86d0;
struct Unk_10c86d0_arg1;
void Unk_10c86d0_set(Unk_10c86d0*, Unk_10c86d0_arg1*);
struct Unk_10c8790;
struct Unk_10c8790_arg1;
void Unk_10c8790_call(const Unk_10c8790*, Unk_10c8790_arg1*);
struct Unk_10c86f0;
void Unk_10c86f0_call(Unk_10c86f0*);
struct Unk_10c8750;
void Unk_10c8750_call(Unk_10c8750*);
struct Unk_10c87b0;
struct Unk_10c87b0_arg1;
void Unk_10c87b0_set(Unk_10c87b0*, Unk_10c87b0_arg1*);
struct Unk_10c9fd0;
void Unk_10ca020_copy(const Unk_10c9fd0*, Unk_10c9fd0*);
void Unk_10c9fb0(void*);
void Unk_10c9fd0_destroy(void* storage);
struct Unk_10ca080;
struct Unk_10ca080_arg1;
void Unk_10ca080_set(Unk_10ca080*, Unk_10ca080_arg1*);
struct Unk_10ca0f0;
struct Unk_10ca0f0_arg1;
void Unk_10ca0f0_call(const Unk_10ca0f0*, Unk_10ca0f0_arg1*);
struct Unk_10ca0a0;
void Unk_10ca0a0_call(Unk_10ca0a0*);
struct Unk_10ca0b0;
void Unk_10ca0b0_call(Unk_10ca0b0*);
struct Unk_10ca110;
struct Unk_10ca110_arg1;
void Unk_10ca110_set(Unk_10ca110*, Unk_10ca110_arg1*);
struct Unk_10ca1c0;
struct Unk_10ca1c0_arg1;
void Unk_10ca1c0_call(const Unk_10ca1c0*, Unk_10ca1c0_arg1*);
struct Unk_10ca120;
void Unk_10ca120_call(Unk_10ca120*);
struct Unk_10ca180;
void Unk_10ca180_call(Unk_10ca180*);
struct Unk_10ca1e0;
struct Unk_10ca1e0_arg1;
void Unk_10ca1e0_set(Unk_10ca1e0*, Unk_10ca1e0_arg1*);
#pragma GCC visibility pop

// 0x71010c5830
bool Unk_10c5830(const Unk_10c5830_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2413b38> onDone = Unk_Make<Unk_2413b38>(allocator, done);
    Unk_239a418_Ref<Unk_2413be8> onFailed = Unk_Make<Unk_2413be8>(allocator, failed);
    Unk_239a418_Ref<Unk_2413c98> request(Unk_CreateWith<Unk_2413c98>(Unk_10c74a0, allocator));
    request.m_ptr->field_60 = data;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestSerialAuth")
                                        .m_ptr->Unk_Add<Unk_2412328>())
                            ->Unk_Add<Unk_2413d48>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10c84d0, Unk_10c8510_destroy, Unk_10c8560_copy,
                                  Unk_10c85c0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10c85e0, Unk_10c8620_destroy, Unk_10c8670_copy,
                                    Unk_10c86d0_set, onFailed.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10c86f0_call, Unk_10c8750_call, Unk_10c8790_call,
                                       Unk_10c87b0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010c6210
bool Unk_10c6210(const Unk_10c6210_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2413e70> onDone = Unk_Make<Unk_2413e70>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_Make<Unk_240da18>(allocator, failed);
    Unk_239a418_Ref<Unk_2413f20> request(Unk_CreateWith<Unk_2413f20>(Unk_10c8c30, allocator));
    request.m_ptr->field_60 = data;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestSyncDelivery")
                            .m_ptr->Unk_Add<Unk_2413fd0>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10c9fb0, Unk_10c9fd0_destroy, Unk_10ca020_copy,
                                  Unk_10ca080_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10ca0a0_call, Unk_10ca0b0_call, Unk_10ca0f0_call,
                                    Unk_10ca110_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10ca120_call, Unk_10ca180_call, Unk_10ca1c0_call,
                                       Unk_10ca1e0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
