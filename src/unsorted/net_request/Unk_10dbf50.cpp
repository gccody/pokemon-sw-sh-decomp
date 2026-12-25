// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: UploadRentalTeam,
// DownloadRentalTeam, DeleteRentalTeam, DownloadMyTeam. Placeholder names:
// rename once the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"

class Unk_2415708 : public Unk_239a418 {
public:
    explicit Unk_2415708(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2415708, 0xe0);

class Unk_240d318 : public Unk_239a418 {
public:
    explicit Unk_240d318(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240d318, 0xe0);

class Unk_240d478 : public Unk_1050c60_Owner {};
template <>
Unk_240d478* Unk_New::Create<Unk_240d478, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

struct Unk_10dbf50_Data {
    u64 field_0[0x988 / 8];
};

// The request.
class Unk_24157b8 : public Unk_239a418 {
public:
    explicit Unk_24157b8(const Unk_10dbf50_Data& data) : field_60(data) {}
    virtual void vf6();

    Unk_10dbf50_Data field_60;
};

class Unk_2415868;

class Unk_240d668;

// The request.
class Unk_2415990 : public Unk_239a418 {
public:
    u64 field_60;
    u32 field_68;
};

void* Unk_10dfb30(void* factory, void* allocator);

class Unk_2415a40;

class Unk_2415b68;

class Unk_2415c90 : public Unk_239a418 {
public:
    explicit Unk_2415c90(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2415c90, 0xe0);

class Unk_2415d40 : public Unk_239a418 {};

template <>
Unk_2415d40* Unk_New::Create<Unk_2415d40>(Unk_239a418_Allocator* allocator);

class Unk_2415df0;

#pragma GCC visibility push(hidden)
struct Unk_10df8e0;
void Unk_10df930_copy(const Unk_10df8e0*, Unk_10df8e0*);
void Unk_10df8a0(void*);
void Unk_10df8e0_destroy(void* storage);
struct Unk_10df990;
struct Unk_10df990_arg1;
void Unk_10df990_set(Unk_10df990*, Unk_10df990_arg1*);
struct Unk_10dfa30;
struct Unk_10dfa30_arg1;
void Unk_10dfa30_call(const Unk_10dfa30*, Unk_10dfa30_arg1*);
void Unk_10df9b0(void*, void*);
struct Unk_10df9f0;
void Unk_10df9f0_call(Unk_10df9f0*);
struct Unk_10dfa50;
struct Unk_10dfa50_arg1;
void Unk_10dfa50_set(Unk_10dfa50*, Unk_10dfa50_arg1*);
struct Unk_10dfb00;
struct Unk_10dfb00_arg1;
void Unk_10dfb00_call(const Unk_10dfb00*, Unk_10dfb00_arg1*);
struct Unk_10dfa60;
void Unk_10dfa60_call(Unk_10dfa60*);
struct Unk_10dfac0;
void Unk_10dfac0_call(Unk_10dfac0*);
struct Unk_10dfb20;
struct Unk_10dfb20_arg1;
void Unk_10dfb20_set(Unk_10dfb20*, Unk_10dfb20_arg1*);
struct Unk_10e0b00;
void Unk_10e0b50_copy(const Unk_10e0b00*, Unk_10e0b00*);
void Unk_10e0ac0(void*);
void Unk_10e0b00_destroy(void* storage);
struct Unk_10e0bb0;
struct Unk_10e0bb0_arg1;
void Unk_10e0bb0_set(Unk_10e0bb0*, Unk_10e0bb0_arg1*);
struct Unk_10e0c50;
struct Unk_10e0c50_arg1;
void Unk_10e0c50_call(const Unk_10e0c50*, Unk_10e0c50_arg1*);
void Unk_10e0bd0(void*, void*);
struct Unk_10e0c10;
void Unk_10e0c10_call(Unk_10e0c10*);
struct Unk_10e0c70;
struct Unk_10e0c70_arg1;
void Unk_10e0c70_set(Unk_10e0c70*, Unk_10e0c70_arg1*);
struct Unk_10e0d20;
struct Unk_10e0d20_arg1;
void Unk_10e0d20_call(const Unk_10e0d20*, Unk_10e0d20_arg1*);
struct Unk_10e0c80;
void Unk_10e0c80_call(Unk_10e0c80*);
struct Unk_10e0ce0;
void Unk_10e0ce0_call(Unk_10e0ce0*);
struct Unk_10e0d40;
struct Unk_10e0d40_arg1;
void Unk_10e0d40_set(Unk_10e0d40*, Unk_10e0d40_arg1*);
struct Unk_10e1870;
struct Unk_10e1870_arg1;
void Unk_10e1870_call(const Unk_10e1870*, Unk_10e1870_arg1*);
struct Unk_10e1820;
void Unk_10e1820_call(Unk_10e1820*);
struct Unk_10e1830;
void Unk_10e1830_call(Unk_10e1830*);
struct Unk_10e1890;
struct Unk_10e1890_arg1;
void Unk_10e1890_set(Unk_10e1890*, Unk_10e1890_arg1*);
struct Unk_10e1920;
struct Unk_10e1920_arg1;
void Unk_10e1920_call(const Unk_10e1920*, Unk_10e1920_arg1*);
void Unk_10e18a0(void*, void*);
struct Unk_10e18e0;
void Unk_10e18e0_call(Unk_10e18e0*);
struct Unk_10e1940;
struct Unk_10e1940_arg1;
void Unk_10e1940_set(Unk_10e1940*, Unk_10e1940_arg1*);
struct Unk_10e19f0;
struct Unk_10e19f0_arg1;
void Unk_10e19f0_call(const Unk_10e19f0*, Unk_10e19f0_arg1*);
struct Unk_10e1950;
void Unk_10e1950_call(Unk_10e1950*);
struct Unk_10e19b0;
void Unk_10e19b0_call(Unk_10e19b0*);
struct Unk_10e1a10;
struct Unk_10e1a10_arg1;
void Unk_10e1a10_set(Unk_10e1a10*, Unk_10e1a10_arg1*);
struct Unk_10e2ec0;
void Unk_10e2f10_copy(const Unk_10e2ec0*, Unk_10e2ec0*);
void Unk_10e2ea0(void*);
void Unk_10e2ec0_destroy(void* storage);
struct Unk_10e2f70;
struct Unk_10e2f70_arg1;
void Unk_10e2f70_set(Unk_10e2f70*, Unk_10e2f70_arg1*);
struct Unk_10e3010;
struct Unk_10e3010_arg1;
void Unk_10e3010_call(const Unk_10e3010*, Unk_10e3010_arg1*);
void Unk_10e2f90(void*, void*);
struct Unk_10e2fd0;
void Unk_10e2fd0_call(Unk_10e2fd0*);
struct Unk_10e3030;
struct Unk_10e3030_arg1;
void Unk_10e3030_set(Unk_10e3030*, Unk_10e3030_arg1*);
struct Unk_10e30e0;
struct Unk_10e30e0_arg1;
void Unk_10e30e0_call(const Unk_10e30e0*, Unk_10e30e0_arg1*);
struct Unk_10e3040;
void Unk_10e3040_call(Unk_10e3040*);
struct Unk_10e30a0;
void Unk_10e30a0_call(Unk_10e30a0*);
struct Unk_10e3100;
struct Unk_10e3100_arg1;
void Unk_10e3100_set(Unk_10e3100*, Unk_10e3100_arg1*);
#pragma GCC visibility pop

// 0x71010dbf50
bool Unk_10dbf50(const Unk_10dbf50_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2415708> onDone = Unk_Make<Unk_2415708>(allocator, done);
    Unk_239a418_Ref<Unk_240d318> onFailed = Unk_Make<Unk_240d318>(allocator, failed);
    Unk_239a418_Ref<Unk_24157b8> request(Unk_New().Create<Unk_24157b8>(allocator, data));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestUploadRentalTeam")
                            .m_ptr->Unk_Add<Unk_2415868>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10df8a0, Unk_10df8e0_destroy, Unk_10df930_copy,
                                  Unk_10df990_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10df9b0, Unk_10df9f0_call, Unk_10dfa30_call,
                                    Unk_10dfa50_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10dfa60_call, Unk_10dfac0_call, Unk_10dfb00_call,
                                       Unk_10dfb20_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task), Unk_1100970_Optional(6000));
    return true;
}

// 0x71010dc980
bool Unk_10dc980(u64 arg0,
                 u32 arg1,
                 const Unk_b1c660_Callable<void(const void*)>& done,
                 const Unk_b1c660_Callable<void(u32)>& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2415708> onDone =
        Unk_Make<Unk_2415708>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(done));
    Unk_239a418_Ref<Unk_240d318> onFailed =
        Unk_Make<Unk_240d318>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(failed));
    Unk_239a418_Ref<Unk_2415990> request(Unk_CreateWith<Unk_2415990>(Unk_10dfb30, allocator));
    request.m_ptr->field_60 = arg0;
    request.m_ptr->field_68 = arg1;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestDownloadRentalTeam")
                            .m_ptr->Unk_Add<Unk_2415a40>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10e0ac0, Unk_10e0b00_destroy, Unk_10e0b50_copy,
                                  Unk_10e0bb0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10e0bd0, Unk_10e0c10_call, Unk_10e0c50_call,
                                    Unk_10e0c70_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10e0c80_call, Unk_10e0ce0_call, Unk_10e0d20_call,
                                       Unk_10e0d40_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task), Unk_1100970_Optional(6000));
    return true;
}

