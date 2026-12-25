// Scope: common
//
// NEX's lists of structures with times, a map and a buffer: like
// lib/nex/ddl/Lists.cpp. The map's functions that aren't inline are the
// executable's copy for another map (0x71006a8ff0: __tree::destroy).
#include "ListReader.h"

struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
extern const Unk_15b7b20_arg1* const Unk_27f2a18;
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
void Unk_15cf190(nn::nex::qBuffer* self, u64 capacity, u64 flags);
void Unk_15cf460(nn::nex::qBuffer* self);
void Unk_6a8ff0(void* tree, void* node);

// nn::nex::DateTime
class Unk_DateTime {
public:
    Unk_DateTime() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    void Set(const Unk_15b7b20_arg1* value) { Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), value); }

    u64 field_0;
};

// std::__tree
struct Unk_EndNode {
    Unk_EndNode() : m_Left(nullptr) {}

    void* m_Left;
};
class Unk_Tree {
public:
    Unk_Tree() : m_Size(0) { m_Begin = &m_End; }
    ~Unk_Tree() { Unk_6a8ff0(this, m_End.m_Left); }
    void clear() {
        Unk_6a8ff0(this, m_End.m_Left);
        m_Size = 0;
        m_Begin = &m_End;
        m_End.m_Left = nullptr;
    }

    Unk_EndNode* m_Begin;
    Unk_EndNode m_End;
    u64 m_Size;
};

// std::map
class Unk_Map {
public:
    void clear() { m_Tree.clear(); }

    Unk_Tree m_Tree;
};

class Unk_Buffer {
public:
    Unk_Buffer() { Unk_15cf190(get(), 0, 0); }
    ~Unk_Buffer() { get()->nn::nex::qBuffer::~qBuffer(); }
    void clear() { Unk_15cf460(get()); }
    nn::nex::qBuffer* get() { return reinterpret_cast<nn::nex::qBuffer*>(field_0); }

    alignas(8) u8 field_0[0x38];  // nn::nex::qBuffer
};

class Unk_23a29b0 {
public:
    Unk_23a29b0() : field_8(1) {}
    Unk_23a29b0(const Unk_23a29b0& other);
    virtual ~Unk_23a29b0() {}

    u8 field_8;
    u32 field_c;
    u8 field_10;
    Unk_DateTime field_18;
    Unk_DateTime field_20;
    Unk_DateTime field_28;
    u8 field_30;
    u32 field_34;
    u32 field_38;
    Unk_Map field_40;
    Unk_Buffer field_58;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a29b0, field_90, 0x90);

class Unk_23a2990 : public Unk_23a29b0 {
public:
    Unk_23a2990();
    Unk_23a2990(const Unk_23a2990& other);
};
PKMN_SIZE_ASSERT(Unk_23a2990, 0x98);
struct Unk_15a21d0;
void Unk_15a21d0_read(nn::nex::ByteStream* s, Unk_15a21d0& v);
inline void Read(nn::nex::ByteStream* s, Unk_23a2990& v) {
    Unk_15a21d0_read(s, reinterpret_cast<Unk_15a21d0&>(v));
}

class Unk_244ddc8 {
public:
    Unk_244ddc8() : field_8(0) {}
    Unk_244ddc8(const Unk_244ddc8& other);
    virtual ~Unk_244ddc8() {}

    u8 field_8;
    u32 field_c;
    Unk_DateTime field_10;
    Unk_DateTime field_18;
    Unk_Map field_20;
    Unk_Buffer field_38;
};
PKMN_OFFSET_ASSERT(Unk_244ddc8, field_38, 0x38);

class Unk_244dd68 : public Unk_244ddc8 {
public:
    Unk_244dd68() {
        field_c = 0;
        field_10.Set(Unk_27f2a18);
        field_18.Set(Unk_27f2a18);
        field_20.clear();
        field_38.clear();
    }
    Unk_244dd68(const Unk_244dd68& other);
};
PKMN_SIZE_ASSERT(Unk_244dd68, 0x70);
struct Unk_15a81d0;
void Unk_15a81d0_read(nn::nex::ByteStream* s, Unk_15a81d0& v);
inline void Read(nn::nex::ByteStream* s, Unk_244dd68& v) {
    Unk_15a81d0_read(s, reinterpret_cast<Unk_15a81d0&>(v));
}

class Unk_23a28e0 {
public:
    Unk_23a28e0() : field_8(1) {}
    virtual ~Unk_23a28e0() {}

    u8 field_8;
    u32 field_c;
    Unk_DateTime field_10;
    Unk_DateTime field_18;
    Unk_Map field_20;
    Unk_Buffer field_38;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23a28e0, field_70, 0x70);

class Unk_23a28c0 : public Unk_23a28e0 {
public:
    explicit Unk_23a28c0(const Unk_15b7b20_arg1* time = Unk_27f2a18) {
        field_c = 0;
        field_70 = 0;
        field_10.Set(time);
        field_18.Set(time);
        field_20.clear();
        field_38.clear();
    }
};
PKMN_SIZE_ASSERT(Unk_23a28c0, 0x78);
struct Unk_15a7f10;
void Unk_15a7f10_read(nn::nex::ByteStream* s, Unk_15a7f10& v);
inline void Read(nn::nex::ByteStream* s, Unk_23a28c0& v) {
    Unk_15a7f10_read(s, reinterpret_cast<Unk_15a7f10&>(v));
}

struct Unk_15a8860;

// 0x71006a9530
Unk_23a2990::Unk_23a2990() {
    field_c = 0;
    field_10 = 0;
    field_18.Set(Unk_27f2a18);
    field_20.Set(Unk_27f2a18);
    field_28.Set(Unk_27f2a18);
    field_30 = 0;
    field_34 = 0;
    field_38 = 0;
    field_90 = 0;
    field_40.clear();
    field_58.clear();
}

// 0x71015a8860
void Unk_15a8860_read(nn::nex::ByteStream* s, Unk_15a8860& v) {
    ReadList<Unk_244dd68>(s, &v);
}

// 0x71015a4b50
void Unk_15a4b50(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_23a2990>(s, context);
}

// 0x71015a4be0
void Unk_15a4be0(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_23a2990>(s, context);
}

// 0x71015a4930
void Unk_15a4930(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<Unk_23a28c0>(s, context);
}

struct Unk_15a2fc0;

// 0x71015a2fc0
void Unk_15a2fc0_read(nn::nex::ByteStream* s, Unk_15a2fc0& v) {
    List<Unk_23a2990>& list = reinterpret_cast<List<Unk_23a2990>&>(v);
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
        Unk_23a2990 value;
        Read(s, value);
        if (s->m_error) {
            list.clear();
            break;
        }
        list.push_back(value);
    }
}
