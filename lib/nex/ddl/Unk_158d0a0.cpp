// Scope: common
// NEX 4.6.8's DataStoreMetaInfo: its copy, a list of them, and the answer of the
// call that asks for one (0x71015780c0).
#include "../Unk_158c550.h"
#include "../Unk_15a5390.h"
#include "ListReader.h"

struct Unk_1590e30;
struct Unk_158aff0;
void Unk_158aff0_read(nn::nex::ByteStream* s, Unk_158aff0& v);

// A rating of the object and where it goes (as lib/nex/ddl/Lists.cpp has them;
// its Unk_158ed50 is Unk_23a27f0_Base here, as Streams.h has a struct of that name).
class Unk_23a27f0_Base {
public:
    Unk_23a27f0_Base() : field_8(0) {}
    Unk_23a27f0_Base(const Unk_23a27f0_Base& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20) {}
    virtual ~Unk_23a27f0_Base() {}

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_23a27f0_Base, 0x28);

class Unk_23a27f0 : public Unk_23a27f0_Base {
public:
    Unk_23a27f0() {}
    Unk_23a27f0(const Unk_23a27f0& other) : Unk_23a27f0_Base(other) {}
};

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
PKMN_SIZE_ASSERT(Unk_158ef20, 0x38);

class Unk_244cb18 : public Unk_158ef20 {
public:
    Unk_244cb18() {}
    Unk_244cb18(const Unk_244cb18& other) : Unk_158ef20(other) {}
};

namespace nn {
namespace nex {

// N2nn3nex22_DDL_DataStoreMetaInfoE (lib/nex/ddl/Classes.cpp)
class _DDL_DataStoreMetaInfo : public RootObject {
public:
    _DDL_DataStoreMetaInfo() : field_8(0) {}
    // 0x7101597ee0
    _DDL_DataStoreMetaInfo(const _DDL_DataStoreMetaInfo& other);
    // 0x7101593490
    ~_DDL_DataStoreMetaInfo() override;

    u8 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    String field_28;
    u16 field_50;
    Unk_Buffer field_58;
    Unk_240d198 field_90;
    Unk_240d198 field_b8;
    Unk_15b7a70_DateTime field_e0;
    Unk_15b7a70_DateTime field_e8;
    u16 field_f0;
    u8 field_f2;
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    Unk_15b7a70_DateTime field_100;
    Unk_15b7a70_DateTime field_108;
    qVector<String> field_110;
    qVector<Unk_244cb18> field_128;
};
PKMN_OFFSET_ASSERT(_DDL_DataStoreMetaInfo, field_58, 0x58);
PKMN_OFFSET_ASSERT(_DDL_DataStoreMetaInfo, field_90, 0x90);
PKMN_OFFSET_ASSERT(_DDL_DataStoreMetaInfo, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(_DDL_DataStoreMetaInfo, field_128, 0x128);
PKMN_SIZE_ASSERT(_DDL_DataStoreMetaInfo, 0x140);

// N2nn3nex17DataStoreMetaInfoE
class DataStoreMetaInfo : public _DDL_DataStoreMetaInfo {
public:
    DataStoreMetaInfo() { field_10 = 0; }
    DataStoreMetaInfo(const DataStoreMetaInfo& other) : _DDL_DataStoreMetaInfo(other) {}
    ~DataStoreMetaInfo() override {}
};

inline void Read(ByteStream* s, DataStoreMetaInfo& v) {
    Unk_158aff0_read(s, reinterpret_cast<Unk_158aff0&>(v));
}

// 0x7101597ee0
_DDL_DataStoreMetaInfo::_DDL_DataStoreMetaInfo(const _DDL_DataStoreMetaInfo& other)
    : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20), field_28(other.field_28), field_50(other.field_50), field_58(other.field_58), field_90(other.field_90), field_b8(other.field_b8), field_e0(other.field_e0), field_e8(other.field_e8), field_f0(other.field_f0), field_f2(other.field_f2), field_f4(other.field_f4), field_f8(other.field_f8), field_fc(other.field_fc), field_100(other.field_100), field_108(other.field_108), field_110(other.field_110), field_128(other.field_128) {}

}  // namespace nex
}  // namespace nn

// 0x7101598350
extern template void std::vector<nn::nex::DataStoreMetaInfo, nn::nex::MemAllocator<nn::nex::DataStoreMetaInfo>>::__push_back_slow_path(const nn::nex::DataStoreMetaInfo&);

// 0x7101590e30
void Unk_1590e30_read(nn::nex::ByteStream* s, Unk_1590e30& v) {
    ReadList<nn::nex::DataStoreMetaInfo>(s, &v);
}

// 0x710158d0a0
void Unk_158d0a0(nn::nex::ByteStream* s, nn::nex::ProtocolCallContext* context) {
    ReadResult<nn::nex::DataStoreMetaInfo>(s, context);
}
