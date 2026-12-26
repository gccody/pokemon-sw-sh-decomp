// Scope: common
// Sends a station a message of a kind, with the sender's port in the first kind.
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/String.h>
#include <types.h>

bool Unk_15c8ad0(void* s, u64 data, u64 size);
bool Unk_15c8ba0(nn::nex::ByteStream* s, const u64& v);
u16 Unk_1618110(void* self);

// The stream of a message: a ByteStream without the fields that
// <nn/nex/ByteStream.h> has from 0x20 on.
struct Unk_15dfe10_Stream {
    Unk_15dfe10_Stream() { new (this) nn::nex::ByteStream; }
    ~Unk_15dfe10_Stream() {
        reinterpret_cast<nn::nex::ByteStream*>(this)->nn::nex::ByteStream::~ByteStream();
    }
    nn::nex::ByteStream* operator&() { return reinterpret_cast<nn::nex::ByteStream*>(this); }

    void* field_0;
    bool m_error;
    nn::nex::Buffer* m_buffer;
    size_t m_pos;
};
PKMN_SIZE_ASSERT(Unk_15dfe10_Stream, 0x20);

struct Unk_15dfe10_Key {
    void* Unk_Address() {
        if (!field_68) {
            Unk_15e9b40(this);
        }
        return field_8;
    }

    u64 field_0;
    void* field_8;
    u8 _10[0x58];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_15dfe10_Key, field_68, 0x68);

struct Unk_15dfe10_Result {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
class Unk_15dfe10_Socket {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_15dfe10_Result vf6(void* address,
                                   u32 a2,
                                   u8 a3,
                                   nn::nex::Buffer* buffer,
                                   u32 a5,
                                   u32 a6);

    u32 field_8;
    u64 field_10;
    u8 field_18;
};
class Unk_15dfe10_Sender {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* station, const u8* data, size_t size, u32 a4);
};
struct Unk_15dfe10_Self {
    u8 _0[0x20];
    Unk_15dfe10_Socket* field_20;
    u32 field_28;
    Unk_15dfe10_Sender* field_30;
};
PKMN_OFFSET_ASSERT(Unk_15dfe10_Self, field_30, 0x30);

template <class T>
inline void Unk_Write(nn::nex::ByteStream* s, T v) {
    Unk_15c8ad0(s, reinterpret_cast<u64>(&v), sizeof(T));
}

inline void Unk_Send(Unk_15dfe10_Self* self,
                     Unk_15dfe10_Key* key,
                     const Unk_15dfe10_Stream& s,
                     u32 a4) {
    if (self->field_30 != nullptr) {
        self->field_30->vf3(key, s.m_buffer->GetData(), s.m_buffer->m_size, a4);
    } else {
        Unk_15dfe10_Socket* socket = self->field_20;
        nn::nex::Buffer* buffer = s.m_buffer;
        socket->vf6(key->Unk_Address(), socket->field_8, socket->field_18, buffer, a4, 0);
    }
}

// 0x71015dfe10
void Unk_15dfe10(void* a0, u32 a1, void* a2, const u64& a3, u32 a4) {
    auto* self = static_cast<Unk_15dfe10_Self*>(a0);
    auto* key = static_cast<Unk_15dfe10_Key*>(a2);
    Unk_15dfe10_Stream s;
    Unk_Write(&s, static_cast<u8>(a1));
    Unk_15c8ad0(&s, reinterpret_cast<u64>(&self->field_28), 4);
    Unk_15c8ba0(&s, a3);
    if (a1 == 1) {
        Unk_Write(&s, Unk_1618110(key->Unk_Address()));
    }
    Unk_Send(self, key, s, a4);
}

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015b8d60: the time.
Unk_Time Unk_15b8d60();
// How many times the message is sent.
extern u32 Unk_2450dbc;

inline void Unk_Send(Unk_15dfe10_Self* self, nn::nex::StationURL* url, nn::nex::Buffer* buffer, u32 a4 = 0) {
    if (self->field_30 != nullptr) {
        self->field_30->vf3(url, buffer->GetData(), buffer->m_size, a4);
        return;
    }
    Unk_15dfe10_Socket* socket = self->field_20;
    if (socket != nullptr) {
        url->Parse();
        socket->vf6(url->m_address, socket->field_8, socket->field_18, buffer, a4, 0);
    }
}

