// Scope: common
// Writing a value of one of six types: its type, then the value.
#include <nn/nex/ByteStream.h>
#include <nn/nex/String.h>

struct Unk_15beca0_Value;
struct Unk_15bf120;
struct Unk_15bf1b0;

// A date and time.
struct Unk_15b7d30 {
    Unk_15b7d30(const Unk_15b7d30& other) : field_0(other.field_0) {}

    u64 field_0;
};
u64 Unk_15b7d30_get(const Unk_15b7d30* self);

// 0x71015bf120: a value's type; then the value as each type.
u32 Unk_15bf120_get(const Unk_15bf120* self);
u64 Unk_15bf130(void* self);
u64 Unk_15bf150(void* self);
double Unk_15bf190(void* self);
bool Unk_15bf1b0_check(const Unk_15bf1b0* self);
nn::nex::String Unk_15bf1e0(void* self);
Unk_15b7d30 Unk_15bf240(void* self);

void Unk_15c8ca0_write(nn::nex::ByteStream* s, const bool& v);
void Unk_162cec0_write(nn::nex::ByteStream* s, const nn::nex::String& v);

inline u64 Unk_GetDate(const Unk_15b7d30& date) {
    return Unk_15b7d30_get(&date);
}

// 0x710162d1b0
void Unk_162d1b0(nn::nex::ByteStream* s, const Unk_15beca0_Value& v) {
    void* value = const_cast<Unk_15beca0_Value*>(&v);
    s->Write<u8>(Unk_15bf120_get(static_cast<const Unk_15bf120*>(value)));
    switch (Unk_15bf120_get(static_cast<const Unk_15bf120*>(value))) {
        case 1:
            s->Write<u64>(Unk_15bf150(value));
            break;
        case 2:
            s->Write<double>(Unk_15bf190(value));
            break;
        case 3:
            Unk_15c8ca0_write(s, Unk_15bf1b0_check(static_cast<const Unk_15bf1b0*>(value)));
            break;
        case 4:
            Unk_162cec0_write(s, Unk_15bf1e0(value));
            break;
        case 5:
            s->Write<u64>(Unk_GetDate(Unk_15bf240(value)));
            break;
        case 6:
            s->Write<u64>(Unk_15bf130(value));
            break;
    }
}
