// Scope: common
#include <types.h>
namespace nn {
struct Result {
    u32 field_0;
};
namespace err {
struct ErrorResultVariant {
    ErrorResultVariant();
    ErrorResultVariant& operator=(const nn::Result& result);
    u32 field_0[2];
};
struct ErrorCode {
    static ErrorCode GetInvalidErrorCode();
    u32 field_0;
    u32 field_4;
};
}  // namespace err
namespace pia {
struct Unk_165e060 {
    Unk_165e060() : field_0(0) { field_4 = nn::Result{0}; }
    Unk_165e060& operator=(const Unk_165e060& other);
    u32 field_0;
    nn::err::ErrorResultVariant field_4;
};
}  // namespace pia
}  // namespace nn
struct Unk_15bbc10;
void Unk_15bbbe0(Unk_15bbc10*);
void Unk_15bbc30(Unk_15bbc10*, const bool&);
struct Unk_15bbc10 {
    explicit Unk_15bbc10(bool ok) { Unk_15bbc30(reinterpret_cast<Unk_15bbc10*>(this), ok); }
    Unk_15bbc10() { Unk_15bbbe0(this); }
    Unk_15bbc10& operator=(const Unk_15bbc10& other);
    u32 field_0;
    u64 field_8;
    u32 field_10;
};
struct Unk_104d700_Error {
    Unk_104d700_Error()
        : field_0(0),
          field_4(0),
          field_8(0),
          field_38(0),
          field_40(nn::err::ErrorCode::GetInvalidErrorCode()) {}
    Unk_104d700_Error& operator=(const Unk_104d700_Error& other) {
        field_0 = other.field_0;
        field_4 = other.field_4;
        field_8 = other.field_8;
        field_40 = other.field_40;
        field_c = other.field_c;
        field_10 = other.field_10;
        field_28 = other.field_28;
        field_38 = other.field_38;
        return *this;
    }
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    Unk_15bbc10 field_10;
    nn::pia::Unk_165e060 field_28;
    u64 field_38;
    nn::err::ErrorCode field_40;
};
PKMN_SIZE_ASSERT(Unk_104d700_Error, 0x48);

// 0x710104d7d0
void Unk_104d7d0(void* a0) {
    Unk_104d700_Error* self = static_cast<Unk_104d700_Error*>(a0);
    self->field_0 = 0;
    self->field_4 = 0;
    self->field_8 = 0;
    self->field_c = 0;
    Unk_15bbc10 result(true);
    self->field_10 = result;
    self->field_28 = nn::pia::Unk_165e060();
    self->field_38 = 0xcbf29ce484222645;
    self->field_40 = nn::err::ErrorCode::GetInvalidErrorCode();
}
