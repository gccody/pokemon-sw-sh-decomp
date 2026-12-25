#pragma once
// The parameter of the DataStore's call that prepares a post, for version 0
// (N2nn3nex32_DDL_DataStorePreparePostParamV1E) and for the later one, which adds
// more fields.
#include "Unk_164e150.h"
#include <nn/nex/RootObject.h>
#include <nn/nex/String.h>
#include <nn/nex/qVector.h>

// A qBuffer assigned with 0x71015cf360, which is declared with the wrong return type
// where it is defined.
struct Unk_Buffer {
    Unk_Buffer() { Unk_15cf190(reinterpret_cast<nn::nex::qBuffer*>(this), 0, 0); }
    Unk_Buffer(const Unk_Buffer& other) {
        Unk_15cf230(reinterpret_cast<nn::nex::qBuffer*>(this),
                    reinterpret_cast<const nn::nex::qBuffer&>(other));
    }
    Unk_Buffer& operator=(const Unk_Buffer& other) {
        Unk_15cf360(reinterpret_cast<nn::nex::qBuffer*>(this),
                    reinterpret_cast<const nn::nex::qBuffer&>(other));
        return *this;
    }
    alignas(8) u8 _0[0x38];
};

// Who may read or change the object.
class Unk_240d1b8 : public nn::nex::RootObject {
public:
    Unk_240d1b8() : field_8(0), field_9(3) {}
    Unk_240d1b8(const Unk_240d1b8& other) : field_8(other.field_8), field_9(other.field_9), field_10(other.field_10) {}
    ~Unk_240d1b8() override {}
    Unk_240d1b8& operator=(const Unk_240d1b8& other) {
        field_8 = other.field_8;
        field_9 = other.field_9;
        field_10 = other.field_10;
        return *this;
    }

    u8 field_8;
    u8 field_9;
    nn::nex::qVector<u64> field_10;
};
PKMN_SIZE_ASSERT(Unk_240d1b8, 0x28);

class Unk_240d198 : public Unk_240d1b8 {
public:
    Unk_240d198() { field_10 = nn::nex::qVector<u64>(); }
    Unk_240d198(const Unk_240d198& other) : Unk_240d1b8(other) {}
    Unk_240d198& operator=(const Unk_240d198& other) = default;
    ~Unk_240d198() override {}
};

// How a rating starts.
class Unk_240d178 : public nn::nex::RootObject {
public:
    Unk_240d178(const Unk_240d178& other) : field_8(other.field_8), field_9(other.field_9), field_a(other.field_a), field_b(other.field_b), field_10(other.field_10), field_18(other.field_18), field_1c(other.field_1c), field_20(other.field_20), field_22(other.field_22) {}
    ~Unk_240d178() override {}
    Unk_240d178& operator=(const Unk_240d178& other) {
        field_8 = other.field_8;
        field_9 = other.field_9;
        field_a = other.field_a;
        field_b = other.field_b;
        field_10 = other.field_10;
        field_18 = other.field_18;
        field_1c = other.field_1c;
        field_20 = other.field_20;
        field_22 = other.field_22;
        return *this;
    }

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
class Unk_240d158 : public Unk_240d178 {
public:
    Unk_240d158(const Unk_240d158& other) : Unk_240d178(other) {}
    Unk_240d158& operator=(const Unk_240d158& other) = default;
    ~Unk_240d158() override {}
};
PKMN_SIZE_ASSERT(Unk_240d158, 0x28);

class Unk_240d138 : public nn::nex::RootObject {
public:
    Unk_240d138(const Unk_240d138& other) : field_8(other.field_8), field_9(other.field_9), field_10(other.field_10) {}
    ~Unk_240d138() override {}
    Unk_240d138& operator=(const Unk_240d138& other) {
        field_8 = other.field_8;
        field_9 = other.field_9;
        field_10 = other.field_10;
        return *this;
    }

