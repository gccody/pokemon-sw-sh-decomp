// Scope: common
// Functions that start net requests (what they share:
// src/unsorted/net_request/Unk_6ce3d0.h), one for each: LocalConnection,
// LanConnection. Placeholder names: rename once the classes are known.
#include <nn/nifm.h>

#include "unsorted/net_request/Unk_6ce3d0.h"

class Unk_240b8a8 : public Unk_1050c60_Owner {};
template <>
Unk_240b8a8* Unk_New::Create<Unk_240b8a8, Unk_239a418_Allocator*&, const char*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg1,
    const char*& name);

// What it counts isn't known yet.
const u32 Unk_10ad610_Count = 32;
struct Unk_1085320_Words2 {
    u8 field_0;
    const u32* field_8;
};
struct Unk_10ad610_Arg {
    bool field_0;
    u32 field_4;
};
u8 Unk_6a0d40();
bool Unk_1049b00_call(u64 arg0);
extern u64 Unk_27d92e8;

class Unk_2411bb0;

class Unk_2411ab0;

class Unk_2412100;

class Unk_240b970;

class Unk_240be88;

class Unk_24117b0;

class Unk_24118b0;

class Unk_24119b0;

class Unk_2411db0;

class Unk_2411fd8;

class Unk_2411ed8;

class Unk_240e0f0;

class Unk_2412228;

#pragma GCC visibility push(hidden)
struct Unk_10b8600;
struct Unk_10b8600_arg1;
void Unk_10b8600_call(const Unk_10b8600*, Unk_10b8600_arg1*);
struct Unk_10b85b0;
void Unk_10b85b0_call(Unk_10b85b0*);
struct Unk_10b85c0;
void Unk_10b85c0_call(Unk_10b85c0*);
struct Unk_10b8620;
struct Unk_10b8620_arg1;
void Unk_10b8620_set(Unk_10b8620*, Unk_10b8620_arg1*);
struct Unk_10b8680;
struct Unk_10b8680_arg1;
void Unk_10b8680_call(const Unk_10b8680*, Unk_10b8680_arg1*);
struct Unk_10b8630;
void Unk_10b8630_call(Unk_10b8630*);
struct Unk_10b8640;
void Unk_10b8640_call(Unk_10b8640*);
struct Unk_10b86a0;
struct Unk_10b86a0_arg1;
void Unk_10b86a0_set(Unk_10b86a0*, Unk_10b86a0_arg1*);
struct Unk_10b8750;
struct Unk_10b8750_arg1;
void Unk_10b8750_call(const Unk_10b8750*, Unk_10b8750_arg1*);
struct Unk_10b86b0;
void Unk_10b86b0_call(Unk_10b86b0*);
struct Unk_10b8710;
void Unk_10b8710_call(Unk_10b8710*);
struct Unk_10b8770;
struct Unk_10b8770_arg1;
void Unk_10b8770_set(Unk_10b8770*, Unk_10b8770_arg1*);
struct Unk_10b87d0;
struct Unk_10b87d0_arg1;
void Unk_10b87d0_call(const Unk_10b87d0*, Unk_10b87d0_arg1*);
struct Unk_10b8780;
void Unk_10b8780_call(Unk_10b8780*);
struct Unk_10b8790;
void Unk_10b8790_call(Unk_10b8790*);
struct Unk_10b87f0;
struct Unk_10b87f0_arg1;
void Unk_10b87f0_set(Unk_10b87f0*, Unk_10b87f0_arg1*);
struct Unk_10b8850;
struct Unk_10b8850_arg1;
void Unk_10b8850_call(const Unk_10b8850*, Unk_10b8850_arg1*);
struct Unk_10b8800;
void Unk_10b8800_call(Unk_10b8800*);
struct Unk_10b8810;
void Unk_10b8810_call(Unk_10b8810*);
struct Unk_10b8870;
struct Unk_10b8870_arg1;
void Unk_10b8870_set(Unk_10b8870*, Unk_10b8870_arg1*);
struct Unk_10b8920;
struct Unk_10b8920_arg1;
void Unk_10b8920_call(const Unk_10b8920*, Unk_10b8920_arg1*);
struct Unk_10b8880;
void Unk_10b8880_call(Unk_10b8880*);
struct Unk_10b88e0;
void Unk_10b88e0_call(Unk_10b88e0*);
struct Unk_10b8940;
struct Unk_10b8940_arg1;
void Unk_10b8940_set(Unk_10b8940*, Unk_10b8940_arg1*);
#pragma GCC visibility pop

