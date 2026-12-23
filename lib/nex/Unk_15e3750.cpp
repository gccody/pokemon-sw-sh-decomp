// Scope: common
#include <nn/nex/Unk_StringMap.h>

struct Unk_15e3750_Self {
    u8 _0[0x30];
    Unk_1611190 field_30;

    void SetParam(const char* name, const nn::nex::String& value) {
        field_30.erase(nn::nex::String(name));
        nn::nex::String key;
        Unk_15bc1e0(&key, name, static_cast<size_t>(-1));
        field_30[std::move(key)] = value;
    }
};

// 0x71015e3750
void Unk_15e3750(Unk_15e3750_Self* self, const nn::nex::String& value) {
    self->SetParam("Ra", value);
}
