// Scope: common
#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

struct Unk_1603650_Self {
    u8 _0[0x138];
    nn::nex::qVector<u32> field_138;
};
PKMN_OFFSET_ASSERT(Unk_1603650_Self, field_138, 0x138);

// 0x7101603650
nn::nex::qVector<u32> Unk_1603650(Unk_1603650_Self* self) {
    Unk_ScopedCoreLock lock;
    return self->field_138;
}

class Unk_1601d60_Result {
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
    virtual bool vf11();
    virtual bool vf12();

    u64 field_8;
    u8 field_10[8];
};
PKMN_OFFSET_ASSERT(Unk_1601d60_Result, field_10, 0x10);

class Unk_1603de0_Self_10 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*, void*, void*, void*);
};

struct Unk_1603de0_Self {
    u8 _0[0x10];
    Unk_1603de0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1603de0_Self, field_10, 0x10);

struct Unk_1603de0_Arg2 {
    u8 _0[0x18];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1603de0_Arg2, field_18, 0x18);

Unk_15bbc10 Unk_15ea440(void* a0, u64 a1, u64 a2);
void Unk_15fde50(void* self, void* connection);
Unk_1601d60_Result* Unk_1601d60(void* self, void* url, u32 a2, bool a3);

static inline void Unk_SetSid(nn::nex::StationURL& url, u8 sid) {
    Unk_15ea440(&url, reinterpret_cast<u64>("sid"), sid);
}

static inline void Unk_SetTpt(nn::nex::StationURL& url, u32 tpt) {
    Unk_15ea440(&url, reinterpret_cast<u64>("Tpt"), tpt);
}

// 0x7101603de0
Unk_1601d60_Result* Unk_1603de0(void* a0, void* address, void* a2, u32 a3, u8 sid, u32 tpt) {
    Unk_1603de0_Self* self = static_cast<Unk_1603de0_Self*>(a0);
    Unk_1603de0_Arg2* data = static_cast<Unk_1603de0_Arg2*>(a2);
    nn::nex::StationURL url;
    url.Parse();
    Unk_1618200(url.m_address, address);
    url.field_69 = false;
    Unk_SetSid(url, sid);
    Unk_SetTpt(url, tpt);
    Unk_1601d60_Result* result = Unk_1601d60(self, &url, a3, false);
    if (result->vf11() && result->vf12()) {
        return result;
    }
    if (self->field_10 != nullptr) {
        bool accepted;
        if (data->field_18 != 0) {
            accepted = self->field_10->vf6(self, result->field_10, data, result);
        } else {
            accepted = self->field_10->vf6(self, result->field_10, nullptr, result);
        }
        if (!accepted) {
            Unk_15fde50(self, result);
            return nullptr;
        }
    }
    return result;
}
