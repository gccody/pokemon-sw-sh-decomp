// Scope: common
// The request that has the player's Pokemon checked by the server
// (PokemonValidation, started by src/unsorted/net_request/Unk_10f22e0.cpp): the
// step (Unk_2417a48, src/unsorted/steps/Unk_10f5400.cpp) and the object that
// talks to the server (Unk_2417998). Placeholder names: rename once the classes
// are known.
#include <memory>

#include <string.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "pkmn/version.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/net_request/Unk_10786c0.h"

namespace pkmn {
u32 GetVersion();
}

struct Unk_6a3240;
void* Unk_6a3240_getField98Ptr(Unk_6a3240* self);
struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
void Unk_76f7f0(void* pokemon, void* out);
void Unk_104c140(u64 self, const u32& error);
void Unk_104c590(void* self, u32 status);
void Unk_1391b50(void* self, u16 id, void* data);

extern Unk_6a3240* Unk_2778be8;
extern void* Unk_24ba150;

// Makes a Unk_2417998 (src/unsorted/lifted/Unk_10f5990.cpp).
struct Unk_New {
    Unk_239a418* Unk_10f5990(void* allocator, void* handle);
};

// The reply of the server.
struct Unk_10f4990_Reply {
    s32 field_0;  // its size
    u8* field_8;
};
Unk_10f4990_Reply* Unk_6de640(void* http);

// An HTTP request (src/unsorted/Unk_6de320.cpp).
struct Unk_6de620;
bool Unk_6de620_check(const Unk_6de620* self);
struct Unk_6de660;
u32* Unk_6de660_getFieldb0Ptr(Unk_6de660* self);
struct Unk_6de670;
u64 Unk_6de670_get(const Unk_6de670* self);
bool Unk_6de5b0(void* http);
bool Unk_6de0b0(void* http, void* url, void* data, u64 size);
void Unk_6dde00(void* http, Unk_239a418_Allocator* allocator);
void Unk_6ddfe0(void* http);
struct Unk_10f4990_Http {
    explicit Unk_10f4990_Http(Unk_239a418_Allocator* allocator) { Unk_6dde00(this, allocator); }
    ~Unk_10f4990_Http() { Unk_6ddfe0(this); }

    static std::unique_ptr<Unk_10f4990_Http, Unk_23f4660_Deleter> Unk_Make(
        Unk_239a418_Allocator* allocator);

    u64 field_0[0x18];
};
PKMN_SIZE_ASSERT(Unk_10f4990_Http, 0xc0);

inline std::unique_ptr<Unk_10f4990_Http, Unk_23f4660_Deleter> Unk_10f4990_Http::Unk_Make(
    Unk_239a418_Allocator* allocator) {
    void* p = allocator->vf2(sizeof(Unk_10f4990_Http), alignof(Unk_10f4990_Http));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_10f4990_Http, Unk_23f4660_Deleter>(
        new (p) Unk_10f4990_Http(allocator),
        Unk_23f4660_Deleter{allocator, sizeof(Unk_10f4990_Http), alignof(Unk_10f4990_Http)});
}

// The party that is checked.
class Unk_10f4990_Party : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11(u32 index);
};

// What the request is made from, and what the server said about it.
class Unk_24177c0 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    Unk_239a418_Ref<Unk_10f4990_Party> field_68;
    bool field_70;       // it passed
    u32 field_74[6];     // a result for each
    u8 field_8c[0x100];  // the signature
};
PKMN_OFFSET_ASSERT(Unk_24177c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24177c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24177c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24177c0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_24177c0, field_8c, 0x8c);

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
extern template Unk_239a418_Ref<Unk_24177c0> Unk_Lock<Unk_24177c0>(Unk_239a418_Handle* handle);

// The key the server signs with.
class Unk_10f4990_Key : public Unk_239a418 {
public:
    u8 _60[0x8];
    u16 field_68;
};
PKMN_OFFSET_ASSERT(Unk_10f4990_Key, field_68, 0x68);

struct Unk_24ba4e0_Data {
    u8 _0[0x260];
    Unk_239a418_Ref<Unk_10f4990_Key> field_260;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_260, 0x260);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

inline Unk_239a418_Ref2<Unk_10f4990_Key> Unk_10f4990_GetKey() {
    Unk_10f4990_Key* key = Unk_24ba4e0->field_260.m_ptr;
    return key != nullptr ? Unk_239a418_Ref2<Unk_10f4990_Key>(key)
                          : Unk_239a418_Ref2<Unk_10f4990_Key>();
}

// Takes a u16 from what was received.
inline u16 Unk_10f4990_Read(u8*& data) {
    u16 value = *reinterpret_cast<u16*>(data);
    data += 2;
    return __builtin_bswap16(value);
}

// What is sent.
struct Unk_10f4990_Buffer {
    void Unk_Free() {
        if (field_8 != nullptr && field_10 != 0) {
            field_0->vf3(reinterpret_cast<u64>(field_8), field_10, 8);
            field_8 = nullptr;
            field_10 = 0;
        }
    }
    void Unk_Allocate(u32 size) {
        if (size == 0)
            return;
        Unk_Free();
        field_10 = size;
        field_8 = static_cast<u8*>(field_0->vf2(size, 8));
    }

