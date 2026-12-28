// Scope: common
//
// The results of NEX's calls: each function reads a result from the response
// into the caller's object, or into one of its own that is dropped. The
// structures are placeholders named after their vtables, or the DDL's classes.
#include "ListReader.h"

#include <nn/nex/String.h>

// An element of the first list in some of them.
class Unk_Element {
public:
    virtual ~Unk_Element();

    u8 _8[0x58];
};
PKMN_SIZE_ASSERT(Unk_Element, 0x60);

class Unk_244c3b8 {
public:
    Unk_244c3b8() : field_8(0) {}
    virtual ~Unk_244c3b8() {}

    u8 field_8;
    nn::nex::String field_10;
    List<Unk_Element> field_38;
    u64 field_50;
    List<u8> field_58;
};

class Unk_244c358 : public Unk_244c3b8 {};
PKMN_SIZE_ASSERT(Unk_244c358, 0x70);
struct Unk_158fd60;
void Unk_158fd60_read(nn::nex::ByteStream* s, Unk_158fd60& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c358& v) {
    Unk_158fd60_read(s, reinterpret_cast<Unk_158fd60&>(v));
}

class Unk_244c538 {
public:
    Unk_244c538() : field_8(0) {}
    // 0x7101595fd0
    Unk_244c538(const Unk_244c538& other);
    virtual ~Unk_244c538() {}

    u8 field_8;
    nn::nex::String field_10;
    List<Unk_Element> field_38;
    u64 field_50;
    List<u8> field_58;
    u64 field_70;
};

class Unk_244c4d8 : public Unk_244c538 {
public:
    Unk_244c4d8() { field_70 = 0; }
    Unk_244c4d8(const Unk_244c4d8& other) : Unk_244c538(other) {}
};
PKMN_SIZE_ASSERT(Unk_244c4d8, 0x78);
struct Unk_158f850;
void Unk_158f850_read(nn::nex::ByteStream* s, Unk_158f850& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c4d8& v) {
    Unk_158f850_read(s, reinterpret_cast<Unk_158f850&>(v));
}

class Unk_244c258 {
public:
    Unk_244c258() : field_8(0) {}
    virtual ~Unk_244c258() {}

    u8 field_8;
    nn::nex::String field_10;
    nn::nex::String field_38;
    nn::nex::String field_60;
    List<u8> field_88;
};

class Unk_244c1f8 : public Unk_244c258 {};
PKMN_SIZE_ASSERT(Unk_244c1f8, 0xa0);
struct Unk_158ffb0;
void Unk_158ffb0_read(nn::nex::ByteStream* s, Unk_158ffb0& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c1f8& v) {
    Unk_158ffb0_read(s, reinterpret_cast<Unk_158ffb0&>(v));
}

namespace nn {
namespace nex {

class _DDL_DataStoreReqPostInfo {
public:
    _DDL_DataStoreReqPostInfo() : field_8(0) {}
    virtual ~_DDL_DataStoreReqPostInfo();

    u8 field_8;
    u64 field_10;
    nn::nex::String field_18;
    List<u8> field_40;
    List<u8> field_58;
    List<u8> field_70;
};

class _DDL_DataStoreReqPostInfoV1 {
public:
    _DDL_DataStoreReqPostInfoV1() : field_8(0) {}
    virtual ~_DDL_DataStoreReqPostInfoV1();

    u8 field_8;
    nn::nex::String field_10;
    List<u8> field_38;
    List<u8> field_50;
    List<u8> field_68;
};

class _DDL_DataStoreReqUpdateInfo {
public:
    _DDL_DataStoreReqUpdateInfo() : field_8(0) {}
    virtual ~_DDL_DataStoreReqUpdateInfo();

    u8 field_8;
    nn::nex::String field_10;
    List<u8> field_38;
    List<u8> field_50;
    List<u8> field_68;
};

}  // namespace nex
}  // namespace nn

class Unk_244c6b8 : public nn::nex::_DDL_DataStoreReqPostInfo {};
PKMN_SIZE_ASSERT(Unk_244c6b8, 0x88);
struct Unk_15901e0;
void Unk_15901e0_read(nn::nex::ByteStream* s, Unk_15901e0& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c6b8& v) {
    Unk_15901e0_read(s, reinterpret_cast<Unk_15901e0&>(v));
}

class Unk_244c5d8 : public nn::nex::_DDL_DataStoreReqPostInfoV1 {};
PKMN_SIZE_ASSERT(Unk_244c5d8, 0x80);
struct Unk_1590450;
void Unk_1590450_read(nn::nex::ByteStream* s, Unk_1590450& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c5d8& v) {
    Unk_1590450_read(s, reinterpret_cast<Unk_1590450&>(v));
}

class Unk_244ca38 : public nn::nex::_DDL_DataStoreReqUpdateInfo {};
PKMN_SIZE_ASSERT(Unk_244ca38, 0x80);
struct Unk_15906c0;
void Unk_15906c0_read(nn::nex::ByteStream* s, Unk_15906c0& v);
inline void Read(nn::nex::ByteStream* s, Unk_244ca38& v) {
    Unk_15906c0_read(s, reinterpret_cast<Unk_15906c0&>(v));
}