// 0x71010dd320
bool Unk_10dd320(u64 value,
                 const Unk_b1c660_Callable<void()>& done,
                 const Unk_b1c660_Callable<void(u32)>& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone =
        Unk_Make<Unk_240da18>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(done));
    Unk_239a418_Ref<Unk_240d318> onFailed =
        Unk_Make<Unk_240d318>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(failed));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestDeleteRentalTeam")
                            .m_ptr->Unk_Add<Unk_2415b68>(value))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10e1820_call, Unk_10e1830_call, Unk_10e1870_call,
                                  Unk_10e1890_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10e18a0, Unk_10e18e0_call, Unk_10e1920_call,
                                    Unk_10e1940_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10e1950_call, Unk_10e19b0_call, Unk_10e19f0_call,
                                       Unk_10e1a10_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task), Unk_1100970_Optional(6000));
    return true;
}

// 0x71010ddc30
bool Unk_10ddc30(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2415c90> onDone = Unk_Make<Unk_2415c90>(allocator, done);
    Unk_239a418_Ref<Unk_240d318> onFailed = Unk_Make<Unk_240d318>(allocator, failed);
    Unk_239a418_Ref<Unk_2415d40> request(Unk_New().Create<Unk_2415d40>(allocator));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestDownloadMyTeam")
                            .m_ptr->Unk_Add<Unk_2415df0>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10e2ea0, Unk_10e2ec0_destroy, Unk_10e2f10_copy,
                                  Unk_10e2f70_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10e2f90, Unk_10e2fd0_call, Unk_10e3010_call,
                                    Unk_10e3030_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10e3040_call, Unk_10e30a0_call, Unk_10e30e0_call,
                                       Unk_10e3100_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
