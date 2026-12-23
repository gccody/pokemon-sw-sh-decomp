// Scope: common
#include <nn/nex/String.h>

namespace nn {
namespace socket {
const char* InetNtop(int family, const void* src, char* dst, u32 size);
}
}  // namespace nn
void Unk_15bd510(void* a0, void* a1, u64 a2);

struct Unk_1618580_Self {
    u8 _0[0xc];
    u32 field_c;
};

// 0x7101618580
nn::nex::String Unk_1618580(const Unk_1618580_Self* self) {
    char address[0x14];
    char text[0x80] = {};
    nn::socket::InetNtop(2, &self->field_c, address, sizeof(address));
    Unk_15bd510(address, text, sizeof(text));
    return nn::nex::String(text);
}
