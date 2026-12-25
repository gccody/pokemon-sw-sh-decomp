// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: SearchRegulation,
// DownloadRegulation. Placeholder names: rename once the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"

class Unk_2414ba0 : public Unk_239a418 {
public:
    explicit Unk_2414ba0(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2414ba0, 0xe0);

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

struct Unk_10d3bd0_Data {
    u64 field_0[6];
};

// The request.
class Unk_2414c50 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    Unk_10d3bd0_Data field_68;
};

template <>
Unk_2414c50* Unk_New::Create<Unk_2414c50>(Unk_239a418_Allocator* allocator);

class Unk_2414d00;

class Unk_240e0f0;

class Unk_2414e28 : public Unk_239a418 {
public:
    explicit Unk_2414e28(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2414e28, 0xe0);

class Unk_2414ed8 : public Unk_239a418 {
public:
    explicit Unk_2414ed8(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2414ed8, 0xe0);

class Unk_2415038 : public Unk_1050c60_Owner {};
template <>
Unk_2415038* Unk_New::Create<Unk_2415038, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

struct Unk_10d4570_Arg;

// The request.
class Unk_2414f88 : public Unk_239a418 {
public:
    Unk_10d4570_Arg* field_60;
    u32 field_68;
    u32 field_6c;
};

template <>
Unk_2414f88* Unk_New::Create<Unk_2414f88>(Unk_239a418_Allocator* allocator);

class Unk_2415100;

class Unk_2415228;

#pragma GCC visibility push(hidden)
struct Unk_10d68e0;
void Unk_10d6930_copy(const Unk_10d68e0*, Unk_10d68e0*);
void Unk_10d68c0(void*);
void Unk_10d68e0_destroy(void* storage);
struct Unk_10d6990;
struct Unk_10d6990_arg1;
void Unk_10d6990_set(Unk_10d6990*, Unk_10d6990_arg1*);
struct Unk_10d6a00;
struct Unk_10d6a00_arg1;
void Unk_10d6a00_call(const Unk_10d6a00*, Unk_10d6a00_arg1*);
struct Unk_10d69b0;
void Unk_10d69b0_call(Unk_10d69b0*);
struct Unk_10d69c0;
void Unk_10d69c0_call(Unk_10d69c0*);
struct Unk_10d6a20;
struct Unk_10d6a20_arg1;
void Unk_10d6a20_set(Unk_10d6a20*, Unk_10d6a20_arg1*);
struct Unk_10d6ad0;
struct Unk_10d6ad0_arg1;
void Unk_10d6ad0_call(const Unk_10d6ad0*, Unk_10d6ad0_arg1*);
struct Unk_10d6a30;
void Unk_10d6a30_call(Unk_10d6a30*);
struct Unk_10d6a90;
void Unk_10d6a90_call(Unk_10d6a90*);
struct Unk_10d6af0;
struct Unk_10d6af0_arg1;
void Unk_10d6af0_set(Unk_10d6af0*, Unk_10d6af0_arg1*);
struct Unk_10d9800;
void Unk_10d9850_copy(const Unk_10d9800*, Unk_10d9800*);
void Unk_10d97b0(void*);
void Unk_10d9800_destroy(void* storage);
struct Unk_10d98b0;
struct Unk_10d98b0_arg1;
void Unk_10d98b0_set(Unk_10d98b0*, Unk_10d98b0_arg1*);
struct Unk_10d9950;
struct Unk_10d9950_arg1;
void Unk_10d9950_call(const Unk_10d9950*, Unk_10d9950_arg1*);
struct Unk_10d98d0;
struct Unk_10d98d0_arg1;
void Unk_10d98d0_call(Unk_10d98d0*, Unk_10d98d0_arg1*);
struct Unk_10d9910;
void Unk_10d9910_call(Unk_10d9910*);
struct Unk_10d9970;
struct Unk_10d9970_arg1;
void Unk_10d9970_set(Unk_10d9970*, Unk_10d9970_arg1*);
struct Unk_10d9a20;
struct Unk_10d9a20_arg1;
void Unk_10d9a20_call(const Unk_10d9a20*, Unk_10d9a20_arg1*);
struct Unk_10d9980;
void Unk_10d9980_call(Unk_10d9980*);
struct Unk_10d99e0;
void Unk_10d99e0_call(Unk_10d99e0*);
struct Unk_10d9a40;
struct Unk_10d9a40_arg1;
void Unk_10d9a40_set(Unk_10d9a40*, Unk_10d9a40_arg1*);
#pragma GCC visibility pop

// 0x71010d3bd0
bool Unk_10d3bd0(const Unk_10d3bd0_Data& data,
                 const Unk_b1c660_Callable<void(const void*)>& done,
                 const Unk_b1c660_Callable<void()>& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2414ba0> onDone =
        Unk_Make<Unk_2414ba0>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(done));
    Unk_239a418_Ref<Unk_240da18> onFailed =
        Unk_Make<Unk_240da18>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(failed));
    Unk_239a418_Ref<Unk_2414c50> request(Unk_New().Create<Unk_2414c50>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = data;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestSearchRegulation")
                            .m_ptr->Unk_Add<Unk_2414d00>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10d68c0, Unk_10d68e0_destroy, Unk_10d6930_copy,
                                  Unk_10d6990_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10d69b0_call, Unk_10d69c0_call, Unk_10d6a00_call,
                                    Unk_10d6a20_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10d6a30_call, Unk_10d6a90_call, Unk_10d6ad0_call,
                                       Unk_10d6af0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010d4570
bool Unk_10d4570(u32 arg0,
                 u32 arg1,
                 Unk_10d4570_Arg* arg2,
                 const Unk_b1c660_Callable<void(const void*, u64, u32)>& done,
                 const Unk_b1c660_Callable<void(u32)>& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2414e28> onDone =
        Unk_Make<Unk_2414e28>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(done));
    Unk_239a418_Ref<Unk_2414ed8> onFailed =
        Unk_Make<Unk_2414ed8>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(failed));
    Unk_239a418_Ref<Unk_2414f88> request(Unk_New().Create<Unk_2414f88>(allocator));
    request.m_ptr->field_60 = arg2;
    request.m_ptr->field_68 = arg0;
    request.m_ptr->field_6c = arg1;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_2415038>(allocator, "RequestDownloadRegulation")
                            .m_ptr->Unk_Add<Unk_2415100>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_2415228>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10d97b0, Unk_10d9800_destroy, Unk_10d9850_copy,
                                  Unk_10d98b0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10d98d0_call, Unk_10d9910_call, Unk_10d9950_call,
                                    Unk_10d9970_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10d9980_call, Unk_10d99e0_call, Unk_10d9a20_call,
                                       Unk_10d9a40_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
