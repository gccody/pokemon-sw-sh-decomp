// Scope: common
//
// NEX's data store structures with an object's metadata: their copy
// constructors. The structures are named after their vtables, or have the
// DDL's names (RTTI: a _DDL_ class has the members); the layouts are those of
// lib/nex/ddl/Streams.h.
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/String.h>
#include <nn/nex/qVector.h>

void Unk_15cf230(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);

// Who may do something: a kind and a list of users.
class Unk_240d1b8 {
public:
    Unk_240d1b8(const Unk_240d1b8& other) : field_8(other.field_8), field_9(other.field_9), field_10(other.field_10) {}
    virtual ~Unk_240d1b8();

    u8 field_8;
    u8 field_9;
    nn::nex::qVector<u64> field_10;
};
PKMN_OFFSET_ASSERT(Unk_240d1b8, field_10, 0x10);

class Unk_240d198 : public Unk_240d1b8 {
public:
    Unk_240d198(const Unk_240d198& other) : Unk_240d1b8(other) {}
    ~Unk_240d198() override;
};
PKMN_SIZE_ASSERT(Unk_240d198, 0x28);

class Unk_240d1f8 {
public:
    Unk_240d1f8(const Unk_240d1f8& other) : field_8(other.field_8), field_a(other.field_a), field_c(other.field_c) {}
    virtual ~Unk_240d1f8();

    u8 field_8;
    u16 field_a;
    u8 field_c;
};

class Unk_240d1d8 : public Unk_240d1f8 {
public:
    Unk_240d1d8(const Unk_240d1d8& other) : Unk_240d1f8(other) {}
    ~Unk_240d1d8() override;
};
PKMN_SIZE_ASSERT(Unk_240d1d8, 0x10);

class Unk_240d178 {
public:
    Unk_240d178(const Unk_240d178& other)
        : field_8(other.field_8), field_9(other.field_9), field_a(other.field_a), field_b(other.field_b), field_10(other.field_10), field_18(other.field_18), field_1c(other.field_1c), field_20(other.field_20), field_22(other.field_22) {}
    virtual ~Unk_240d178();

    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u8 field_20;
    u16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_240d178, field_22, 0x22);

class Unk_240d158 : public Unk_240d178 {
public:
    Unk_240d158(const Unk_240d158& other) : Unk_240d178(other) {}
    ~Unk_240d158() override;
};

class Unk_240d138 {
public:
    Unk_240d138(const Unk_240d138& other) : field_8(other.field_8), field_9(other.field_9), field_10(other.field_10) {}
    virtual ~Unk_240d138();

    u8 field_8;
    u8 field_9;
    Unk_240d158 field_10;
};
PKMN_OFFSET_ASSERT(Unk_240d138, field_10, 0x10);

class Unk_240d118 : public Unk_240d138 {
public:
    Unk_240d118(const Unk_240d118& other) : Unk_240d138(other) {}
    ~Unk_240d118() override;
};
PKMN_SIZE_ASSERT(Unk_240d118, 0x38);

class Unk_MetaBuffer {
public:
    Unk_MetaBuffer(const Unk_MetaBuffer& other) {
        Unk_15cf230(reinterpret_cast<nn::nex::qBuffer*>(this), reinterpret_cast<const nn::nex::qBuffer&>(other));
    }

    alignas(8) u8 field_0[0x38];  // nn::nex::qBuffer
};

class Unk_240d0f8 {
public:
    Unk_240d0f8(const Unk_240d0f8& other);
    virtual ~Unk_240d0f8();

    u8 field_8;
    u32 field_c;
    nn::nex::String field_10;
    u16 field_38;
    Unk_MetaBuffer field_40;
    Unk_240d198 field_78;
    Unk_240d198 field_a0;
    u32 field_c8;
    u16 field_cc;
    u32 field_d0;
    nn::nex::qVector<nn::nex::String> field_d8;
    nn::nex::qVector<Unk_240d118> field_f0;
    Unk_240d1d8 field_108;
    nn::nex::qVector<nn::nex::String> field_118;
};
PKMN_OFFSET_ASSERT(Unk_240d0f8, field_f0, 0xf0);
PKMN_SIZE_ASSERT(Unk_240d0f8, 0x130);

// 0x71015976b0
Unk_240d0f8::Unk_240d0f8(const Unk_240d0f8& other)
    : field_8(other.field_8), field_c(other.field_c), field_10(other.field_10), field_38(other.field_38), field_40(other.field_40), field_78(other.field_78), field_a0(other.field_a0), field_c8(other.field_c8), field_cc(other.field_cc), field_d0(other.field_d0), field_d8(other.field_d8), field_f0(other.field_f0), field_108(other.field_108), field_118(other.field_118) {}

