// Scope: common
// Sends a buffer, after writing its bytes as text (for a log that isn't there).
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/RootObject.h>

namespace nn {
namespace nex {
class StringStream : public RootObject {
public:
    StringStream();
    ~StringStream() override;

    u8 _8[0x120];
};
PKMN_SIZE_ASSERT(StringStream, 0x128);

class ProtocolCallContext {
public:
    explicit ProtocolCallContext(RefCountedObject* arg);
    virtual ~ProtocolCallContext();

    u8 _8[0xb8];
};
PKMN_SIZE_ASSERT(ProtocolCallContext, 0xc0);
}  // namespace nex
}  // namespace nn

struct Unk_15bacf0;
struct Unk_15bad00;
struct Unk_15bd900;
class Unk_244f198;
void Unk_15bacf0_set(Unk_15bacf0* self);
void Unk_15bad00_set(Unk_15bad00* self);
void* Unk_15bd900_get(const Unk_15bd900* self);
Unk_244f198& Unk_15bd960(Unk_244f198* self, u8 value);
void Unk_15cf190(nn::nex::qBuffer* self, size_t capacity, size_t offset);
void Unk_15cf570(nn::nex::qBuffer* self, const void* data, size_t size);
bool Unk_16359e0(void* self, void* context, u64 arg2, void* arg3);

struct Unk_1648450_Buffer {
    Unk_1648450_Buffer() { Unk_15cf190(Get(), 0, 0); }
    ~Unk_1648450_Buffer() { Get()->nn::nex::qBuffer::~qBuffer(); }
    nn::nex::qBuffer* Get() { return reinterpret_cast<nn::nex::qBuffer*>(m_storage); }

    alignas(8) u8 m_storage[sizeof(nn::nex::qBuffer)];
};

struct Unk_1648450_Self {
    u8 _0[0x20];
    u8 field_20[8];  // the protocol
};

// 0x7101648450
void Unk_1648450(void* a0, u32 id, void* data, u32 size) {
    Unk_1648450_Self* self = static_cast<Unk_1648450_Self*>(a0);
    if (data == nullptr || size == 0) {
        return;
    }
    Unk_1648450_Buffer buffer;
    Unk_15cf570(buffer.Get(), data, size);
    nn::nex::StringStream text;
    Unk_15bad00_set(reinterpret_cast<Unk_15bad00*>(&text));
    Unk_15bacf0_set(reinterpret_cast<Unk_15bacf0*>(&text));
    for (u32 i = 0; i < static_cast<size_t>(buffer.Get()->Unk_GetSize()); ++i) {
        Unk_15bd960(reinterpret_cast<Unk_244f198*>(&text), buffer.Get()->field_18[i]);
    }
    Unk_15bd900_get(reinterpret_cast<const Unk_15bd900*>(&text));
    nn::nex::ProtocolCallContext context(nullptr);
    Unk_16359e0(self->field_20, &context, reinterpret_cast<u64>(&id), &buffer);
}