    Unk_239a418_Allocator* field_0 = nullptr;
    u8* field_8 = nullptr;
    u32 field_10 = 0;
};

// What went wrong with the connection, 8 bytes on the stack of which only the
// first word is used here.
struct Unk_10f4990_Error {
    u32 field_0;
    u32 field_4;
};

// Whether it's over, and how it went.
struct Unk_10f4990_Result {
    Unk_10f4990_Result() : field_0(false), field_1(false) {}
    Unk_10f4990_Result(bool ok) : field_0(true), field_1(ok) {}

    u8 field_0;
    u8 field_1;
};

class Unk_2417998 : public Unk_239a418 {
public:
    Unk_10f4990_Buffer field_60;
    std::unique_ptr<Unk_10f4990_Http, Unk_23f4660_Deleter> field_78;
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2417998, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417998, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2417998, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2417998, field_a0, 0xa0);

inline Unk_239a418_Ref<Unk_24177c0> Unk_10f4990_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_24177c0>();
    return Unk_Lock<Unk_24177c0>(handle.m_ptr);
}
inline Unk_239a418_Ref<Unk_24177c0> Unk_10f4990_GetRequest(Unk_2417998* self) {
    return Unk_10f4990_Lock(self->field_98);
}

Unk_10f4990_Result Unk_10f4990(Unk_2417998* self);
void Unk_10f4c70(Unk_2417998* self);
bool Unk_10f4da0(Unk_2417998* self);
void Unk_10f4fa0(Unk_2417998* self);
void Unk_10f51d0(void* self);

inline bool Unk_10f4990_HasReply(Unk_10f4990_Http* http) {
    Unk_10f4990_Reply* reply = Unk_6de640(http);
    return reply != nullptr && reply->field_0 != 0;
}
inline bool Unk_10f4990_IsOk(u32 status) {
    return status >= 200 && status < 300;
}

// Whether there's no answer, or one that says the request failed.
inline bool Unk_10f4990_IsFailed(Unk_2417998* self) {
    if (!Unk_6de620_check(reinterpret_cast<const Unk_6de620*>(self->field_78.get())))
        return true;
    if (!Unk_10f4990_HasReply(self->field_78.get()))
        return true;
    return !Unk_10f4990_IsOk(
        Unk_6de670_get(reinterpret_cast<const Unk_6de670*>(self->field_78.get())));
}

// 0x71010f4990
Unk_10f4990_Result Unk_10f4990(Unk_2417998* self) {
    Unk_10f4990_Result result;
    u32 state = self->field_a0;
    switch (state) {
        case 0:
            Unk_10f4c70(self);
            self->field_a0 = 1;
            break;
        case 1:
            Unk_10f4fa0(self);
            if (Unk_6de0b0(self->field_78.get(),
                           const_cast<char*>("https://v3-lp1.vp.n.srv.nintendo.net/v1/validate"),
                           self->field_60.field_8, self->field_60.field_10))
                self->field_a0 = 2;
            else
                self->field_a0 = 5;
            break;
        case 2:
        case 3:
            if (Unk_6de5b0(self->field_78.get()))
                break;
            if (Unk_10f4990_IsFailed(self)) {
                self->field_a0 = 5;
                break;
            }
            if (state == 2) {
                if (Unk_10f4da0(self))
                    self->field_a0 = 4;
                else
                    self->field_a0 = 3;
            } else {
                u8* data = Unk_6de640(self->field_78.get())->field_8;
                u16 id = Unk_10f4990_Read(data);
                Unk_1391b50(Unk_10f4990_GetKey().m_ptr, id, data);
                self->field_a0 = 1;
            }
            break;
        case 4:
            self->field_60.Unk_Free();
            self->field_78.reset();
            result = true;
            break;
        case 5: {
            u32 status = Unk_6de670_get(reinterpret_cast<const Unk_6de670*>(self->field_78.get()));
            Unk_10f4990_Error error;
            error.field_0 =
                *Unk_6de660_getFieldb0Ptr(reinterpret_cast<Unk_6de660*>(self->field_78.get()));
            if (error.field_0 != 0)
                Unk_104c140(reinterpret_cast<u64>(Unk_24ba150), error.field_0);
            else if (status != 0 && !(status >= 200 && status < 300))
                Unk_104c590(Unk_24ba150, status);
            self->field_60.Unk_Free();
            self->field_78.reset();
            result = false;
            break;
        }
    }
    return result;
}

// 0x71010f4c70
// NON_MATCHING: the request's pointer, loaded for its allocator, is used again
// where the reference is released (the original loads it a second time).
void Unk_10f4c70(Unk_2417998* self) {
    Unk_239a418_Ref<Unk_24177c0> request = Unk_Lock<Unk_24177c0>(self->field_98.m_ptr);
    Unk_239a418_Allocator* allocator = request.m_ptr->field_60;
    self->field_60.field_0 = allocator;
    if (self->field_78 != nullptr)
        return;
    self->field_78 = Unk_10f4990_Http::Unk_Make(allocator);
}

