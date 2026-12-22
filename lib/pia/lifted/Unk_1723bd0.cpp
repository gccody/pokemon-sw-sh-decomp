// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a9320_arg1;
struct Unk_173bd40;
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace session { struct JoinSessionSetting; } } }
namespace nn { namespace pia { namespace session { struct SessionSearchCriteria; } } }
namespace nn { namespace pia { namespace transport { struct PacketReader; } } }
struct nn::pia::session::JoinSessionSetting {
    ~JoinSessionSetting();
};
struct nn::pia::session::SessionSearchCriteria {
    ~SessionSearchCriteria();
};
struct Unk_1733e60_Self {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1733e60_Self, field_8, 0x8);
struct nn::pia::transport::PacketReader {
    void vf9(Unk_16a9320_arg1*);
    u64 _0[0x7];
    void* field_38;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_38, 0x38);
struct nn::pia::Unk_1655c60 {
    ~Unk_1655c60();
};
struct Unk_173b410_Self {
    u64 _0[0x68];
    u8 field_340[0x8];
};
PKMN_OFFSET_ASSERT(Unk_173b410_Self, field_340, 0x340);
struct Unk_2460778 {
    ~Unk_2460778();
};
void Unk_173bd40_set(Unk_173bd40*);

// 0x7101723bd0
void Unk_1723bd0() {
    __builtin_trap();
}

// 0x7101724e60
nn::pia::session::JoinSessionSetting::~JoinSessionSetting() {

}

// 0x7101724e70
void Unk_1724e70(void* a0) {
    operator delete(a0);
}

// 0x7101733d30
nn::pia::session::SessionSearchCriteria::~SessionSearchCriteria() {

}

// 0x7101733d40
void Unk_1733d40(void* a0) {
    operator delete(a0);
}

// 0x7101733e40
void Unk_1733e40(u64 a0) {

}

// 0x7101733e50
void Unk_1733e50(void* a0) {
    operator delete(a0);
}

// 0x7101733e60
void Unk_1733e60(void* a0) {
    Unk_1733e60_Self* self = static_cast<Unk_1733e60_Self*>(a0);
    self->field_8 = 0;
}

// 0x710173a310
void Unk_173a310() {
    __builtin_trap();
}

// 0x710173ab30
void nn::pia::transport::PacketReader::vf9(Unk_16a9320_arg1*) {
    Unk_173bd40_set(static_cast<Unk_173bd40*>(field_38));
}

// 0x710173b410
void Unk_173b410(void* a0) {
    Unk_173b410_Self* self = static_cast<Unk_173b410_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_340)->~Unk_1655c60();
}

// 0x710173be10
void Unk_173be10() {
    __builtin_trap();
}

// 0x710173cfa0
Unk_2460778::~Unk_2460778() {

}

// 0x710173cfb0
void Unk_173cfb0() {
    __builtin_trap();
}

// 0x710173e7d0
void Unk_173e7d0(void* a0) {
    operator delete(a0);
}

// 0x710174a6a0
void Unk_174a6a0() {
    __builtin_trap();
}
