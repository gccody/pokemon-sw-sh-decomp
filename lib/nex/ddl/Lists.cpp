// Scope: common
//
// NEX's lists of structures read from a stream: std::vector with NEX's
// allocator, and the parts of it that libc++ leaves to the instance. The
// structures' classes (the DDL's data in a base, which copies its members one
// by one) are placeholders named after their vtable and the base's stream-in
// function.
#include "ListReader.h"

#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_15913f0.h"

void Unk_15913f0_read(nn::nex::ByteStream* s, Unk_15913f0& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c878& v) {
    Unk_15913f0_read(s, v);
}
void Unk_15911b0_read(nn::nex::ByteStream* s, Unk_15911b0& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c958& v) {
    Unk_15911b0_read(s, v);
}

class Unk_158bf20 {
public:
    Unk_158bf20() : field_8(0) {}
    Unk_158bf20(const Unk_158bf20& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20) {}
    virtual ~Unk_158bf20() {}

    u8 field_8;
    u64 field_10;
    u16 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_158bf20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158bf20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158bf20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_158bf20, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_158bf20, 0x28);
void Unk_158bf20_read(nn::nex::ByteStream* s, Unk_158bf20& v);

class Unk_244cd38 : public Unk_158bf20 {
public:
    Unk_244cd38() { field_20 = 0; }
    Unk_244cd38(const Unk_244cd38& other) : Unk_158bf20(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_244cd38& v) {
    Unk_158bf20_read(s, v);
}

class Unk_158ba20 {
public:
    Unk_158ba20() : field_8(0) {}
    Unk_158ba20(const Unk_158ba20& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20) {}
    virtual ~Unk_158ba20() {}

    u8 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_158ba20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158ba20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158ba20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_158ba20, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_158ba20, 0x28);
void Unk_158ba20_read(nn::nex::ByteStream* s, Unk_158ba20& v);

class Unk_244cd98 : public Unk_158ba20 {
public:
    Unk_244cd98() { field_10 = 0; }
    Unk_244cd98(const Unk_244cd98& other) : Unk_158ba20(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_244cd98& v) {
    Unk_158ba20_read(s, v);
}

class Unk_158ed50 {
public:
    Unk_158ed50() : field_8(0) {}
    Unk_158ed50(const Unk_158ed50& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20) {}
    virtual ~Unk_158ed50() {}

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_158ed50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158ed50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158ed50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_158ed50, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_158ed50, 0x28);
void Unk_158ed50_read(nn::nex::ByteStream* s, Unk_158ed50& v);

class Unk_23a27f0 : public Unk_158ed50 {
public:
    Unk_23a27f0() {}
    Unk_23a27f0(const Unk_23a27f0& other) : Unk_158ed50(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_23a27f0& v) {
    Unk_158ed50_read(s, v);
}

class Unk_158b890 {
public:
    Unk_158b890() : field_8(0) {}
    Unk_158b890(const Unk_158b890& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {}
    virtual ~Unk_158b890() {}

    u8 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_158b890, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158b890, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158b890, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_158b890, 0x20);
void Unk_158b890_read(nn::nex::ByteStream* s, Unk_158b890& v);

class Unk_244cbf8 : public Unk_158b890 {
public:
    Unk_244cbf8() {}
    Unk_244cbf8(const Unk_244cbf8& other) : Unk_158b890(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_244cbf8& v) {
    Unk_158b890_read(s, v);
}

class Unk_158b6f0 {
public:
    Unk_158b6f0() : field_8(0) {}
    Unk_158b6f0(const Unk_158b6f0& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {}
    virtual ~Unk_158b6f0() {}

    u8 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_158b6f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158b6f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_158b6f0, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_158b6f0, 0x20);
void Unk_158b6f0_read(nn::nex::ByteStream* s, Unk_158b6f0& v);

class Unk_244ccd8 : public Unk_158b6f0 {
public:
    Unk_244ccd8() {}
    Unk_244ccd8(const Unk_244ccd8& other) : Unk_158b6f0(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_244ccd8& v) {
    Unk_158b6f0_read(s, v);
}

class Unk_15afef0 {
public:
    Unk_15afef0() : field_8(0) {}
    Unk_15afef0(const Unk_15afef0& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20), field_28(other.field_28), field_2c(other.field_2c), field_30(other.field_30), field_34(other.field_34), field_38(other.field_38), field_3c(other.field_3c), field_40(other.field_40), field_44(other.field_44), field_48(other.field_48), field_4c(other.field_4c), field_50(other.field_50), field_54(other.field_54), field_58(other.field_58), field_5c(other.field_5c), field_60(other.field_60), field_64(other.field_64), field_68(other.field_68), field_6a(other.field_6a) {}
    virtual ~Unk_15afef0() {}

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u16 field_68;
    u16 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_15afef0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15afef0, field_6a, 0x6a);
PKMN_SIZE_ASSERT(Unk_15afef0, 0x70);
void Unk_15afef0_read(nn::nex::ByteStream* s, Unk_15afef0& v);

class Unk_23a2b20 : public Unk_15afef0 {
public:
    Unk_23a2b20() { field_10 = 0;  field_18 = 0;  field_20 = 0;  field_28 = 0;  field_2c = 0;  field_30 = 0;  field_34 = 0;  field_38 = 0;  field_3c = 0;  field_40 = 0;  field_44 = 0;  field_48 = 0;  field_4c = 0;  field_50 = 0;  field_54 = 0;  field_58 = 0;  field_5c = 0;  field_60 = 0;  field_64 = 0;  field_68 = 0;  field_6a = 0; }
    Unk_23a2b20(const Unk_23a2b20& other) : Unk_15afef0(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_23a2b20& v) {
    Unk_15afef0_read(s, v);
}

class Unk_158ef20 {
public:
    Unk_158ef20() : field_8(0) {}
    Unk_158ef20(const Unk_158ef20& other)
        : field_8(other.field_8), field_9(other.field_9), field_10(other.field_10) {}
    virtual ~Unk_158ef20() {}

