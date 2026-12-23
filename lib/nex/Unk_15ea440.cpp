// Scope: common
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>
// 0x71015ea440
Unk_15bbc10 Unk_15ea440(void* a0, u64 a1, u64 a2) {
    nn::nex::StationURL* self = static_cast<nn::nex::StationURL*>(a0);
    const char* name = reinterpret_cast<const char*>(a1);
    self->Parse();
    {
        nn::nex::String key(name);
        self->field_30.erase(key);
    }
    {
        nn::nex::String key;
        Unk_15bc1e0(&key, name, static_cast<size_t>(-1));
        self->field_18[std::move(key)] = a2;
    }
    self->field_69 = false;
    return Unk_15bbc10(0x10001);
}
