// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: PostUserData,
// GetUserData. Placeholder names: rename once the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

template <class Signature>
class Unk_b16c90_Callable;
struct Unk_10eb5b0_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_1085320_Words5 {
    Unk_239a418_Allocator* field_0;
    u8 field_8;
    Unk_10eb5b0_Data field_10;
};

class Unk_2416cc8;

class Unk_240e0f0;

class Unk_2416df0 : public Unk_239a418 {
public:
    explicit Unk_2416df0(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2416df0, 0xe0);

class Unk_2416ea0 : public Unk_239a418 {
public:
    explicit Unk_2416ea0(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2416ea0, 0xe0);

class Unk_2417000 : public Unk_1050c60_Owner {};
template <>
Unk_2417000* Unk_New::Create<Unk_2417000, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

// The request.
class Unk_2416f50 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u8 field_68;
};

template <>
Unk_2416f50* Unk_New::Create<Unk_2416f50>(Unk_239a418_Allocator* allocator);

class Unk_24170c8;

class Unk_24171f0;

#pragma GCC visibility push(hidden)
struct Unk_10ed5c0;
struct Unk_10ed5c0_arg1;
void Unk_10ed5c0_call(const Unk_10ed5c0*, Unk_10ed5c0_arg1*);
struct Unk_10ed570;
void Unk_10ed570_call(Unk_10ed570*);
struct Unk_10ed580;
void Unk_10ed580_call(Unk_10ed580*);
struct Unk_10ed5e0;
struct Unk_10ed5e0_arg1;
void Unk_10ed5e0_set(Unk_10ed5e0*, Unk_10ed5e0_arg1*);
struct Unk_10ed640;
struct Unk_10ed640_arg1;
void Unk_10ed640_call(const Unk_10ed640*, Unk_10ed640_arg1*);
struct Unk_10ed5f0;
void Unk_10ed5f0_call(Unk_10ed5f0*);
struct Unk_10ed600;
void Unk_10ed600_call(Unk_10ed600*);
struct Unk_10ed660;
struct Unk_10ed660_arg1;
void Unk_10ed660_set(Unk_10ed660*, Unk_10ed660_arg1*);
struct Unk_10ed710;
struct Unk_10ed710_arg1;
void Unk_10ed710_call(const Unk_10ed710*, Unk_10ed710_arg1*);
struct Unk_10ed670;
void Unk_10ed670_call(Unk_10ed670*);
struct Unk_10ed6d0;
void Unk_10ed6d0_call(Unk_10ed6d0*);
struct Unk_10ed730;
struct Unk_10ed730_arg1;
void Unk_10ed730_set(Unk_10ed730*, Unk_10ed730_arg1*);
struct Unk_10f0430;
void Unk_10f0480_copy(const Unk_10f0430*, Unk_10f0430*);
void Unk_10f03f0(void*);
void Unk_10f0430_destroy(void* storage);
struct Unk_10f04e0;
struct Unk_10f04e0_arg1;
void Unk_10f04e0_set(Unk_10f04e0*, Unk_10f04e0_arg1*);
struct Unk_10f0580;
struct Unk_10f0580_arg1;
void Unk_10f0580_call(const Unk_10f0580*, Unk_10f0580_arg1*);
struct Unk_10f0500;
struct Unk_10f0500_arg1;
void Unk_10f0500_call(Unk_10f0500*, Unk_10f0500_arg1*);
struct Unk_10f0540;
void Unk_10f0540_call(Unk_10f0540*);
struct Unk_10f05a0;
struct Unk_10f05a0_arg1;
void Unk_10f05a0_set(Unk_10f05a0*, Unk_10f05a0_arg1*);
struct Unk_10f0650;
struct Unk_10f0650_arg1;
void Unk_10f0650_call(const Unk_10f0650*, Unk_10f0650_arg1*);
struct Unk_10f05b0;
void Unk_10f05b0_call(Unk_10f05b0*);
struct Unk_10f0610;
void Unk_10f0610_call(Unk_10f0610*);
struct Unk_10f0670;
struct Unk_10f0670_arg1;
void Unk_10f0670_set(Unk_10f0670*, Unk_10f0670_arg1*);
#pragma GCC visibility pop

// 0x71010eb5b0
bool Unk_10eb5b0(u32 arg0,
                 const Unk_10eb5b0_Data& data,
                 const Unk_b16c90_Callable<void()>& done,
                 const Unk_b16c90_Callable<void()>& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone =
        Unk_Make<Unk_240da18>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(done));
    Unk_239a418_Ref<Unk_240da18> onFailed =
        Unk_Make<Unk_240da18>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(failed));
    Unk_1085320_Words5 words;
    words.field_0 = allocator;
    words.field_8 = arg0;
    words.field_10 = data;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestPostUserData")
                            .m_ptr->Unk_Add<Unk_2416cc8>(words))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10ed570_call, Unk_10ed580_call, Unk_10ed5c0_call,
                                  Unk_10ed5e0_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10ed5f0_call, Unk_10ed600_call, Unk_10ed640_call,
                                    Unk_10ed660_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10ed670_call, Unk_10ed6d0_call, Unk_10ed710_call,
                                       Unk_10ed730_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010ebee0
bool Unk_10ebee0(u32 value,
                 const Unk_b16c90_Callable<void(const void*, u64)>& done,
                 const Unk_b16c90_Callable<void(u32)>& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2416df0> onDone =
        Unk_Make<Unk_2416df0>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(done));
    Unk_239a418_Ref<Unk_2416ea0> onFailed =
        Unk_Make<Unk_2416ea0>(allocator, reinterpret_cast<const Unk_6ce3d0_Callable&>(failed));
    Unk_239a418_Ref<Unk_2416f50> request(Unk_New().Create<Unk_2416f50>(allocator));
    request.m_ptr->field_60 = allocator;
    request.m_ptr->field_68 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_2417000>(allocator, "RequestGetUserData")
                            .m_ptr->Unk_Add<Unk_24170c8>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_24171f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10f03f0, Unk_10f0430_destroy, Unk_10f0480_copy,
                                  Unk_10f04e0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10f0500_call, Unk_10f0540_call, Unk_10f0580_call,
                                    Unk_10f05a0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10f05b0_call, Unk_10f0610_call, Unk_10f0650_call,
                                       Unk_10f0670_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
