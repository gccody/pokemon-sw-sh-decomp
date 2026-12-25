// Scope: common
// The list of NEX data objects (Unk_240f5d8, with a buffer each) that a request
// step at 0x71010a0c50 sends. Placeholder names (classes after their vtables).
#include "unsorted/net_request/Unk_10ff800.h"

namespace nn {
namespace nex {
class qBuffer {
public:
    ~qBuffer();
};
}  // namespace nex
}  // namespace nn
void Unk_15cf190(nn::nex::qBuffer* self, size_t capacity, size_t offset);
void Unk_15cf230(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);
void Unk_15cf460(nn::nex::qBuffer* self);
void Unk_15cf570(nn::nex::qBuffer* self, const void* data, size_t size);

struct Unk_15af410_Self;
Unk_15af410_Self* Unk_15af410(void* self, void* other);

class Unk_240f5f8 {
public:
    Unk_240f5f8() : field_8(0) { Unk_15cf190(GetBuffer(), 0, 0); }
    Unk_240f5f8(const Unk_240f5f8& other)
        : field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_1c(other.field_1c),
          field_20(other.field_20) {
        Unk_15cf230(GetBuffer(), *reinterpret_cast<const nn::nex::qBuffer*>(other.field_28));
    }
    virtual ~Unk_240f5f8() { GetBuffer()->nn::nex::qBuffer::~qBuffer(); }

    nn::nex::qBuffer* GetBuffer() { return reinterpret_cast<nn::nex::qBuffer*>(field_28); }

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    alignas(8) u8 field_28[0x38];  // nn::nex::qBuffer
};
PKMN_OFFSET_ASSERT(Unk_240f5f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240f5f8, field_28, 0x28);

class Unk_240f5d8 : public Unk_240f5f8 {
public:
    Unk_240f5d8() {
        field_10 = 0;
        field_18 = 0;
        field_1c = 0;
        field_20 = 0;
        Unk_15cf460(GetBuffer());
    }
    Unk_240f5d8(const Unk_240f5d8& other) : Unk_240f5f8(other) {}
    Unk_240f5d8& operator=(const Unk_240f5d8& other) {
        Unk_15af410(this, const_cast<Unk_240f5d8*>(&other));
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_240f5d8, 0x60);

// 0x71010a1760
template void std::vector<Unk_240f5d8, nn::nex::MemAllocator<Unk_240f5d8>>::assign<Unk_240f5d8*>(
    Unk_240f5d8*,
    Unk_240f5d8*);
// 0x71010a1b50
template void std::vector<Unk_240f5d8, nn::nex::MemAllocator<Unk_240f5d8>>::__push_back_slow_path(
    const Unk_240f5d8&);