    u8 field_8;
    u8 field_9;
    Unk_23a27f0 field_10;
};
PKMN_OFFSET_ASSERT(Unk_158ef20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_158ef20, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_158ef20, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_158ef20, 0x38);
void Unk_158ef20_read(nn::nex::ByteStream* s, Unk_158ef20& v);

class Unk_244cb18 : public Unk_158ef20 {
public:
    Unk_244cb18() {}
    Unk_244cb18(const Unk_244cb18& other) : Unk_158ef20(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_244cb18& v) {
    Unk_158ef20_read(s, v);
}

class Unk_244c438 {
public:
    Unk_244c438() : field_8(0) {}
    Unk_244c438(const Unk_244c438& other) : field_8(other.field_8), field_10(other.field_10), field_38(other.field_38) {}
    virtual ~Unk_244c438() {}

    u8 field_8;
    nn::nex::String field_10;
    nn::nex::String field_38;
};
PKMN_OFFSET_ASSERT(Unk_244c438, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244c438, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_244c438, 0x60);
struct Unk_158ae80;
void Unk_158ae80_read(nn::nex::ByteStream* s, Unk_158ae80& v);

class Unk_244c3d8 : public Unk_244c438 {
public:
    Unk_244c3d8() {}
    Unk_244c3d8(const Unk_244c3d8& other) : Unk_244c438(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_244c3d8& v) {
    Unk_158ae80_read(s, reinterpret_cast<Unk_158ae80&>(v));
}

void Unk_15cf190(nn::nex::qBuffer* self, u64 capacity, u64 flags);
void Unk_15cf230(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);
void Unk_15cf460(nn::nex::qBuffer* self);

class Unk_23a2740 {
public:
    Unk_23a2740() : field_8(0) { Unk_15cf190(GetBuffer(), 0, 0); }
    Unk_23a2740(const Unk_23a2740& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {
        Unk_15cf230(GetBuffer(), *reinterpret_cast<const nn::nex::qBuffer*>(other.field_20));
    }
    virtual ~Unk_23a2740() { GetBuffer()->nn::nex::qBuffer::~qBuffer(); }
    nn::nex::qBuffer* GetBuffer() { return reinterpret_cast<nn::nex::qBuffer*>(field_20); }

    u8 field_8;
    u64 field_10;
    u8 field_18;
    alignas(8) u8 field_20[0x38];  // nn::nex::qBuffer
};
PKMN_OFFSET_ASSERT(Unk_23a2740, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2740, field_20, 0x20);
struct Unk_1591730;
void Unk_1591730_read(nn::nex::ByteStream* s, Unk_1591730& v);

class Unk_23a2720 : public Unk_23a2740 {
public:
    Unk_23a2720() {
        field_10 = 0;
        field_18 = 0;
        Unk_15cf460(GetBuffer());
    }
    Unk_23a2720(const Unk_23a2720& other) : Unk_23a2740(other) {}
};
inline void Read(nn::nex::ByteStream* s, Unk_23a2720& v) {
    Unk_1591730_read(s, reinterpret_cast<Unk_1591730&>(v));
}

// 0x7101594280
void Unk_1594280(void* a0, void* a1) {
    ReadList<Unk_244c878>(a0, a1);
}

// 0x7101594b90
void Unk_1594b90(void* a0, void* a1) {
    ReadList<Unk_244c958>(a0, a1);
}

// 0x7101595030
void Unk_1595030(void* a0, void* a1) {
    ReadList<Unk_244cd38>(a0, a1);
}

// 0x7101595440
void Unk_1595440(void* a0, void* a1) {
    ReadList<Unk_244cd98>(a0, a1);
}

// 0x7101595840
void Unk_1595840(void* a0, void* a1) {
    ReadList<Unk_23a27f0>(a0, a1);
}

// 0x71015935d0
void Unk_15935d0(void* a0, void* a1) {
    ReadList<Unk_244cbf8>(a0, a1);
}

// 0x7101594710
void Unk_1594710(void* a0, void* a1) {
    ReadList<Unk_244ccd8>(a0, a1);
}

// 0x710158b530
void Unk_158b530(void* a0, void* a1) {
    ReadList<Unk_244cb18>(a0, a1);
}

inline void Read(nn::nex::ByteStream* s, nn::nex::qVector<Unk_244cb18>& v) {
    Unk_158b530(s, &v);
}

void Unk_162d000_read(nn::nex::ByteStream* s, nn::nex::String& v);
namespace nn {
namespace nex {
// Its elements' namespace: where ReadList finds it.
inline void Read(ByteStream* s, String& v) {
    Unk_162d000_read(s, v);
}
}  // namespace nex
}  // namespace nn

// 0x71015a7030
// 0x71015ad6f0: reserve
// 0x71015ad870: push_back's slow path
void Unk_15a7030(void* a0, void* a1) {
    ReadList<nn::nex::String>(a0, a1);
}

// 0x71015b0760
void Unk_15b0760(nn::nex::ByteStream* s, List<Unk_23a2b20>* list) {
    ReadList<Unk_23a2b20>(s, *list);
}

// 0x71015bbbe0: a result that isn't one yet.
void Unk_15bbbe0(Unk_15bbc10* self);
void Unk_162d130(nn::nex::ByteStream* s, Unk_15bbc10* result);
struct Unk_15b0a30_Result : Unk_15bbc10 {
    Unk_15b0a30_Result() { Unk_15bbbe0(this); }
};
inline void Read(nn::nex::ByteStream* s, Unk_15b0a30_Result& v) {
    Unk_162d130(s, &v);
}

// 0x71015b0a30
void Unk_15b0a30(void* a0, void* a1) {
    ReadList<Unk_15b0a30_Result>(a0, a1);
}

// 0x7101593a50: a list of lists. (Its loop is ReadList's, but it breaks where
// that returns.)
void Unk_1593a50(void* a0, void* a1) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    typedef nn::nex::qVector<Unk_244cb18> Element;
    List<Element>& list = *static_cast<List<Element>*>(a1);
    list.clear();
    u32 size;
    if (!nn::nex::ReadLength(s, size)) {
        return;
    }
    list.reserve(size);
    for (u32 i = 0; i < size; ++i) {
        if (s->m_error) {
            break;
        }
        Element value;
        Read(s, value);
        if (s->m_error) {
            list.clear();
            break;
        }
        list.push_back(value);
    }
}

// 0x7101596390
void Unk_1596390(void* a0, void* a1) {
    ReadList<Unk_23a2720>(a0, a1);
}

// 0x71015a6b50
template void std::vector<nn::nex::String, nn::nex::MemAllocator<nn::nex::String>>::assign(size_t, const nn::nex::String&);

// 0x7101594420
template void std::vector<Unk_244c878, nn::nex::MemAllocator<Unk_244c878>>::reserve(size_t);

// 0x7101594550
template void std::vector<Unk_244c878, nn::nex::MemAllocator<Unk_244c878>>::__push_back_slow_path(const Unk_244c878&);

// 0x7101594d30
template void std::vector<Unk_244c958, nn::nex::MemAllocator<Unk_244c958>>::reserve(size_t);

// 0x7101594e80
template void std::vector<Unk_244c958, nn::nex::MemAllocator<Unk_244c958>>::__push_back_slow_path(const Unk_244c958&);

// 0x71015952b0
template void std::vector<Unk_244cd38, nn::nex::MemAllocator<Unk_244cd38>>::__push_back_slow_path(const Unk_244cd38&);

// 0x71015999a0
template void std::vector<Unk_244cb18, nn::nex::MemAllocator<Unk_244cb18>>::__push_back_slow_path(const Unk_244cb18&);

// A list of lists of them.
// 0x7101594030
template void std::vector<nn::nex::qVector<Unk_244cb18>, nn::nex::MemAllocator<nn::nex::qVector<Unk_244cb18>>>::__push_back_slow_path(const nn::nex::qVector<Unk_244cb18>&);

// 0x7101593d90
template void std::vector<nn::nex::qVector<Unk_244cb18>, nn::nex::MemAllocator<nn::nex::qVector<Unk_244cb18>>>::reserve(size_t);

// 0x7101593ea0
template void std::vector<nn::nex::qVector<Unk_244cb18>, nn::nex::MemAllocator<nn::nex::qVector<Unk_244cb18>>>::__swap_out_circular_buffer(std::__split_buffer<nn::nex::qVector<Unk_244cb18>, nn::nex::MemAllocator<nn::nex::qVector<Unk_244cb18>>&>&);

// 0x7101599840
template void std::vector<Unk_244cb18, nn::nex::MemAllocator<Unk_244cb18>>::reserve(size_t);

// 0x71015b0dd0
template void std::vector<Unk_23a2b20, nn::nex::MemAllocator<Unk_23a2b20>>::__push_back_slow_path(const Unk_23a2b20&);

// 0x7101599b70
template void std::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>::reserve(size_t);

// 0x7101599d50
template void std::vector<Unk_244c3d8, nn::nex::MemAllocator<Unk_244c3d8>>::__push_back_slow_path(const Unk_244c3d8&);

// 0x7101596590
template void std::vector<Unk_23a2720, nn::nex::MemAllocator<Unk_23a2720>>::reserve(size_t);

// 0x7101596730
template void std::vector<Unk_23a2720, nn::nex::MemAllocator<Unk_23a2720>>::__push_back_slow_path(const Unk_23a2720&);

inline void Read(nn::nex::ByteStream* s, List<Unk_244cbf8>& v) {
    Unk_15935d0(s, &v);
}
inline void Read(nn::nex::ByteStream* s, List<Unk_244ccd8>& v) {
    Unk_1594710(s, &v);
}

// 0x710158d5a0
void Unk_158d5a0(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    List<Unk_244cbf8>* result = static_cast<List<Unk_244cbf8>*>(Unk_16340b0(context, 0));
    if (result != nullptr) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        List<Unk_244cbf8> value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    ReadResult<bool>(s, context, 1);
}

// 0x710158dd40
void Unk_158dd40(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    List<Unk_244ccd8>* result = static_cast<List<Unk_244ccd8>*>(Unk_16340b0(context, 0));
    if (result != nullptr) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        List<Unk_244ccd8> value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    ReadResult<bool>(s, context, 1);
}

inline void Read(nn::nex::ByteStream* s, List<Unk_23a2b20>& v) {
    Unk_15b0760(s, &v);
}
inline void Read(nn::nex::ByteStream* s, List<Unk_15b0a30_Result>& v) {
    Unk_15b0a30(s, &v);
}

// 0x71015af730
void Unk_15af730(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    List<Unk_23a2b20>* result = static_cast<List<Unk_23a2b20>*>(Unk_16340b0(context, 0));
    if (result != nullptr) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        List<Unk_23a2b20> value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    ReadResult<List<Unk_15b0a30_Result>>(s, context, 1);
}

// 0x710158ea10
void Unk_158ea10(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_23a2720>(s, context);
}

// 0x71015af830
void Unk_15af830(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_23a2b20>(s, context);
}

// The readers of three of the structures: the version, the length, then the fields.
// 0x71015911b0
void Unk_15911b0_read(nn::nex::ByteStream* s, Unk_15911b0& v) {
    v.field_8 = 0;
    const bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        nn::nex::ReadField(s, v.field_8);
        if (s->m_error) return;
        if (!nn::nex::ReadLength(s, length)) return;
    }
    const size_t start = s->m_pos;
    if (s->m_error) return;
    if (!nn::nex::ReadField(s, v.field_10)) return;
    if (!nn::nex::ReadField(s, v.field_18)) return;
    if (!nn::nex::ReadField(s, v.field_20)) return;
    if (!nn::nex::ReadField(s, v.field_24)) return;
    const bool ok = nn::nex::ReadField(s, v.field_28);
    if (!ok | noHeader) return;
    nn::nex::EndStructure(s, start, length);
}

// 0x71015913f0
void Unk_15913f0_read(nn::nex::ByteStream* s, Unk_15913f0& v) {
    v.field_8 = 0;
    const bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        nn::nex::ReadField(s, v.field_8);
        if (s->m_error) return;
        if (!nn::nex::ReadLength(s, length)) return;
    }
    const size_t start = s->m_pos;
    if (s->m_error) return;
    if (!nn::nex::ReadField(s, v.field_c)) return;
    if (!nn::nex::ReadField(s, v.field_10)) return;
    if (!nn::nex::ReadField(s, v.field_18)) return;
    if (!nn::nex::ReadField(s, v.field_1c)) return;
    const bool ok = nn::nex::ReadField(s, v.field_1e);
    if (!ok | noHeader) return;
    nn::nex::EndStructure(s, start, length);
}

// 0x71015afef0
void Unk_15afef0_read(nn::nex::ByteStream* s, Unk_15afef0& v) {
    v.field_8 = 0;
    const bool noHeader = s->m_noHeader;
    u32 length = 0;
    if (!noHeader) {
        nn::nex::ReadField(s, v.field_8);
        if (s->m_error) return;
        if (!nn::nex::ReadLength(s, length)) return;
    }
    const size_t start = s->m_pos;
    if (s->m_error) return;
    if (!nn::nex::ReadField(s, v.field_10)) return;
    if (!nn::nex::ReadField(s, v.field_18)) return;
    if (!nn::nex::ReadField(s, v.field_20)) return;
    if (!nn::nex::ReadField(s, v.field_28)) return;
    if (!nn::nex::ReadField(s, v.field_2c)) return;
    if (!nn::nex::ReadField(s, v.field_30)) return;
    if (!nn::nex::ReadField(s, v.field_34)) return;
    if (!nn::nex::ReadField(s, v.field_38)) return;
    if (!nn::nex::ReadField(s, v.field_3c)) return;
    if (!nn::nex::ReadField(s, v.field_40)) return;
    if (!nn::nex::ReadField(s, v.field_44)) return;
    if (!nn::nex::ReadField(s, v.field_48)) return;
    if (!nn::nex::ReadField(s, v.field_4c)) return;
    if (!nn::nex::ReadField(s, v.field_50)) return;
    if (!nn::nex::ReadField(s, v.field_54)) return;
    if (!nn::nex::ReadField(s, v.field_58)) return;
    if (!nn::nex::ReadField(s, v.field_5c)) return;
    if (!nn::nex::ReadField(s, v.field_60)) return;
    if (!nn::nex::ReadField(s, v.field_64)) return;
    if (!nn::nex::ReadField(s, v.field_68)) return;
    const bool ok = nn::nex::ReadField(s, v.field_6a);
    if (!ok | noHeader) return;
    nn::nex::EndStructure(s, start, length);
}
