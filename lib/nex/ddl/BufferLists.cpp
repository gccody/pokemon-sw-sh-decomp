// Scope: common
//
// NEX's lists of structures with a buffer, and of station URLs: like
// lib/nex/ddl/Lists.cpp, on the base class of the newer DDL (its constructor
// and destructor aren't inline).
#include "ListReader.h"

#include <list>

namespace nn {
namespace nex {

class StationURL : public RootObject {
public:
    StationURL();
    StationURL(const StationURL& other);
    virtual ~StationURL();
    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(StationURL, 0x70);

}  // namespace nex
}  // namespace nn

void Unk_15cf190(nn::nex::qBuffer* self, u64 capacity, u64 flags);
void Unk_15cf230(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);
void Unk_15cf460(nn::nex::qBuffer* self);

class Unk_162fa40 {
public:
    Unk_162fa40();
    Unk_162fa40(const Unk_162fa40& other) : field_8(other.field_8) {}
    virtual ~Unk_162fa40();

    u8 field_8;
};

class Unk_2456628 : public Unk_162fa40 {
public:
    Unk_2456628() : field_9(0) {
        Unk_15cf190(GetBuffer(), 0, 0);
        field_10 = 0;
    }
    Unk_2456628(const Unk_2456628& other) : Unk_162fa40(other), field_9(other.field_9), field_10(other.field_10) {
        Unk_15cf230(GetBuffer(), *reinterpret_cast<const nn::nex::qBuffer*>(other.field_18));
    }
    virtual ~Unk_2456628() { GetBuffer()->nn::nex::qBuffer::~qBuffer(); }
    nn::nex::qBuffer* GetBuffer() { return reinterpret_cast<nn::nex::qBuffer*>(field_18); }

    u8 field_9;
    u64 field_10;
    alignas(8) u8 field_18[0x38];  // nn::nex::qBuffer
};
PKMN_OFFSET_ASSERT(Unk_2456628, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_2456628, field_18, 0x18);

class Unk_164db50_Data : public Unk_2456628 {
public:
    Unk_164db50_Data() : field_50(0) {}
    Unk_164db50_Data(const Unk_164db50_Data& other)
        : Unk_2456628(other), field_50(other.field_50), field_51(other.field_51) {}

    u8 field_50;
    u8 field_51;
};
PKMN_OFFSET_ASSERT(Unk_164db50_Data, field_50, 0x50);

class Unk_2456788 : public Unk_164db50_Data {
public:
    Unk_2456788() {}
    Unk_2456788(const Unk_2456788& other) : Unk_164db50_Data(other) {}
};
PKMN_SIZE_ASSERT(Unk_2456788, 0x58);
void Unk_164db50(void* s, void* v);
inline void Read(nn::nex::ByteStream* s, Unk_2456788& v) {
    Unk_164db50(s, &v);
}

class Unk_24566d8 : public Unk_162fa40 {
public:
    Unk_24566d8() : field_9(0) { Unk_15cf190(GetBuffer(), 0, 0); }
    Unk_24566d8(const Unk_24566d8& other)
        : Unk_162fa40(other), field_9(other.field_9), field_10(other.field_10), field_18(other.field_18), field_1c(other.field_1c), field_20(other.field_20), field_24(other.field_24) {
        Unk_15cf230(GetBuffer(), *reinterpret_cast<const nn::nex::qBuffer*>(other.field_28));
    }
    virtual ~Unk_24566d8() { GetBuffer()->nn::nex::qBuffer::~qBuffer(); }
    nn::nex::qBuffer* GetBuffer() { return reinterpret_cast<nn::nex::qBuffer*>(field_28); }

    u8 field_9;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    alignas(8) u8 field_28[0x38];  // nn::nex::qBuffer
};
PKMN_OFFSET_ASSERT(Unk_24566d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24566d8, field_28, 0x28);

class Unk_2417e68 : public Unk_24566d8 {
public:
    Unk_2417e68() {
        field_10 = 0;
        field_18 = 0;
        field_1c = 0;
        field_20 = 0;
        field_24 = 0;
        Unk_15cf460(GetBuffer());
    }
    Unk_2417e68(const Unk_2417e68& other) : Unk_24566d8(other) {}
};
PKMN_SIZE_ASSERT(Unk_2417e68, 0x60);
struct Unk_164e020;
void Unk_164e150_read(nn::nex::ByteStream* s, Unk_164e020& v);
inline void Read(nn::nex::ByteStream* s, Unk_2417e68& v) {
    Unk_164e150_read(s, reinterpret_cast<Unk_164e020&>(v));
}

struct Unk_162d5a0;
void Unk_162d5a0_read(nn::nex::ByteStream* s, Unk_162d5a0& v);

// 0x710164f2e0
void Unk_164f2e0(void* a0, void* a1) {
    ReadList<Unk_2456788>(a0, a1);
}

// 0x710164f8d0
void Unk_164f8d0(void* a0, void* a1) {
    ReadList<Unk_2417e68>(a0, a1);
}

// 0x710164f500
template void std::vector<Unk_2456788, nn::nex::MemAllocator<Unk_2456788>>::reserve(size_t);
// 0x710164f6b0
template void std::vector<Unk_2456788, nn::nex::MemAllocator<Unk_2456788>>::__push_back_slow_path(const Unk_2456788&);
// 0x710164fb00
template void std::vector<Unk_2417e68, nn::nex::MemAllocator<Unk_2417e68>>::reserve(size_t);
// 0x710164fcb0
template void std::vector<Unk_2417e68, nn::nex::MemAllocator<Unk_2417e68>>::__push_back_slow_path(const Unk_2417e68&);

// 0x71015b6860
void Unk_15b6860(void* a0, void* a1) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>& list = *static_cast<std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>*>(a1);
    list.clear();
    u32 size;
    nn::nex::ReadField(s, size);
    for (u32 i = 0; i < size; ++i) {
        if (s->m_error) {
            return;
        }
        nn::nex::StationURL value;
        Unk_162d5a0_read(s, reinterpret_cast<Unk_162d5a0&>(value));
        if (s->m_error) {
            list.clear();
            return;
        }
        list.push_back(value);
    }
}