namespace nn {
namespace nex {

class _DDL_DataStoreChangeMetaCompareParam {
public:
    _DDL_DataStoreChangeMetaCompareParam(const _DDL_DataStoreChangeMetaCompareParam& other);
    virtual ~_DDL_DataStoreChangeMetaCompareParam();

    u8 field_8;
    u32 field_c;
    String field_10;
    Unk_240d198 field_38;
    Unk_240d198 field_60;
    u16 field_88;
    Unk_MetaBuffer field_90;
    qVector<String> field_c8;
    u32 field_e0;
    u16 field_e4;
    u8 field_e6;
};
PKMN_OFFSET_ASSERT(_DDL_DataStoreChangeMetaCompareParam, field_c8, 0xc8);
PKMN_SIZE_ASSERT(_DDL_DataStoreChangeMetaCompareParam, 0xe8);

// 0x7101597370
_DDL_DataStoreChangeMetaCompareParam::_DDL_DataStoreChangeMetaCompareParam(const _DDL_DataStoreChangeMetaCompareParam& other)
    : field_8(other.field_8), field_c(other.field_c), field_10(other.field_10), field_38(other.field_38), field_60(other.field_60), field_88(other.field_88), field_90(other.field_90), field_c8(other.field_c8), field_e0(other.field_e0), field_e4(other.field_e4), field_e6(other.field_e6) {}

class Unk_244cef8 : public _DDL_DataStoreChangeMetaCompareParam {
public:
    Unk_244cef8(const Unk_244cef8& other) : _DDL_DataStoreChangeMetaCompareParam(other) {}
    ~Unk_244cef8() override;
};

class Unk_23a2870 {
public:
    Unk_23a2870(const Unk_23a2870& other) : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {}
    virtual ~Unk_23a2870();

    u8 field_8;
    u64 field_10;
    u16 field_18;
};

class Unk_23a2850 : public Unk_23a2870 {
public:
    Unk_23a2850(const Unk_23a2850& other) : Unk_23a2870(other) {}
    ~Unk_23a2850() override;
};
PKMN_SIZE_ASSERT(Unk_23a2850, 0x20);

class _DDL_DataStoreChangeMetaParamV1 {
public:
    _DDL_DataStoreChangeMetaParamV1(const _DDL_DataStoreChangeMetaParamV1& other);
    virtual ~_DDL_DataStoreChangeMetaParamV1();

    u8 field_8;
    u64 field_10;
    u32 field_18;
    String field_20;
    Unk_240d198 field_48;
    Unk_240d198 field_70;
    u16 field_98;
    Unk_MetaBuffer field_a0;
    qVector<String> field_d8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(_DDL_DataStoreChangeMetaParamV1, field_d8, 0xd8);
PKMN_SIZE_ASSERT(_DDL_DataStoreChangeMetaParamV1, 0xf8);

// 0x7101596a50
_DDL_DataStoreChangeMetaParamV1::_DDL_DataStoreChangeMetaParamV1(const _DDL_DataStoreChangeMetaParamV1& other)
    : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20), field_48(other.field_48), field_70(other.field_70), field_98(other.field_98), field_a0(other.field_a0), field_d8(other.field_d8), field_f0(other.field_f0) {}

class _DDL_DataStoreChangeMetaParam {
public:
    _DDL_DataStoreChangeMetaParam(const _DDL_DataStoreChangeMetaParam& other);
    virtual ~_DDL_DataStoreChangeMetaParam();

    u8 field_8;
    u64 field_10;
    u32 field_18;
    String field_20;
    Unk_240d198 field_48;
    Unk_240d198 field_70;
    u16 field_98;
    Unk_MetaBuffer field_a0;
    qVector<String> field_d8;
    u64 field_f0;
    u32 field_f8;
    u16 field_fc;
    u8 field_fe;
    Unk_244cef8 field_100;
    Unk_23a2850 field_1e8;
};
PKMN_OFFSET_ASSERT(_DDL_DataStoreChangeMetaParam, field_100, 0x100);
PKMN_SIZE_ASSERT(_DDL_DataStoreChangeMetaParam, 0x208);

// 0x7101596fe0
_DDL_DataStoreChangeMetaParam::_DDL_DataStoreChangeMetaParam(const _DDL_DataStoreChangeMetaParam& other)
    : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20), field_48(other.field_48), field_70(other.field_70), field_98(other.field_98), field_a0(other.field_a0), field_d8(other.field_d8), field_f0(other.field_f0), field_f8(other.field_f8), field_fc(other.field_fc), field_fe(other.field_fe), field_100(other.field_100), field_1e8(other.field_1e8) {}

}  // namespace nex
}  // namespace nn