// 0x71010ad610
bool Unk_10ad610(u64 arg0, void* done, void* failed, bool arg3, bool arg4) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(static_cast<void*>(allocator), done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(static_cast<void*>(allocator), failed);
    Unk_239a418_Ref<Unk_240b8a8> owner =
        Unk_MakeOwner<Unk_240b8a8>(allocator, "RequestLocalConnection");
    Unk_1085320_Words2 words = {0, &Unk_10ad610_Count};
    const Unk_10ad610_Arg& arg = reinterpret_cast<const Unk_10ad610_Arg&>(arg0);
    if (arg3)
        owner.m_ptr->Unk_Add<Unk_2411bb0>();
    else
        owner.m_ptr->Unk_Add<Unk_2411ab0>();
    if (!arg4 && !Unk_6a0d40())
        owner.m_ptr->Unk_Add<Unk_2412100>(1u);
    else
        Unk_OwnerOf(
            Unk_OwnerOf(Unk_OwnerOf(Unk_OwnerOf(Unk_OwnerOf(owner.m_ptr->Unk_Add<Unk_240b970>(0u))
                                                    ->Unk_Add<Unk_240be88>())
                                        ->Unk_Add<Unk_24117b0>())
                            ->Unk_Add<Unk_24118b0>())
                ->Unk_Add<Unk_24119b0>())
            ->Unk_Add<Unk_2411db0>(words);
    if (arg.field_0) {
        owner.m_ptr->Unk_Add<Unk_2411ed8>();
        if (Unk_1049b00_call(Unk_27d92e8))
            owner.m_ptr->Unk_Add<Unk_240b970>(0u);
        owner.m_ptr->Unk_Add<Unk_2411fd8>(arg.field_4);
    } else {
        owner.m_ptr->Unk_Add<Unk_240b970>(0u);
    }
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(
            owner.m_ptr->Unk_Add<Unk_240e0f0>(Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10b85b0_call, Unk_10b85c0_call, Unk_10b8600_call,
                                  Unk_10b8620_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10b8630_call, Unk_10b8640_call, Unk_10b8680_call,
                                    Unk_10b86a0_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10b86b0_call, Unk_10b8710_call, Unk_10b8750_call,
                                       Unk_10b8770_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}

// 0x71010ade50
bool Unk_10ade50(bool arg0, void* done, void* failed) {
    Unk_239a418_Ref<Unk_239a418_Handle> system(Unk_24ba668->field_b8->field_58);
    if (Unk_LockRef<Unk_2417b28>(system).m_ptr->field_60.m_ptr != nullptr)
        return false;
    nn::nifm::Initialize();
    nn::nifm::SetLocalNetworkMode(true);
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_c8;
    Unk_239a418_Ref<Unk_240da18> onDone = Unk_107da50(static_cast<void*>(allocator), done);
    Unk_239a418_Ref<Unk_240da18> onFailed = Unk_107da50(static_cast<void*>(allocator), failed);
    Unk_1085320_Words2 words = {3, &Unk_10ad610_Count};
    Unk_239a418_Ref<Unk_239a418> owner =
        Unk_OwnerOf(
            Unk_OwnerOf(
                Unk_OwnerOf(
                    Unk_OwnerOf(Unk_OwnerOf(Unk_OwnerOf(Unk_MakeOwner<Unk_240b8a8>(
                                                            allocator, "RequestLanConnection")
                                                            .m_ptr->Unk_Add<Unk_240b970>(0u))
                                                ->Unk_Add<Unk_240be88>())
                                    ->Unk_Add<Unk_24117b0>())
                        ->Unk_Add<Unk_24118b0>())
                    ->Unk_Add<Unk_24119b0>())
                ->Unk_Add<Unk_2412228>(words))
            ->Unk_Add<Unk_2411db0>(words);
    if (arg0) {
        Unk_OwnerOf(owner)->Unk_Add<Unk_2411fd8>(0u);
        Unk_OwnerOf(owner)->Unk_Add<Unk_2411ed8>();
    } else {
        Unk_OwnerOf(owner)->Unk_Add<Unk_240b970>(0u);
    }
    Unk_239a418_Ref<Unk_6ce3d0_Base> task =
        Unk_OwnerOf(Unk_OwnerOf(owner)->Unk_Add<Unk_240e0f0>(
                        Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Handle()))
            ->Unk_OnDone(Unk_Bind(Unk_10b8780_call, Unk_10b8790_call, Unk_10b87d0_call,
                                  Unk_10b87f0_set, onDone.m_ptr))
            .m_ptr
            ->Unk_OnFailed(Unk_Bind(Unk_10b8800_call, Unk_10b8810_call, Unk_10b8850_call,
                                    Unk_10b8870_set, onFailed.m_ptr))
            .m_ptr
            ->Unk_OnCancelled(Unk_Bind(Unk_10b8880_call, Unk_10b88e0_call, Unk_10b8920_call,
                                       Unk_10b8940_set, system.m_ptr))
            .m_ptr->Unk_Start();
    Unk_LockRef<Unk_2417b28>(system).m_ptr->Unk_Run(Unk_AsOwner(task));
    return true;
}
