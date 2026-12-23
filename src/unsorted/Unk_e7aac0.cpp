// Scope: common
#include <types.h>
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_2771600 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace {
struct Unk_27e0560 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2771600::Unk_GetType());
        return &type;
    }
};
}  // namespace

// 0x7100e7aac0
Unk_239a418_Type* Unk_e7aac0() {
    return Unk_27e0560::Unk_GetType();
}