void Unk_15cf190(nn::nex::qBuffer* self, u64 capacity, u64 flags);

class Unk_244c4b8 {
public:
    Unk_244c4b8() : field_8(0) { Unk_15cf190(GetBuffer(), 0, 0); }
    virtual ~Unk_244c4b8() { GetBuffer()->nn::nex::qBuffer::~qBuffer(); }
    nn::nex::qBuffer* GetBuffer() { return reinterpret_cast<nn::nex::qBuffer*>(field_20); }

    u8 field_8;
    u64 field_10;
    u64 field_18;
    alignas(8) u8 field_20[0x38];  // nn::nex::qBuffer
};

class Unk_244c458 : public Unk_244c4b8 {};
struct Unk_158f650;
void Unk_158f650_read(nn::nex::ByteStream* s, Unk_158f650& v);
inline void Read(nn::nex::ByteStream* s, Unk_244c458& v) {
    Unk_158f650_read(s, reinterpret_cast<Unk_158f650&>(v));
}

// 0x710158cdc0
void Unk_158cdc0(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_244c358>(s, context);
}

// 0x710158cee0
void Unk_158cee0(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_244c5d8>(s, context);
}

// 0x710158d300
void Unk_158d300(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_244ca38>(s, context);
}

// 0x710158d490
void Unk_158d490(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_244c1f8>(s, context);
}

// 0x710158d9c0
void Unk_158d9c0(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<u64>(s, context);
}

// 0x710158db50
void Unk_158db50(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_244c6b8>(s, context);
}

// 0x710158dc00
void Unk_158dc00(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_244c4d8>(s, context);
}

// 0x710158e050
void Unk_158e050(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    Unk_244c4d8* result = static_cast<Unk_244c4d8*>(Unk_16340b0(context, 0));
    if (result != nullptr) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        Unk_244c4d8 value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    ReadResult<Unk_244c458>(s, context, 1);
}

// 0x71015a3ac0
void Unk_15a3ac0(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<u32>(s, context);
}

// 0x71015af680
void Unk_15af680(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<u64>(s, context);
}

// 0x7101650b70
void Unk_1650b70(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<u64>(s, context);
}

// 0x7101650c90
void Unk_1650c90(void* a0, void* a1) {
    ReadResult<u64>(static_cast<nn::nex::ByteStream*>(a0), static_cast<nn::nex::ProtocolCallContext*>(a1));
}

// 0x7101596200 (lib/nex/ddl/Vectors.cpp)
extern template void std::vector<Unk_244c4d8, nn::nex::MemAllocator<Unk_244c4d8>>::__push_back_slow_path(const Unk_244c4d8&);

// 0x7101595c40: a list of them. (Its loop is ReadList's, but it breaks where
// that returns, as 0x7101593a50's does.)
void Unk_1595c40(void* a0, void* a1) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    List<Unk_244c4d8>& list = *static_cast<List<Unk_244c4d8>*>(a1);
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
        Unk_244c4d8 value;
        Read(s, value);
        if (s->m_error) {
            list.clear();
            break;
        }
        list.push_back(value);
    }
}

struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1 {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_15b7b20_arg1, 0x8);
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
bool Unk_162d000_read(nn::nex::ByteStream* s, nn::nex::String& v);

// A date (placeholder name).
struct Unk_Date {
    Unk_Date() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    void Set(const Unk_15b7b20_arg1& value) { Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), &value); }

    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_Date, 8);
inline void Read(nn::nex::ByteStream* s, Unk_Date& v) {
    u64 value;
    nn::nex::ReadField(s, value);
    v.Set(Unk_15b7b20_arg1{value});
}
inline void Read(nn::nex::ByteStream* s, nn::nex::String& v) {
    Unk_162d000_read(s, v);
}
inline void Read(nn::nex::ByteStream* s, u16& v) {
    nn::nex::ReadField(s, v);
}

// 0x71015b5a00: several results, up to the first that can't be read.
void Unk_15b5a00(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    if (u32* result = static_cast<u32*>(Unk_16340b0(context, 0))) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        u32 value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    if (Unk_Date* result = static_cast<Unk_Date*>(Unk_16340b0(context, 1))) {
        Read(s, *result);
    } else {
        Unk_Date value;
        Read(s, value);
    }
    if (s->m_error) {
        return;
    }
    if (nn::nex::String* result = static_cast<nn::nex::String*>(Unk_16340b0(context, 2))) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        nn::nex::String value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    if (u16* result = static_cast<u16*>(Unk_16340b0(context, 3))) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        u16 value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    if (u32* result = static_cast<u32*>(Unk_16340b0(context, 4))) {
        Read(s, *result);
        if (s->m_error) {
            return;
        }
    } else {
        u32 value;
        Read(s, value);
        if (s->m_error) {
            return;
        }
    }
    if (u32* result = static_cast<u32*>(Unk_16340b0(context, 5))) {
        Read(s, *result);
    } else {
        u32 value;
        Read(s, value);
    }
}
