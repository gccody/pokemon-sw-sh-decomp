// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: UploadTrainerLicense,
// DownloadTrainerLicense, DeleteTrainerLicense. Placeholder names: rename once
// the classes are known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_240d268 : public Unk_239a418 {
public:
    explicit Unk_240d268(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240d268, 0xe0);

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

// The request.
class Unk_2416388 : public Unk_239a418 {
public:
    u8 field_60[0x1c4];
};

void* Unk_10e6950(void* factory, void* allocator);

class Unk_2416438;

class Unk_240d668;

class Unk_2416560 : public Unk_239a418 {
public:
    explicit Unk_2416560(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_2416560, 0xe0);

// The request.
class Unk_2416610 : public Unk_239a418 {
public:
    u64 field_60;
};

void* Unk_10e80b0(void* factory, void* allocator);

class Unk_24166c0;

class Unk_24167e8;

#pragma GCC visibility push(hidden)
struct Unk_10e79f0;
void Unk_10e7a40_copy(const Unk_10e79f0*, Unk_10e79f0*);
void Unk_10e79b0(void*);
void Unk_10e79f0_destroy(void* storage);
struct Unk_10e7aa0;
struct Unk_10e7aa0_arg1;
void Unk_10e7aa0_set(Unk_10e7aa0*, Unk_10e7aa0_arg1*);
struct Unk_10e7b40;
struct Unk_10e7b40_arg1;
void Unk_10e7b40_call(const Unk_10e7b40*, Unk_10e7b40_arg1*);
void Unk_10e7ac0(void*, void*);
struct Unk_10e7b00;
void Unk_10e7b00_call(Unk_10e7b00*);
struct Unk_10e7b60;
struct Unk_10e7b60_arg1;
void Unk_10e7b60_set(Unk_10e7b60*, Unk_10e7b60_arg1*);
struct Unk_10e7c10;
struct Unk_10e7c10_arg1;
void Unk_10e7c10_call(const Unk_10e7c10*, Unk_10e7c10_arg1*);
struct Unk_10e7b70;
void Unk_10e7b70_call(Unk_10e7b70*);
struct Unk_10e7bd0;
void Unk_10e7bd0_call(Unk_10e7bd0*);
struct Unk_10e7c30;
struct Unk_10e7c30_arg1;
void Unk_10e7c30_set(Unk_10e7c30*, Unk_10e7c30_arg1*);
struct Unk_10e9150;
void Unk_10e91a0_copy(const Unk_10e9150*, Unk_10e9150*);
void Unk_10e9110(void*);
void Unk_10e9150_destroy(void* storage);
struct Unk_10e9200;
struct Unk_10e9200_arg1;
void Unk_10e9200_set(Unk_10e9200*, Unk_10e9200_arg1*);
struct Unk_10e92a0;
struct Unk_10e92a0_arg1;
void Unk_10e92a0_call(const Unk_10e92a0*, Unk_10e92a0_arg1*);
void Unk_10e9220(void*, void*);
struct Unk_10e9260;
void Unk_10e9260_call(Unk_10e9260*);
struct Unk_10e92c0;
struct Unk_10e92c0_arg1;
void Unk_10e92c0_set(Unk_10e92c0*, Unk_10e92c0_arg1*);
struct Unk_10e9370;
struct Unk_10e9370_arg1;
void Unk_10e9370_call(const Unk_10e9370*, Unk_10e9370_arg1*);
struct Unk_10e92d0;
void Unk_10e92d0_call(Unk_10e92d0*);
struct Unk_10e9330;
void Unk_10e9330_call(Unk_10e9330*);
struct Unk_10e9390;
struct Unk_10e9390_arg1;
void Unk_10e9390_set(Unk_10e9390*, Unk_10e9390_arg1*);
struct Unk_10e9e90;
struct Unk_10e9e90_arg1;
void Unk_10e9e90_call(const Unk_10e9e90*, Unk_10e9e90_arg1*);
struct Unk_10e9e40;
void Unk_10e9e40_call(Unk_10e9e40*);
struct Unk_10e9e50;
void Unk_10e9e50_call(Unk_10e9e50*);
struct Unk_10e9eb0;
struct Unk_10e9eb0_arg1;
void Unk_10e9eb0_set(Unk_10e9eb0*, Unk_10e9eb0_arg1*);
struct Unk_10e9f40;
struct Unk_10e9f40_arg1;
void Unk_10e9f40_call(const Unk_10e9f40*, Unk_10e9f40_arg1*);
void Unk_10e9ec0(void*, void*);
struct Unk_10e9f00;
void Unk_10e9f00_call(Unk_10e9f00*);
struct Unk_10e9f60;
struct Unk_10e9f60_arg1;
void Unk_10e9f60_set(Unk_10e9f60*, Unk_10e9f60_arg1*);
struct Unk_10ea010;
struct Unk_10ea010_arg1;
void Unk_10ea010_call(const Unk_10ea010*, Unk_10ea010_arg1*);
struct Unk_10e9f70;
void Unk_10e9f70_call(Unk_10e9f70*);
struct Unk_10e9fd0;
void Unk_10e9fd0_call(Unk_10e9fd0*);
struct Unk_10ea030;
struct Unk_10ea030_arg1;
void Unk_10ea030_set(Unk_10ea030*, Unk_10ea030_arg1*);
#pragma GCC visibility pop

// 0x71010e4d10
bool Unk_10e4d10(const void* data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240d268> onDone = Unk_Make<Unk_240d268>(allocator, done);
    Unk_239a418_Ref<Unk_240d318> onFailed = Unk_Make<Unk_240d318>(allocator, failed);
    Unk_239a418_Ref<Unk_2416388> request(Unk_CreateWith<Unk_2416388>(Unk_10e6950, allocator));
    memcpy(request.m_ptr->field_60, data, sizeof(request.m_ptr->field_60));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestUploadTrainerLicense")
                            .m_ptr->Unk_Add<Unk_2416438>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10e79b0, Unk_10e79f0_destroy, Unk_10e7a40_copy,
                                  Unk_10e7aa0_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10e7ac0, Unk_10e7b00_call, Unk_10e7b40_call,
                                    Unk_10e7b60_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10e7b70_call, Unk_10e7bd0_call, Unk_10e7c10_call,
                                       Unk_10e7c30_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task), Unk_1100970_Optional(6000));
    return true;
}

