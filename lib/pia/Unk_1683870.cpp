// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_23a2c98.h>
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
namespace nn { namespace ldn {
struct Unk_1682c00_Intent { u64 field_0; u8 _8[2]; u16 field_a; u8 _c[4]; };
struct NetworkConfig { Unk_1682c00_Intent field_0; u16 field_10; u8 field_12; u8 _13; u16 field_14; u8 _16[10]; };
struct SecurityConfig { u16 field_0; u16 field_2; u8 field_4[0x40]; };
struct SecurityParameter { u8 field_0[0x10]; u8 field_10[0x10]; };
struct UserConfig { u8 field_0[0x30]; };
struct AddressEntry;
struct NetworkInfo;
enum ConnectOption : s32;
Result CreateNetwork(const NetworkConfig&, const SecurityConfig&, const UserConfig&);
Result CreateNetworkPrivate(const NetworkConfig&, const SecurityConfig&, const SecurityParameter&, const UserConfig&, s32, const AddressEntry*);
Result Connect(const NetworkInfo&, const SecurityConfig&, const UserConfig&, s32, ConnectOption);
Result ConnectPrivate(const NetworkConfig&, const SecurityConfig&, const SecurityParameter&, const UserConfig&, s32, ConnectOption);
} }
namespace nn { namespace pia { namespace local {
class LdnProtocol {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual Unk_165e060 vf20(void*, u32);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(void*, u32);
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual Unk_165e060 vf40(void*);
    Unk_165e060 Unk_167fab0(const nn::Result& result);
    u8 _8[0x83b0];
    u8 field_83b8;
    u8 _83b9[3];
    u8 field_83bc[0x60];
    nn::ldn::SecurityParameter field_841c;
};
PKMN_OFFSET_ASSERT(LdnProtocol, field_841c, 0x841c);
} } }
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn { namespace account {
struct Uid { u64 _0[2]; };
struct Nickname { char _0[0x21]; };
void Initialize();
::nn::Result GetUserExistence(bool*, const Uid&);
Result GetNickname(Nickname*, const Uid&);
} }
struct Unk_1682ef0_User {
    
    nn::pia::common::FixedString<20> field_0;
    u8 field_70;
    nn::account::Uid field_78;
};
template <u32 N>
inline void Unk_Clear(nn::pia::common::FixedString<N>& s) { for (u32 i = 0; i < sizeof(s.m_Buffer); ++i) { s.m_Buffer[i] = 0; } s.field_14 = 0; s.field_18 = 0; }
void Unk_168c880(void*, void*);
struct Unk_27fc0a8_Data_0 { u64 _0; void* field_8; };
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
inline nn::account::Uid Unk_GetId(const Unk_1682ef0_User* user) { return user->field_78; }

// 0x7101682ef0
void Unk_1682ef0(void*, void* a1) {
    memset(a1, 0, 0x21);
    Unk_1682ef0_User user;
    Unk_Clear(user.field_0); user.field_70 = 0xff; user.field_78._0[0] = 0; user.field_78._0[1] = 0;
    if (Unk_27fc0a8 == nullptr || Unk_27fc0a8->field_8 == nullptr) {
        return;
    }
    Unk_168c880(Unk_27fc0a8->field_8, &user);
    nn::account::Uid id = {{user.field_78._0[0], user.field_78._0[1]}};
    if ((id._0[0] | id._0[1]) == 0) {
        return;
    }
    nn::account::Initialize();
    bool exists;
    if (nn::account::GetUserExistence(&exists, id).field_0 != 0 || !exists) {
        return;
    }
    nn::account::Nickname name;
    if (nn::account::GetNickname(&name, id).field_0 != 0) {
        return;
    }
    memcpy(a1, &name, 0x20);
}
struct Unk_167f720;
struct Unk_16928b0;
struct Unk_1697210;
bool Unk_1697210_check(const Unk_1697210*);
u64 Unk_1657400();
void Unk_16881f0(void*, u64, u64);
u32 Unk_1687ad0(void*);
void Unk_1696ab0(void*, u32);
Unk_165e060 Unk_16807c0(u64);
Unk_165e060 Unk_1680820(u64);
Unk_165e060 Unk_16821c0(void*);
Unk_165e060 Unk_16808e0(void*);
Unk_165e060 Unk_1682310(void*);
Unk_165e060 Unk_1683bb0(void*);
void Unk_16928b0_set(Unk_16928b0*, u32);
struct Unk_1655080;
void Unk_1655290(Unk_1655080*);
void Unk_167f930(void*);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
struct Unk_1682c00_Result {
    u16 field_0;
    u16 field_2;
    Unk_1682c00_Result(u32 a, u32 b) : field_0(a), field_2(b) {}
};
struct Unk_1682c00_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 _60[0x10];
    nn::pia::local::LdnProtocol* field_70;
    u8 field_78;
    u8 _79[0x3f];
    u64 field_b8;
    u16 field_c0;
    u8 field_c2;
    u8 _c3[0x1];
    u8 field_c4[0x40];
    u8 field_104;
    u8 field_105[0x183];
    u32 field_288;
    u16 field_28c;
    u8 _28e[0x12];
    u8* field_2a0;
    u8 _2a8[0x4];
    u8 field_2ac[0x40];
    u8 field_2ec;
    u8 _2ed[0x3];
    nn::ldn::NetworkConfig field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_1682c00_Self, field_2f0, 0x2f0);
