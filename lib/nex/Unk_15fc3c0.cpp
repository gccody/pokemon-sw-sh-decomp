// Scope: common
#include <types.h>
#include <nn/nex/ByteStream.h>
void* Unk_15bbf80(u64 size, u32);
void Unk_15c4e00(nn::nex::Buffer* self, const nn::nex::Buffer& other);
// A buffer that is only made if the memory for its object and its bytes is there.
class Unk_24527b8 : public nn::nex::Buffer {
public:
    explicit Unk_24527b8(size_t capacity) : Buffer(capacity, 4) {}
    ~Unk_24527b8() override {}
    static void* operator new(size_t size) noexcept { return Unk_15bbf80(size, 0); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
};
struct Unk_15fc3c0_Self {
    u64 _0[0x27];
    nn::nex::Buffer* field_138;
};
PKMN_OFFSET_ASSERT(Unk_15fc3c0_Self, field_138, 0x138);

// 0x71015fc3c0
bool Unk_15fc3c0(void* a0, void* a1) {
    Unk_15fc3c0_Self* self = static_cast<Unk_15fc3c0_Self*>(a0);
    const nn::nex::Buffer* source = static_cast<const nn::nex::Buffer*>(a1);
    nn::nex::Buffer* copy;
    if (!(source->field_30 & 4)) {
        copy = new nn::nex::Buffer(source->m_capacity, 0);
    } else {
        copy = new Unk_24527b8(source->m_size + source->m_offset);
        if (copy == nullptr) {
            return false;
        }
        if (copy->m_data == nullptr) {
            delete copy;
            return false;
        }
    }
    Unk_15c4e00(copy, *source);
    self->field_138->Release();
    self->field_138 = copy;
    return true;
}