// 0x71010e56b0
bool Unk_10e56b0(u64 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_2416560> onDone = Unk_Make<Unk_2416560>(allocator, done);
    Unk_239a418_Ref<Unk_240d318> onFailed = Unk_Make<Unk_240d318>(allocator, failed);
    Unk_239a418_Ref<Unk_2416610> request(Unk_CreateWith<Unk_2416610>(Unk_10e80b0, allocator));
    request.m_ptr->field_60 = value;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestDownloadTrainerLicense")
                            .m_ptr->Unk_Add<Unk_24166c0>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10e9110, Unk_10e9150_destroy, Unk_10e91a0_copy,
                                  Unk_10e9200_set, onDone.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10e9220, Unk_10e9260_call, Unk_10e92a0_call,
                                    Unk_10e92c0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10e92d0_call, Unk_10e9330_call, Unk_10e9370_call,
                                       Unk_10e9390_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task), Unk_1100970_Optional(6000));
    return true;
}

// 0x71010e6040
bool Unk_10e6040(u64 value, void* done, void* failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone =
        Unk_Make<Unk_240da18>(allocator, *static_cast<const Unk_6ce3d0_Callable*>(done));
    Unk_239a418_Ref<Unk_240d318> onFailed =
        Unk_Make<Unk_240d318>(allocator, *static_cast<const Unk_6ce3d0_Callable*>(failed));
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240d478>(allocator, "RequestDeleteTrainerLicense")
                            .m_ptr->Unk_Add<Unk_24167e8>(value))
                ->Unk_Add<Unk_240d668>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10e9e40_call, Unk_10e9e50_call, Unk_10e9e90_call,
                                  Unk_10e9eb0_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10e9ec0, Unk_10e9f00_call, Unk_10e9f40_call,
                                    Unk_10e9f60_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10e9f70_call, Unk_10e9fd0_call, Unk_10ea010_call,
                                       Unk_10ea030_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task), Unk_1100970_Optional(6000));
    return true;
}