    u8 field_8;
    u8 field_9;
    Unk_240d158 field_10;
};
class Unk_240d118 : public Unk_240d138 {
public:
    Unk_240d118(const Unk_240d118& other) : Unk_240d138(other) {}
    Unk_240d118& operator=(const Unk_240d118& other) = default;
    ~Unk_240d118() override {}
};
PKMN_SIZE_ASSERT(Unk_240d118, 0x38);

class Unk_158c550_Field : public nn::nex::RootObject {
public:
    ~Unk_158c550_Field() override {}
    Unk_158c550_Field& operator=(const Unk_158c550_Field& other) {
        field_8 = other.field_8;
        field_a = other.field_a;
        field_c = other.field_c;
        return *this;
    }

    u8 field_8;
    u16 field_a;
    u8 field_c;
};

namespace nn {
namespace nex {

class _DDL_DataStorePreparePostParamV1 : public nn::nex::RootObject {
public:
    _DDL_DataStorePreparePostParamV1() : field_8(0) {}
    // 0x7101592780 (lib/nex/ddl/Classes.cpp)
    ~_DDL_DataStorePreparePostParamV1() override;
    // 0x710158c8a0
    _DDL_DataStorePreparePostParamV1& operator=(const _DDL_DataStorePreparePostParamV1& other) {
        field_8 = other.field_8;
        field_c = other.field_c;
        field_10 = other.field_10;
        field_38 = other.field_38;
        field_40 = other.field_40;
        field_78 = other.field_78;
        field_a0 = other.field_a0;
        field_c8 = other.field_c8;
        field_cc = other.field_cc;
        field_d0 = other.field_d0;
        field_d8 = other.field_d8;
        field_f0 = other.field_f0;
        return *this;
    }

    u8 field_8;
    u32 field_c;
    String field_10;
    u16 field_38;
    Unk_Buffer field_40;
    Unk_240d198 field_78;
    Unk_240d198 field_a0;
    u32 field_c8;
    u16 field_cc;
    u32 field_d0;
    qVector<String> field_d8;
    qVector<Unk_240d118> field_f0;
};
PKMN_OFFSET_ASSERT(_DDL_DataStorePreparePostParamV1, field_78, 0x78);
PKMN_OFFSET_ASSERT(_DDL_DataStorePreparePostParamV1, field_f0, 0xf0);
PKMN_SIZE_ASSERT(_DDL_DataStorePreparePostParamV1, 0x108);

// N2nn3nex27DataStorePreparePostParamV1E
class DataStorePreparePostParamV1 : public _DDL_DataStorePreparePostParamV1 {
public:
    // 0x7101582cf0
    DataStorePreparePostParamV1();
    ~DataStorePreparePostParamV1() override;
};

}  // namespace nex
}  // namespace nn

// The later version's: no RTTI name, a placeholder named after its assignment.
class Unk_158c550 : public nn::nex::RootObject {
public:
    ~Unk_158c550() override {}
    // 0x710158c550
    Unk_158c550& operator=(const Unk_158c550& other) {
        field_8 = other.field_8;
        field_c = other.field_c;
        field_10 = other.field_10;
        field_38 = other.field_38;
        field_40 = other.field_40;
        field_78 = other.field_78;
        field_a0 = other.field_a0;
        field_c8 = other.field_c8;
        field_cc = other.field_cc;
        field_d0 = other.field_d0;
        field_d8 = other.field_d8;
        field_f0 = other.field_f0;
        field_108 = other.field_108;
        field_118 = other.field_118;
        return *this;
    }

    u8 field_8;
    u32 field_c;
    nn::nex::String field_10;
    u16 field_38;
    Unk_Buffer field_40;
    Unk_240d198 field_78;
    Unk_240d198 field_a0;
    u32 field_c8;
    u16 field_cc;
    u32 field_d0;
    nn::nex::qVector<nn::nex::String> field_d8;
    nn::nex::qVector<Unk_240d118> field_f0;
    Unk_158c550_Field field_108;
    nn::nex::qVector<nn::nex::String> field_118;
};
PKMN_OFFSET_ASSERT(Unk_158c550, field_118, 0x118);

