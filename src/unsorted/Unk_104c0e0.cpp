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
struct Unk_15bbc10 {
    Unk_15bbc10() { Unk_15bbbe0(this); }
    Unk_15bbc10& operator=(const Unk_15bbc10& other);
    u32 field_0;
    u64 field_8;
    u32 field_10;
};

// The callers' name of the value's class.
struct Unk_15bbd10_arg1;

struct Unk_104c0e0_Local {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    alignas(8) u8 field_10[0x18];
    u64 _28[4];
};
void Unk_104d700(void*);
extern u64 Unk_24ba598;
void Unk_104da30(u64, void*, bool);

// 0x710104c0e0
void Unk_104c0e0(u64 /*unused*/, const Unk_15bbd10_arg1& value) {
    Unk_104c0e0_Local error;
    Unk_104d700(&error);
    error.field_0 = 2;
    error.field_4 = 2;
    *reinterpret_cast<Unk_15bbc10*>(error.field_10) = reinterpret_cast<const Unk_15bbc10&>(value);
    Unk_104da30(Unk_24ba598, &error, false);
}
