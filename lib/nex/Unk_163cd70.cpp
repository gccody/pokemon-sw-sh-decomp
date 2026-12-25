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
    void Unk_Write(const T& value) {
        Unk_15c7bc0(this, const_cast<T*>(&value), sizeof(T), 1);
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
} }
struct Unk_16310f0 {
    void Unk_1631200(const nn::nex::Buffer& data, nn::nex::Buffer* result, const nn::nex::Key& key);
};
u32 Unk_15baeb0(u32);
extern const u32 Unk_1f3e8f4 __attribute__((visibility("hidden")));
struct Unk_163cd70_Arg1_10 {
    u32 Unk_GetId() const { return field_18; }
    u64 _0[3];
    u32 field_18;
};
struct Unk_163cd70_Arg1 {
    u64 Unk_GetTime() const { return field_38; }
    u64 _0[2];
    Unk_163cd70_Arg1_10* field_10;
    u64 _18[2];
    Unk_16310f0* field_28;
    u64 _30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_163cd70_Arg1, field_38, 0x38);
struct Unk_163cd70_Arg2 {
    u64 _0[2];
    nn::nex::Buffer field_10;
    u64 _48[2];
    nn::nex::Key field_58;
};
PKMN_OFFSET_ASSERT(Unk_163cd70_Arg2, field_58, 0x58);

// 0x710163cd70
void Unk_163cd70(void* a0, void* a1, void* a2, void* a3) {
    Unk_163cd70_Arg1* self = static_cast<Unk_163cd70_Arg1*>(a1);
    Unk_163cd70_Arg2* ticket = static_cast<Unk_163cd70_Arg2*>(a2);
    u32* nonce = static_cast<u32*>(a3);
    Unk_163cd70_Arg1_10* user = self->field_10;
    Unk_15c7be0(a0, &ticket->field_10);
    *nonce = Unk_15baeb0(0xffffffff);
    Unk_244f8c0 stream;
    stream.Unk_Write<u64>(self->Unk_GetTime());
    if (user) {
        stream.Unk_Write<u32>(user->Unk_GetId());
    } else {
        stream.Unk_Write<u32>(Unk_1f3e8f4);
    }
    stream.Unk_Write<u32>(*nonce);
    nn::nex::Buffer result;
    self->field_28->Unk_1631200(*stream.field_10, &result, ticket->field_58);
    Unk_15c7be0(a0, &result);
}