// lib/pia/Unk_1687ae0.cpp has its steps.
namespace nn { namespace pia { namespace local {
class LdnBackgroundProcessJob {
public:
    Unk_1682c00_Result WaitCreateNetworkEvent();
    Unk_1682c00_Result WaitConnectNetworkEvent();
};
} } }
template <typename T>
inline void Unk_SetStep(T* job, Unk_1682c00_Result (nn::pia::local::LdnBackgroundProcessJob::*step)(), const char* name) {
    reinterpret_cast<Unk_1682c00_Result (nn::pia::local::LdnBackgroundProcessJob::*&)()>(job->field_30) = step;
    job->field_40 = name;
}
u32 Unk_167f720_get(const Unk_167f720*);
inline nn::ldn::Unk_1682c00_Intent Unk_MakeIntent(u64 id, u16 scene) {
    nn::ldn::Unk_1682c00_Intent intent;
    memset(&intent, 0, sizeof(intent));
    intent.field_0 = id;
    intent.field_a = scene;
    return intent;
}

// 0x7101682c00
Unk_1682c00_Result Unk_1682c00(void* a0) {
    Unk_1682c00_Self* self = static_cast<Unk_1682c00_Self*>(a0);
    Unk_1682c00_Result result(0, 0);
    Unk_165e060 error(0);
    if (self->field_78 == 0 && Unk_1697210_check(reinterpret_cast<const Unk_1697210*>(self->field_70))) {
        u64 first = Unk_1657400();
        Unk_16881f0(self, first, Unk_1657400());
        u32 id = Unk_1687ad0(self);
        Unk_1696ab0(self->field_70, id);
        self->field_70->vf25(self->field_105, id);
    }
    error = Unk_16807c0(reinterpret_cast<u64>(self->field_70));
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_16928b0_set(reinterpret_cast<Unk_16928b0*>(self->field_70), 1);
    error = self->field_70->vf20(self->field_105, self->field_288);
    nn::ldn::NetworkConfig network;
    network.field_10 = self->field_28c;
    network.field_0 = Unk_MakeIntent(self->field_b8, self->field_c0);
    network.field_12 = self->field_c2;
    network.field_14 = Unk_167f720_get(reinterpret_cast<const Unk_167f720*>(self->field_70));
    nn::ldn::SecurityConfig security;
    memcpy(security.field_4, self->field_c4, self->field_104);
    security.field_2 = self->field_104;
    security.field_0 = self->field_70->field_83b8 != 0 ? 2 : 1;
    nn::ldn::UserConfig user;
    Unk_1682ef0(self, &user);
    nn::Result sdk = nn::ldn::CreateNetwork(network, security, user);
    Unk_165e060 created = self->field_70->Unk_167fab0(sdk);
    if (created.m_Value != 0) {
        self->field_58->Unk_1655220(created);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    nn::pia::local::LdnProtocol* protocol = self->field_70;
    error = Unk_16821c0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    error = Unk_16808e0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    if (self->field_58->field_28 != 0) {
        Unk_1655290(self->field_58);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    error = Unk_1682310(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_SetStep(self, &nn::pia::local::LdnBackgroundProcessJob::WaitCreateNetworkEvent, "LdnBackgroundProcessJob::WaitCreateNetworkEvent");
    result = Unk_1682c00_Result(4, 15);
    return result;
}

// 0x71016840d0
Unk_1682c00_Result Unk_16840d0(void* a0) {
    Unk_1682c00_Self* self = static_cast<Unk_1682c00_Self*>(a0);
    Unk_1682c00_Result result(0, 0);
    Unk_165e060 error(0);
    nn::pia::local::LdnProtocol* protocol = self->field_70;
    error = Unk_16807c0(reinterpret_cast<u64>(protocol));
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_16928b0_set(reinterpret_cast<Unk_16928b0*>(self->field_70), 1);
    error = self->field_70->vf20(self->field_105, self->field_288);
    nn::ldn::SecurityConfig security;
    memcpy(security.field_4, self->field_c4, self->field_104);
    security.field_2 = self->field_104;
    security.field_0 = protocol->field_83b8 != 0 ? 2 : 1;
    nn::ldn::SecurityParameter parameter = protocol->field_841c;
    ++parameter.field_10[0];
    nn::ldn::UserConfig user;
    Unk_1682ef0(self, &user);
    nn::Result sdk = nn::ldn::CreateNetworkPrivate(self->field_2f0, security, parameter, user, 8, reinterpret_cast<const nn::ldn::AddressEntry*>(protocol->field_83bc));
    Unk_165e060 created = protocol->Unk_167fab0(sdk);
    if (created.m_Value != 0) {
        self->field_58->Unk_1655220(created);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_167f930(protocol);
    error = Unk_16821c0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    error = Unk_16808e0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    if (self->field_58->field_28 != 0) {
        Unk_1655290(self->field_58);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    error = Unk_1682310(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_SetStep(self, &nn::pia::local::LdnBackgroundProcessJob::WaitCreateNetworkEvent, "LdnBackgroundProcessJob::WaitCreateNetworkEvent");
    result = Unk_1682c00_Result(4, 15);
    return result;
}

// 0x7101683870
Unk_1682c00_Result Unk_1683870(void* a0) {
    Unk_1682c00_Self* self = static_cast<Unk_1682c00_Self*>(a0);
    Unk_1682c00_Result result(0, 0);
    Unk_165e060 error(0);
    nn::pia::local::LdnProtocol* protocol = self->field_70;
    error = Unk_1680820(reinterpret_cast<u64>(protocol));
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_16928b0_set(reinterpret_cast<Unk_16928b0*>(self->field_70), 2);
    const nn::ldn::NetworkInfo& network = *reinterpret_cast<const nn::ldn::NetworkInfo*>(self->field_2a0 + 8);
    nn::ldn::SecurityConfig security;
    memcpy(security.field_4, self->field_2ac, self->field_2ec);
    security.field_2 = self->field_2ec;
    security.field_0 = protocol->field_83b8 != 0 ? 2 : 1;
    nn::ldn::UserConfig user;
    Unk_1682ef0(self, &user);
    u32 version = Unk_167f720_get(reinterpret_cast<const Unk_167f720*>(self->field_70));
    for (u32 i = 0; i < 2; ++i) {
        nn::Result sdk = nn::ldn::Connect(network, security, user, version, static_cast<nn::ldn::ConnectOption>(0));
        Unk_165e060 joined = protocol->Unk_167fab0(sdk);
        if (joined.m_Value == 0) {
            break;
        }
        if (!(joined == Unk_165e060Value<0x6838>()) || i == 1) {
            self->field_58->Unk_1655220(joined);
            self->field_58 = nullptr;
            result = Unk_1682c00_Result(1, 0);
            return result;
        }
    }
    error = Unk_1683bb0(self);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    error = Unk_16821c0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    error = Unk_16808e0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    if (self->field_58->field_28 != 0) {
        Unk_1655290(self->field_58);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_165e060 opened = self->field_70->vf40(&self->field_2a0);
    error = Unk_1682310(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    if (opened.m_Value != 0) {
        self->field_58->Unk_1655220(opened);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_SetStep(self, &nn::pia::local::LdnBackgroundProcessJob::WaitConnectNetworkEvent, "LdnBackgroundProcessJob::WaitConnectNetworkEvent");
    result = Unk_1682c00_Result(4, 15);
    return result;
}

// 0x7101684850
Unk_1682c00_Result Unk_1684850(void* a0) {
    Unk_1682c00_Self* self = static_cast<Unk_1682c00_Self*>(a0);
    Unk_1682c00_Result result(0, 0);
    Unk_165e060 error(0);
    nn::pia::local::LdnProtocol* protocol = self->field_70;
    error = Unk_1680820(reinterpret_cast<u64>(protocol));
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_16928b0_set(reinterpret_cast<Unk_16928b0*>(self->field_70), 2);
    nn::ldn::SecurityConfig security;
    memcpy(security.field_4, self->field_2ac, self->field_2ec);
    security.field_2 = self->field_2ec;
    security.field_0 = protocol->field_83b8 != 0 ? 2 : 1;
    nn::ldn::SecurityParameter parameter = protocol->field_841c;
    ++parameter.field_10[0];
    nn::ldn::UserConfig user;
    Unk_1682ef0(self, &user);
    u32 version = Unk_167f720_get(reinterpret_cast<const Unk_167f720*>(self->field_70));
    for (u32 i = 0; i < 2; ++i) {
        nn::Result sdk = nn::ldn::ConnectPrivate(self->field_2f0, security, parameter, user, version, static_cast<nn::ldn::ConnectOption>(0));
        Unk_165e060 joined = protocol->Unk_167fab0(sdk);
        if (joined.m_Value == 0) {
            break;
        }
        if (!(joined == Unk_165e060Value<0x6838>()) || i == 1) {
            self->field_58->Unk_1655220(joined);
            self->field_58 = nullptr;
            result = Unk_1682c00_Result(1, 0);
            return result;
        }
    }
    Unk_167f930(protocol);
    error = Unk_16821c0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    error = Unk_16808e0(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    if (self->field_58->field_28 != 0) {
        Unk_1655290(self->field_58);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_165e060 opened = self->field_70->vf40(&self->field_2a0);
    error = Unk_1682310(protocol);
    if (error.m_Value != 0) {
        self->field_58->Unk_1655220(error);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    if (opened.m_Value != 0) {
        self->field_58->Unk_1655220(opened);
        self->field_58 = nullptr;
        result = Unk_1682c00_Result(1, 0);
        return result;
    }
    Unk_SetStep(self, &nn::pia::local::LdnBackgroundProcessJob::WaitConnectNetworkEvent, "LdnBackgroundProcessJob::WaitConnectNetworkEvent");
    result = Unk_1682c00_Result(4, 15);
    return result;
}
