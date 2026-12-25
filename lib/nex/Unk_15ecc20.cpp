// Scope: common
#include <types.h>
#include <nn/nex/ByteStream.h>
void Unk_15c7bc0(void* stream, void* data, u64 size, u64 count);
void Unk_15c7be0(void* stream, void* buffer);
// A stream over a buffer, its own or the caller's.
struct Unk_244f8c0 {
    Unk_244f8c0();
    Unk_244f8c0(void* buffer);
    ~Unk_244f8c0();
    template <class T>
    void Unk_Write(T value) {
        Unk_15c7bc0(this, &value, sizeof(T), 1);
    }
    u64 _0[2];
    nn::nex::Buffer* field_10;
    u8 _18[0x18];
};
PKMN_SIZE_ASSERT(Unk_244f8c0, 0x30);
namespace nn { namespace nex {
class Key : public RefCountedObject {
public:
    Key(const u8* data, size_t size);
    ~Key() override;
    u64 _10[3];
};
PKMN_SIZE_ASSERT(Key, 0x28);
class HMACChecksum {
public:
    HMACChecksum();
    virtual ~HMACChecksum();
    virtual bool vf2(const Buffer& data, Buffer* result);
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u64 _8[0x1a];
};
PKMN_SIZE_ASSERT(HMACChecksum, 0xd8);
class KeyedChecksumAlgorithm {
public:
    bool Unk_15c63b0(const Key& key);
};
} }
struct Unk_15b8d60_Time { u64 field_0; Unk_15b8d60_Time(const Unk_15b8d60_Time&); };
Unk_15b8d60_Time Unk_15b8d60();
struct Unk_15ecc20_Self {
    u64 _0;
    nn::nex::HMACChecksum* field_8;
};
// 0x71015ecc20
void Unk_15ecc20(void* a0) {
    Unk_15ecc20_Self* self = static_cast<Unk_15ecc20_Self*>(a0);
    self->field_8 = nullptr;
    nn::nex::HMACChecksum* checksum = new nn::nex::HMACChecksum;
    if (self->field_8 != nullptr) {
        delete self->field_8;
    }
    self->field_8 = checksum;
    nn::nex::Buffer source;
    Unk_244f8c0 stream(&source);
    stream.Unk_Write<u64>(Unk_15b8d60().field_0);
    nn::nex::Buffer result;
    self->field_8->vf2(source, &result);
    nn::nex::Key key(result.GetData(), result.m_size);
    reinterpret_cast<nn::nex::KeyedChecksumAlgorithm*>(self->field_8)->Unk_15c63b0(key);
}