// 0x71010f4da0
bool Unk_10f4da0(Unk_2417998* self) {
    u8* data = Unk_6de640(self->field_78.get())->field_8;
    u8 kind = data[0];
    if (kind == 2) {
        Unk_10f51d0(self);
        return false;
    }
    u16 count = __builtin_bswap16(*reinterpret_cast<u16*>(data + 5));
    if (count > 6)
        count = 6;
    Unk_24177c0* request = Unk_10f4990_GetRequest(self).m_ptr;
    u8* p = data + 7;
    for (u32 i = 0; i < count; ++i) {
        request->field_74[i] = __builtin_bswap32(*reinterpret_cast<u32*>(p));
        p += 4;
    }
    if (kind == 0)
        memcpy(Unk_10f4990_GetRequest(self).m_ptr->field_8c, p, 0x100);
    Unk_10f4990_GetRequest(self).m_ptr->field_70 = kind == 1;
    return true;
}

inline void Unk_10f4990_Write(Unk_10f4990_Buffer& buffer, s32& position, u16 value) {
    *reinterpret_cast<u16*>(buffer.field_8 + position) = __builtin_bswap16(value);
    position += sizeof(u16);
}

// 0x71010f4fa0
// NON_MATCHING: the first Pokemon's position is computed from the string's
// length, not from the position the count was written at.
void Unk_10f4fa0(Unk_2417998* self) {
    Unk_239a418_Ref<Unk_24177c0> request = Unk_10f4990_GetRequest(self);
    Unk_239a418_Ref<Unk_10f4990_Key> key = Unk_24ba4e0->field_260;
    const char* token = static_cast<const char*>(Unk_6a3240_getField98Ptr(Unk_2778be8));
    u16 id = key.m_ptr->field_68;
    u16 version = static_cast<u8>(pkmn::GetVersion());
    u16 count =
        Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(request.m_ptr->field_68.m_ptr));
    size_t length = strlen(token);
    s32 position = length + 1;
    self->field_60.Unk_Allocate(count * 0x148 + length + 9);
    memcpy(self->field_60.field_8, token, length + 1);
    Unk_10f4990_Write(self->field_60, position, id);
    Unk_10f4990_Write(self->field_60, position, version);
    Unk_10f4990_Write(self->field_60, position, 1);
    Unk_10f4990_Write(self->field_60, position, count);
    Unk_239a418_Ref<Unk_10f4990_Party> party = request.m_ptr->field_68;
    for (u32 i = 0; i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
         ++i) {
        Unk_76f7f0(party.m_ptr->vf11(i), self->field_60.field_8 + position);
        position += 0x148u;
    }
}

// 0x71010f51d0
void Unk_10f51d0(void* a0) {
    Unk_2417998* self = static_cast<Unk_2417998*>(a0);
    const char* token = static_cast<const char*>(Unk_6a3240_getField98Ptr(Unk_2778be8));
    size_t length = strlen(token) + 1;
    self->field_60.Unk_Allocate(length);
    memcpy(self->field_60.field_8, token, length);
    Unk_6de0b0(self->field_78.get(),
               const_cast<char*>("https://v3-lp1.vp.n.srv.nintendo.net/v1/public_key"),
               self->field_60.field_8, self->field_60.field_10);
}

// The step's base (src/unsorted/steps/Unk_10f5400.cpp writes it).
class Unk_2417ab8 {
public:
    virtual ~Unk_2417ab8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    // 0x71010f5790
    virtual Unk_10786c0_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10786c0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2417ab8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2417ab8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2417ab8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2417ab8, field_28, 0x28);

class Unk_2417a48 : public Unk_2417ab8 {
public:
    ~Unk_2417a48() override;
    bool vf2() override;
    u32 vf3() override;
    // 0x71010f5400
    Unk_10786c0_Callable* vf11() override {
        Unk_10786c0_Callable* target = Unk_2417ab8::vf11();
        return target != nullptr ? target : &field_30;
    }

    Unk_10786c0_Callable field_30;
    Unk_239a418_Ref<Unk_2417998> field_38;
};
PKMN_OFFSET_ASSERT(Unk_2417a48, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2417a48, field_38, 0x38);

// 0x71010f5290
bool Unk_2417a48::vf2() {
    Unk_10786c0_Callable* target = Unk_2417a48::vf11();
    if (field_38.m_ptr == nullptr) {
        Unk_New factory;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = field_28;
        Unk_239a418_Ref<Unk_24177c0> request = Unk_10f4990_Lock(handle);
        field_38 = Unk_239a418_Ref<Unk_2417998>(
            static_cast<Unk_2417998*>(factory.Unk_10f5990(request.m_ptr->field_60, &handle)));
    }
    Unk_10f4990_Result result = Unk_10f4990(field_38.m_ptr);
    if (!result.field_0)
        return false;
    if (result.field_1)
        target->vf0();
    else
        target->vf1(Unk_10786c0_Optional<u32>());
    return true;
}
