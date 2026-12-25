// Scope: common
// Sends a station a message of a kind, with the sender's port in the first kind.
#include <nn/nex/RootObject.h>
#include <types.h>

class Unk_15dfe10_Buffer;
namespace nn {
namespace nex {
// N2nn3nex10ByteStreamE
class ByteStream : public RootObject {
public:
    ByteStream();
    ~ByteStream() override;

    bool m_error;
    Unk_15dfe10_Buffer* m_buffer;
    size_t m_pos;
};
PKMN_SIZE_ASSERT(ByteStream, 0x20);
}  // namespace nex
}  // namespace nn
bool Unk_15c8ad0(void* s, u64 data, u64 size);
bool Unk_15c8ba0(nn::nex::ByteStream* s, const u64& v);
void Unk_15e9b40(void* self);
u16 Unk_1618110(void* self);

class Unk_15dfe10_Buffer {
public:
    u8* GetData() const { return m_data + m_offset; }

    u8 _0[0x10];
    u8* m_data;
    size_t m_size;
    size_t m_capacity;
    size_t m_offset;
};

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
                                   Unk_15dfe10_Buffer* buffer,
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
    virtual void vf3(Unk_15dfe10_Key* key, const u8* data, size_t size, u32 a4);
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
                     const nn::nex::ByteStream& s,
                     u32 a4) {
    if (self->field_30 != nullptr) {
        self->field_30->vf3(key, s.m_buffer->GetData(), s.m_buffer->m_size, a4);
    } else {
        Unk_15dfe10_Socket* socket = self->field_20;
        Unk_15dfe10_Buffer* buffer = s.m_buffer;
        socket->vf6(key->Unk_Address(), socket->field_8, socket->field_18, buffer, a4, 0);
    }
}

// 0x71015dfe10
void Unk_15dfe10(void* a0, u32 a1, void* a2, const u64& a3, u32 a4) {
    auto* self = static_cast<Unk_15dfe10_Self*>(a0);
    auto* key = static_cast<Unk_15dfe10_Key*>(a2);
    nn::nex::ByteStream s;
    Unk_Write(&s, static_cast<u8>(a1));
    Unk_15c8ad0(&s, reinterpret_cast<u64>(&self->field_28), 4);
    Unk_15c8ba0(&s, a3);
    if (a1 == 1) {
        Unk_Write(&s, Unk_1618110(key->Unk_Address()));
    }
    Unk_Send(self, key, s, a4);
}
