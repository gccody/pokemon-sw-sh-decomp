// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each:
// AcquireAndAssociatePrincipalRomId, LoadApplicationSettingsValue,
// CheckNSOLicense, GetNexUniqueID. Placeholder names: rename once the classes
// are known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_240d268 : public Unk_239a418 {
public:
    explicit Unk_240d268(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240d268, 0xe0);

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

// The request.
class Unk_2412bd8 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u8 field_68;
};

template <>
Unk_2412bd8* Unk_New::Create<Unk_2412bd8>(Unk_239a418_Allocator* allocator);

class Unk_2412c88;

class Unk_240e0f0;

class Unk_2412db0 : public Unk_239a418 {
public:
    explicit Unk_2412db0(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2412db0, 0xe0);

// The request.
class Unk_2412e60 : public Unk_239a418 {
public:
    u8 field_60;
    Unk_239a418_Allocator* field_68;
};

template <>
Unk_2412e60* Unk_New::Create<Unk_2412e60>(Unk_239a418_Allocator* allocator);

class Unk_2412f10;

class Unk_2413038 : public Unk_239a418 {
public:
    explicit Unk_2413038(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2413038, 0xe0);

class Unk_24130e8 : public Unk_239a418 {};

template <>
Unk_24130e8* Unk_New::Create<Unk_24130e8>(Unk_239a418_Allocator* allocator);

class Unk_2413198;

// The request.
class Unk_24132c0 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
};

template <>
Unk_24132c0* Unk_New::Create<Unk_24132c0>(Unk_239a418_Allocator* allocator);

class Unk_2413370;

#pragma GCC visibility push(hidden)
struct Unk_10bda50;
void Unk_10bdaa0_copy(const Unk_10bda50*, Unk_10bda50*);
void Unk_10bda10(void*);
void Unk_10bda50_destroy(void* storage);
struct Unk_10bdb00;
struct Unk_10bdb00_arg1;
void Unk_10bdb00_set(Unk_10bdb00*, Unk_10bdb00_arg1*);
struct Unk_10bdb70;
struct Unk_10bdb70_arg1;
void Unk_10bdb70_call(const Unk_10bdb70*, Unk_10bdb70_arg1*);
struct Unk_10bdb20;
void Unk_10bdb20_call(Unk_10bdb20*);
struct Unk_10bdb30;
void Unk_10bdb30_call(Unk_10bdb30*);
struct Unk_10bdb90;
struct Unk_10bdb90_arg1;
void Unk_10bdb90_set(Unk_10bdb90*, Unk_10bdb90_arg1*);
struct Unk_10bdc40;
struct Unk_10bdc40_arg1;
void Unk_10bdc40_call(const Unk_10bdc40*, Unk_10bdc40_arg1*);
struct Unk_10bdba0;
void Unk_10bdba0_call(Unk_10bdba0*);
struct Unk_10bdc00;
void Unk_10bdc00_call(Unk_10bdc00*);
struct Unk_10bdc60;
struct Unk_10bdc60_arg1;
void Unk_10bdc60_set(Unk_10bdc60*, Unk_10bdc60_arg1*);
struct Unk_10bf350;
void Unk_10bf3a0_copy(const Unk_10bf350*, Unk_10bf350*);
void Unk_10bf330(void*);
void Unk_10bf350_destroy(void* storage);
struct Unk_10bf400;
struct Unk_10bf400_arg1;
void Unk_10bf400_set(Unk_10bf400*, Unk_10bf400_arg1*);
struct Unk_10bf470;
struct Unk_10bf470_arg1;
void Unk_10bf470_call(const Unk_10bf470*, Unk_10bf470_arg1*);
struct Unk_10bf420;
void Unk_10bf420_call(Unk_10bf420*);
struct Unk_10bf430;
void Unk_10bf430_call(Unk_10bf430*);
struct Unk_10bf490;
struct Unk_10bf490_arg1;
void Unk_10bf490_set(Unk_10bf490*, Unk_10bf490_arg1*);
struct Unk_10bf540;
struct Unk_10bf540_arg1;
void Unk_10bf540_call(const Unk_10bf540*, Unk_10bf540_arg1*);
struct Unk_10bf4a0;
void Unk_10bf4a0_call(Unk_10bf4a0*);
struct Unk_10bf500;
void Unk_10bf500_call(Unk_10bf500*);
struct Unk_10bf560;
struct Unk_10bf560_arg1;
void Unk_10bf560_set(Unk_10bf560*, Unk_10bf560_arg1*);
struct Unk_10c0a80;
void Unk_10c0ad0_copy(const Unk_10c0a80*, Unk_10c0a80*);
void Unk_10c0a40(void*);
void Unk_10c0a80_destroy(void* storage);
struct Unk_10c0b30;
struct Unk_10c0b30_arg1;
void Unk_10c0b30_set(Unk_10c0b30*, Unk_10c0b30_arg1*);
struct Unk_10c0ba0;
struct Unk_10c0ba0_arg1;
void Unk_10c0ba0_call(const Unk_10c0ba0*, Unk_10c0ba0_arg1*);
struct Unk_10c0b50;
void Unk_10c0b50_call(Unk_10c0b50*);
struct Unk_10c0b60;
void Unk_10c0b60_call(Unk_10c0b60*);
struct Unk_10c0bc0;
struct Unk_10c0bc0_arg1;
void Unk_10c0bc0_set(Unk_10c0bc0*, Unk_10c0bc0_arg1*);
struct Unk_10c0c70;
struct Unk_10c0c70_arg1;
void Unk_10c0c70_call(const Unk_10c0c70*, Unk_10c0c70_arg1*);
struct Unk_10c0bd0;
void Unk_10c0bd0_call(Unk_10c0bd0*);
struct Unk_10c0c30;
void Unk_10c0c30_call(Unk_10c0c30*);
struct Unk_10c0c90;
struct Unk_10c0c90_arg1;
void Unk_10c0c90_set(Unk_10c0c90*, Unk_10c0c90_arg1*);
struct Unk_10c1d30;
void Unk_10c1d80_copy(const Unk_10c1d30*, Unk_10c1d30*);
void Unk_10c1cf0(void*);
void Unk_10c1d30_destroy(void* storage);
struct Unk_10c1de0;
struct Unk_10c1de0_arg1;
void Unk_10c1de0_set(Unk_10c1de0*, Unk_10c1de0_arg1*);
struct Unk_10c1e50;
struct Unk_10c1e50_arg1;
void Unk_10c1e50_call(const Unk_10c1e50*, Unk_10c1e50_arg1*);
struct Unk_10c1e00;
void Unk_10c1e00_call(Unk_10c1e00*);
struct Unk_10c1e10;
void Unk_10c1e10_call(Unk_10c1e10*);
struct Unk_10c1e70;
struct Unk_10c1e70_arg1;
void Unk_10c1e70_set(Unk_10c1e70*, Unk_10c1e70_arg1*);
struct Unk_10c1f20;
struct Unk_10c1f20_arg1;
void Unk_10c1f20_call(const Unk_10c1f20*, Unk_10c1f20_arg1*);
struct Unk_10c1e80;
void Unk_10c1e80_call(Unk_10c1e80*);
struct Unk_10c1ee0;
void Unk_10c1ee0_call(Unk_10c1ee0*);
struct Unk_10c1f40;
struct Unk_10c1f40_arg1;
void Unk_10c1f40_set(Unk_10c1f40*, Unk_10c1f40_arg1*);
#pragma GCC visibility pop

// 0x71010ba370
bool Unk_10ba370(u8 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240d268> onDone = Unk_Make<Unk_240d268>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_Make<Unk_240da18>(allocator, failed);
    Unk_239a418_Ref<Unk_2412bd8> request(Unk_New().Create<Unk_2412bd8>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(
                Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestAcquireAndAssociatePrincipalRomId")
                    .m_ptr->Unk_Add<Unk_2412c88>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10bda10, Unk_10bda50_destroy, Unk_10bdaa0_copy,
                                  Unk_10bdb00_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10bdb20_call, Unk_10bdb30_call, Unk_10bdb70_call,
                                    Unk_10bdb90_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10bdba0_call, Unk_10bdc00_call, Unk_10bdc40_call,
                                       Unk_10bdc60_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010bad00
bool Unk_10bad00(u8 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2412db0> onDone = Unk_Make<Unk_2412db0>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_Make<Unk_240da18>(allocator, failed);
    Unk_239a418_Ref<Unk_2412e60> request(Unk_New().Create<Unk_2412e60>(allocator));
    request.m_ptr->field_68 = allocator;
    request.m_ptr->field_60 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestLoadApplicationSettingsValue")
                            .m_ptr->Unk_Add<Unk_2412f10>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10bf330, Unk_10bf350_destroy, Unk_10bf3a0_copy,
                                  Unk_10bf400_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10bf420_call, Unk_10bf430_call, Unk_10bf470_call,
                                    Unk_10bf490_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10bf4a0_call, Unk_10bf500_call, Unk_10bf540_call,
                                       Unk_10bf560_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010bb690
bool Unk_10bb690(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2413038> onDone = Unk_Make<Unk_2413038>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_Make<Unk_240da18>(allocator, failed);
    Unk_239a418_Ref<Unk_24130e8> request(Unk_New().Create<Unk_24130e8>(allocator));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestCheckNSOLicense")
                            .m_ptr->Unk_Add<Unk_2413198>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10c0a40, Unk_10c0a80_destroy, Unk_10c0ad0_copy,
                                  Unk_10c0b30_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10c0b50_call, Unk_10c0b60_call, Unk_10c0ba0_call,
                                    Unk_10c0bc0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10c0bd0_call, Unk_10c0c30_call, Unk_10c0c70_call,
                                       Unk_10c0c90_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010bc010
bool Unk_10bc010(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240d268> onDone = Unk_Make<Unk_240d268>(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_Make<Unk_240da18>(allocator, failed);
    Unk_239a418_Ref<Unk_24132c0> request(Unk_New().Create<Unk_24132c0>(allocator));
    request.m_ptr->field_60 = allocator;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestGetNexUniqueID")
                            .m_ptr->Unk_Add<Unk_2413370>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10c1cf0, Unk_10c1d30_destroy, Unk_10c1d80_copy,
                                  Unk_10c1de0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10c1e00_call, Unk_10c1e10_call, Unk_10c1e50_call,
                                    Unk_10c1e70_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10c1e80_call, Unk_10c1ee0_call, Unk_10c1f20_call,
                                       Unk_10c1f40_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
