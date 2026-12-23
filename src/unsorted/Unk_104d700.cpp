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
struct Unk_15bbd10;
struct Unk_15bbd10_arg1 {
    Unk_15bbd10_arg1() { Unk_15bbbe0(reinterpret_cast<Unk_15bbc10*>(this)); }
    Unk_15bbd10_arg1& operator=(const Unk_15bbd10_arg1& other);
    u32 field_0;
    u64 field_8;
    u32 field_10;
};
void Unk_15bbd10_set(Unk_15bbd10*, const Unk_15bbd10_arg1&);
inline Unk_15bbd10_arg1& Unk_15bbd10_arg1::operator=(const Unk_15bbd10_arg1& other) {
    Unk_15bbd10_set(reinterpret_cast<Unk_15bbd10*>(this), other);
    return *this;
}
struct Unk_104d700_Error {
    Unk_104d700_Error()
        : field_0(0),
          field_4(0),
          field_8(0),
          field_38(0),
          field_40(nn::err::ErrorCode::GetInvalidErrorCode()) {}
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    Unk_15bbd10_arg1 field_10;
    nn::pia::Unk_165e060 field_28;
    u64 field_38;
    nn::err::ErrorCode field_40;
};
PKMN_SIZE_ASSERT(Unk_104d700_Error, 0x48);
#include <new>

// 0x710104d700
void Unk_104d700(void* self) {
    new (self) Unk_104d700_Error();
}
