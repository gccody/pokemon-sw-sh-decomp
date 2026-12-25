// Scope: common
//
// The slow path of push_back for NEX's vectors of DDL structures whose copy
// constructors aren't inline (lib/nex/ddl/Lists.cpp has those that are). The
// structures are placeholders named after their vtables.
#include <nn/nex/qVector.h>

class Unk_240d0f8 {
public:
    Unk_240d0f8(const Unk_240d0f8& other);
    virtual ~Unk_240d0f8();

    u8 field_8[0x128];
};
PKMN_SIZE_ASSERT(Unk_240d0f8, 0x130);

class Unk_240d0d8 : public Unk_240d0f8 {
public:
    Unk_240d0d8(const Unk_240d0d8& other) : Unk_240d0f8(other) {}
    virtual ~Unk_240d0d8();
};

// 0x71015984f0
template void std::vector<Unk_240d0d8, nn::nex::MemAllocator<Unk_240d0d8>>::__push_back_slow_path(const Unk_240d0d8&);

namespace nn {
namespace nex {

class _DDL_DataStoreChangeMetaParam {
public:
    _DDL_DataStoreChangeMetaParam(const _DDL_DataStoreChangeMetaParam& other);
    virtual ~_DDL_DataStoreChangeMetaParam();

    u8 field_8[0x200];
};
PKMN_SIZE_ASSERT(_DDL_DataStoreChangeMetaParam, 0x208);

}  // namespace nex
}  // namespace nn

class Unk_158a0f0 : public nn::nex::_DDL_DataStoreChangeMetaParam {
public:
    Unk_158a0f0(const Unk_158a0f0& other) : nn::nex::_DDL_DataStoreChangeMetaParam(other) {}
    virtual ~Unk_158a0f0();
};

// 0x7101598870
template void std::vector<Unk_158a0f0, nn::nex::MemAllocator<Unk_158a0f0>>::__push_back_slow_path(const Unk_158a0f0&);

namespace nn {
namespace nex {

class _DDL_DataStoreChangeMetaParamV1 {
public:
    _DDL_DataStoreChangeMetaParamV1(const _DDL_DataStoreChangeMetaParamV1& other);
    virtual ~_DDL_DataStoreChangeMetaParamV1();

    u8 field_8[0xf0];
};
PKMN_SIZE_ASSERT(_DDL_DataStoreChangeMetaParamV1, 0xf8);

}  // namespace nex
}  // namespace nn

class Unk_158a2d0 : public nn::nex::_DDL_DataStoreChangeMetaParamV1 {
public:
    Unk_158a2d0(const Unk_158a2d0& other) : nn::nex::_DDL_DataStoreChangeMetaParamV1(other) {}
    virtual ~Unk_158a2d0();
};

// 0x7101598a20
template void std::vector<Unk_158a2d0, nn::nex::MemAllocator<Unk_158a2d0>>::__push_back_slow_path(const Unk_158a2d0&);

namespace nn {
namespace nex {

class _DDL_DataStoreMetaInfo {
public:
    _DDL_DataStoreMetaInfo(const _DDL_DataStoreMetaInfo& other);
    virtual ~_DDL_DataStoreMetaInfo();

    u8 field_8[0x138];
};
PKMN_SIZE_ASSERT(_DDL_DataStoreMetaInfo, 0x140);

class DataStoreMetaInfo : public _DDL_DataStoreMetaInfo {
public:
    DataStoreMetaInfo(const DataStoreMetaInfo& other) : _DDL_DataStoreMetaInfo(other) {}
    virtual ~DataStoreMetaInfo();
};

}  // namespace nex
}  // namespace nn

// 0x7101598350
template void std::vector<nn::nex::DataStoreMetaInfo, nn::nex::MemAllocator<nn::nex::DataStoreMetaInfo>>::__push_back_slow_path(const nn::nex::DataStoreMetaInfo&);

class Unk_23a2990 {
public:
    Unk_23a2990(const Unk_23a2990& other);
    virtual ~Unk_23a2990();

    u8 field_8[0x90];
};
PKMN_SIZE_ASSERT(Unk_23a2990, 0x98);

// 0x71015ad290
template void std::vector<Unk_23a2990, nn::nex::MemAllocator<Unk_23a2990>>::__push_back_slow_path(const Unk_23a2990&);

class Unk_244dd68 {
public:
    Unk_244dd68(const Unk_244dd68& other);
    virtual ~Unk_244dd68();

    u8 field_8[0x68];
};
PKMN_SIZE_ASSERT(Unk_244dd68, 0x70);

// 0x71015ae280
template void std::vector<Unk_244dd68, nn::nex::MemAllocator<Unk_244dd68>>::__push_back_slow_path(const Unk_244dd68&);

class Unk_244c538 {
public:
    Unk_244c538(const Unk_244c538& other);
    virtual ~Unk_244c538();

    u8 field_8[0x70];
};
PKMN_SIZE_ASSERT(Unk_244c538, 0x78);

class Unk_244c4d8 : public Unk_244c538 {
public:
    Unk_244c4d8(const Unk_244c4d8& other) : Unk_244c538(other) {}
    virtual ~Unk_244c4d8();
};

// 0x7101596200
template void std::vector<Unk_244c4d8, nn::nex::MemAllocator<Unk_244c4d8>>::__push_back_slow_path(const Unk_244c4d8&);
