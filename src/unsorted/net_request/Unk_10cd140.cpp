// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: LeaveSession,
// BrowseSession, CloseSession, Reconnect. Placeholder names: rename once the classes are
// known.
#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

class Unk_240be88;

class Unk_240e0f0;

Unk_239a418_Ref<Unk_239a418> Unk_10cdd80(void* owner, void* arg1);

class Unk_240fa68 : public Unk_239a418 {
public:
    explicit Unk_240fa68(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240fa68, 0xe0);

// What it counts isn't known yet.
const u32 Unk_10cd140_Count = 32;
struct Unk_1085320_Words2 {
    Unk_1085320_Words2(bool arg0, const u32* arg1) : field_0(arg0), field_8(arg1) {}

    bool field_0;
    const u32* field_8;
};
u8 Unk_6a0d40();

class Unk_2414608;

class Unk_2414708 : public Unk_239a418 {};

template <>
Unk_2414708* Unk_New::Create<Unk_2414708>(Unk_239a418_Allocator* allocator);

class Unk_24147b8;

class Unk_2411db0;

class Unk_24148b8;

#pragma GCC visibility push(hidden)
struct Unk_10cf140;
struct Unk_10cf140_arg1;
void Unk_10cf140_call(const Unk_10cf140*, Unk_10cf140_arg1*);
struct Unk_10cf0f0;
void Unk_10cf0f0_call(Unk_10cf0f0*);
struct Unk_10cf100;
void Unk_10cf100_call(Unk_10cf100*);
struct Unk_10cf160;
struct Unk_10cf160_arg1;
void Unk_10cf160_set(Unk_10cf160*, Unk_10cf160_arg1*);
struct Unk_10cf1c0;
struct Unk_10cf1c0_arg1;
void Unk_10cf1c0_call(const Unk_10cf1c0*, Unk_10cf1c0_arg1*);
struct Unk_10cf170;
void Unk_10cf170_call(Unk_10cf170*);
struct Unk_10cf180;
void Unk_10cf180_call(Unk_10cf180*);
struct Unk_10cf1e0;
struct Unk_10cf1e0_arg1;
void Unk_10cf1e0_set(Unk_10cf1e0*, Unk_10cf1e0_arg1*);
struct Unk_10cf290;
struct Unk_10cf290_arg1;
void Unk_10cf290_call(const Unk_10cf290*, Unk_10cf290_arg1*);
struct Unk_10cf1f0;
void Unk_10cf1f0_call(Unk_10cf1f0*);
struct Unk_10cf250;
void Unk_10cf250_call(Unk_10cf250*);
struct Unk_10cf2b0;
struct Unk_10cf2b0_arg1;
void Unk_10cf2b0_set(Unk_10cf2b0*, Unk_10cf2b0_arg1*);
struct Unk_10d01a0;
struct Unk_10d01a0_arg1;
void Unk_10d01a0_call(const Unk_10d01a0*, Unk_10d01a0_arg1*);
struct Unk_10d0150;
void Unk_10d0150_call(Unk_10d0150*);
struct Unk_10d0160;
void Unk_10d0160_call(Unk_10d0160*);
struct Unk_10d01c0;
struct Unk_10d01c0_arg1;
void Unk_10d01c0_set(Unk_10d01c0*, Unk_10d01c0_arg1*);
struct Unk_10d0220;
struct Unk_10d0220_arg1;
void Unk_10d0220_call(const Unk_10d0220*, Unk_10d0220_arg1*);
struct Unk_10d01d0;
void Unk_10d01d0_call(Unk_10d01d0*);
struct Unk_10d01e0;
void Unk_10d01e0_call(Unk_10d01e0*);
struct Unk_10d0240;
struct Unk_10d0240_arg1;
void Unk_10d0240_set(Unk_10d0240*, Unk_10d0240_arg1*);
struct Unk_10d02f0;
struct Unk_10d02f0_arg1;
void Unk_10d02f0_call(const Unk_10d02f0*, Unk_10d02f0_arg1*);
struct Unk_10d0250;
void Unk_10d0250_call(Unk_10d0250*);
struct Unk_10d02b0;
void Unk_10d02b0_call(Unk_10d02b0*);
struct Unk_10d0310;
struct Unk_10d0310_arg1;
void Unk_10d0310_set(Unk_10d0310*, Unk_10d0310_arg1*);
struct Unk_10d0e10;
void Unk_10d0e10_call(Unk_10d0e10*);
struct Unk_10d0e20;
void Unk_10d0e20_call(Unk_10d0e20*);
struct Unk_10d0e60;
struct Unk_10d0e60_arg1;
void Unk_10d0e60_call(const Unk_10d0e60*, Unk_10d0e60_arg1*);
struct Unk_10d0e80;
struct Unk_10d0e80_arg1;
void Unk_10d0e80_set(Unk_10d0e80*, Unk_10d0e80_arg1*);
struct Unk_10d0e90;
void Unk_10d0e90_call(Unk_10d0e90*);
struct Unk_10d0ea0;
void Unk_10d0ea0_call(Unk_10d0ea0*);
struct Unk_10d0ee0;
struct Unk_10d0ee0_arg1;
void Unk_10d0ee0_call(const Unk_10d0ee0*, Unk_10d0ee0_arg1*);
struct Unk_10d0f00;
struct Unk_10d0f00_arg1;
void Unk_10d0f00_set(Unk_10d0f00*, Unk_10d0f00_arg1*);
struct Unk_10d0f10;
void Unk_10d0f10_call(Unk_10d0f10*);
struct Unk_10d0f70;
void Unk_10d0f70_call(Unk_10d0f70*);
struct Unk_10d0fb0;
struct Unk_10d0fb0_arg1;
void Unk_10d0fb0_call(const Unk_10d0fb0*, Unk_10d0fb0_arg1*);
struct Unk_10d0fd0;
struct Unk_10d0fd0_arg1;
void Unk_10d0fd0_set(Unk_10d0fd0*, Unk_10d0fd0_arg1*);
struct Unk_10d2b80;
struct Unk_10d2b80_arg1;
void Unk_10d2b80_call(const Unk_10d2b80*, Unk_10d2b80_arg1*);
struct Unk_10d2b30;
void Unk_10d2b30_call(Unk_10d2b30*);
struct Unk_10d2b40;
void Unk_10d2b40_call(Unk_10d2b40*);
struct Unk_10d2ba0;
struct Unk_10d2ba0_arg1;
void Unk_10d2ba0_set(Unk_10d2ba0*, Unk_10d2ba0_arg1*);
struct Unk_10d2bf0;
void Unk_10d2c40_copy(const Unk_10d2bf0*, Unk_10d2bf0*);
void Unk_10d2bb0(void*);
void Unk_10d2bf0_destroy(void* storage);
struct Unk_10d2ca0;
struct Unk_10d2ca0_arg1;
void Unk_10d2ca0_set(Unk_10d2ca0*, Unk_10d2ca0_arg1*);
struct Unk_10d2d60;
struct Unk_10d2d60_arg1;
void Unk_10d2d60_call(const Unk_10d2d60*, Unk_10d2d60_arg1*);
struct Unk_10d2cc0;
void Unk_10d2cc0_call(Unk_10d2cc0*);
struct Unk_10d2d20;
void Unk_10d2d20_call(Unk_10d2d20*);
struct Unk_10d2d80;
struct Unk_10d2d80_arg1;
void Unk_10d2d80_set(Unk_10d2d80*, Unk_10d2d80_arg1*);
#pragma GCC visibility pop

// 0x71010cd140
bool Unk_10cd140(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    if (onDone.m_ptr == nullptr)
        return false;
    if (onFailed.m_ptr == nullptr)
        return false;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestLeaveSession")
                            .m_ptr->Unk_Add<Unk_240be88>())
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10cf0f0_call, Unk_10cf100_call, Unk_10cf140_call,
                                  Unk_10cf160_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10cf170_call, Unk_10cf180_call, Unk_10cf1c0_call,
                                    Unk_10cf1e0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10cf1f0_call, Unk_10cf250_call, Unk_10cf290_call,
                                       Unk_10cf2b0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010cd760
bool Unk_10cd760(void* arg0, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    if (onDone.m_ptr == nullptr)
        return false;
    if (onFailed.m_ptr == nullptr)
        return false;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(
                Unk_10cdd80(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestBrowseSession").m_ptr,
                            arg0))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10d0150_call, Unk_10d0160_call, Unk_10d01a0_call,
                                  Unk_10d01c0_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10d01d0_call, Unk_10d01e0_call, Unk_10d0220_call,
                                    Unk_10d0240_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10d0250_call, Unk_10d02b0_call, Unk_10d02f0_call,
                                       Unk_10d0310_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010cdf00
bool Unk_10cdf00(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(allocator, done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(allocator, failed);
    if (onDone.m_ptr == nullptr)
        return false;
    if (onFailed.m_ptr == nullptr)
        return false;
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestCloseSession")
                        .m_ptr->Unk_Add<Unk_2414608>())
            ->Unk_OnDone(Unk_Bind(Unk_10d0e10_call, Unk_10d0e20_call, Unk_10d0e60_call,
                                  Unk_10d0e80_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10d0e90_call, Unk_10d0ea0_call, Unk_10d0ee0_call,
                                    Unk_10d0f00_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10d0f10_call, Unk_10d0f70_call, Unk_10d0fb0_call,
                                       Unk_10d0fd0_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010ce600
bool Unk_10ce600(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed, f64) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(allocator, done);
    Unk_239a418_Ref<Unk_240fa68> onFailed = Unk_Make<Unk_240fa68>(allocator, failed);
    if (onDone.m_ptr == nullptr)
        return false;
    if (onFailed.m_ptr == nullptr)
        return false;
    Unk_239a418_Ref<Unk_2414708> request(Unk_New().Create<Unk_2414708>(allocator));
    if (Unk_6a0d40())
        return false;
    Unk_1085320_Words2 words(false, &Unk_10cd140_Count);
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_OwnerOf(Unk_OwnerOf(Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(
                                                                allocator, "RequestReconnect")
                                                                .m_ptr->Unk_Add<Unk_240be88>())
                                                    ->Unk_Add<Unk_24147b8>())
                                        ->Unk_Add<Unk_2411db0>(words))
                            ->Unk_Add<Unk_24148b8>(Unk_HandleOf(request.m_ptr)))
                ->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10d2b30_call, Unk_10d2b40_call, Unk_10d2b80_call,
                                  Unk_10d2ba0_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10d2bb0, Unk_10d2bf0_destroy, Unk_10d2c40_copy,
                                    Unk_10d2ca0_set, onFailed.m_ptr, request.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10d2cc0_call, Unk_10d2d20_call, Unk_10d2d60_call,
                                       Unk_10d2d80_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
