// Scope: common
#include <nn/nex/String.h>
void Unk_15b74e0(nn::nex::String* out, const char* format, ...);
struct Unk_15a6890_Self {
    u8 _0[0x50];
    nn::nex::String field_50;
    nn::nex::String field_78;
};

// 0x71015a68d0
void Unk_15a68d0(void* self, u16 a1, u16 a2) {
    Unk_15b74e0(&static_cast<Unk_15a6890_Self*>(self)->field_78, "%u,%u", a1, a2);
}