// 0x71015e1990: sends the station at the address a message of kind 0, with the time.
void Unk_15e1990(void* a0, void* address) {
    auto* self = static_cast<Unk_15dfe10_Self*>(a0);
    nn::nex::StationURL url;
    url.Parse();
    Unk_1618200(url.m_address, address);
    url.field_69 = false;
    url.SetScheme(3);
    Unk_15dfe10_Stream s;
    Unk_Write(&s, static_cast<u8>(0));
    Unk_15c8ad0(&s, reinterpret_cast<u64>(&self->field_28), 4);
    Unk_15c8ba0(&s, Unk_15b8d60().m_value);
    nn::nex::Buffer* buffer = s.m_buffer;
    for (u32 i = 0; i < Unk_2450dbc; ++i) {
        Unk_Send(self, &url, buffer);
    }
}

// 0x71015c3ee0: writes `size` bytes at `data` into the buffer at `pos` (-1: its end).
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);
// 0x71015c8c60: writes a buffer.
void Unk_15c8c60(nn::nex::ByteStream* stream, const nn::nex::Buffer& buffer);
extern u16 Unk_2450dae;

// (The bytes appended to the second buffer are the first Buffer object's own, not its data's.)
// Sends the station at the URL a message of the text "Dummy", to another port.
// 0x71015e3870
void Unk_15e3870(Unk_15dfe10_Self* self, const nn::nex::StationURL& station, u32 a2) {
    nn::nex::StationURL url(station);
    url.SetPort(Unk_2450dae);
    url.SetScheme(3);
    nn::nex::Buffer* buffer = new nn::nex::Buffer;
    Unk_15dfe10_Stream s;
    Unk_15c8c60(&s, nn::nex::Buffer(nn::nex::String("Dummy")));
    Unk_15c3ee0(buffer, s.m_buffer, s.m_buffer->m_size, static_cast<u64>(-1));
    for (u32 i = 0; i < Unk_2450dbc; ++i) {
        Unk_Send(self, &url, buffer, a2);
    }
    buffer->Release();
}

class Unk_15e4270_Sender {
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
    virtual Unk_15dfe10_Result vf19(u32 kind, nn::nex::StationURL* url, nn::nex::Buffer* buffer);

    u8 _8[0x1d8];
    struct Unk_15e4270_Texts** field_1e0;
};
struct Unk_15e4270_Texts {
    u64 field_0;
    const char* field_8;
};
struct Unk_15e4270_Transport {
    u8 _0[0xe8];
    Unk_15e4270_Sender* field_e8;
};
struct Unk_15e4270_Holder {
    u8 _0[0x10];
    Unk_15e4270_Transport* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e4270_Transport, field_e8, 0xe8);

inline Unk_15e4270_Sender* Unk_GetSender() {
    auto* holder = Unk_GetSingleton<Unk_15e4270_Holder, 1>();
    return holder != nullptr && holder->field_10 != nullptr ? holder->field_10->field_e8 : nullptr;
}

// The settings of each kind of stream.
struct Unk_27f3b38_t {
    u8 _0[0x140];
    u32 field_140;
    u8 _144[4];
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

// 0x71015e4270
// NON_MATCHING: the result of the last call has a stack slot of its own in the original (its frame
// is 0x10 bytes larger). Only passing it by value to an empty inline function gives that here.
void Unk_15e4270(void* a0) {
    auto* self = static_cast<Unk_15dfe10_Self*>(a0);
    nn::nex::StationURL url(
        nn::nex::String((*Unk_GetSingleton<Unk_15e4270_Holder, 1>()->field_10->field_e8->field_1e0)->field_8));
    url.SetPort(Unk_2450dae);
    url.SetScheme(3);
    nn::nex::Buffer* buffer = new nn::nex::Buffer;
    Unk_15dfe10_Stream s;
    Unk_15c8c60(&s, nn::nex::Buffer(nn::nex::String("Dummy")));
    Unk_15c3ee0(buffer, s.m_buffer, s.m_buffer->m_size, static_cast<u64>(-1));
    for (u32 i = 0; i < Unk_2450dbc; ++i) {
        Unk_15e4270_Sender* sender = Unk_GetSender();
        sender->vf19(Unk_GetValue(Unk_27f3b38[self->field_20->field_8]).field_140, &url, buffer);
    }
    buffer->Release();
}
