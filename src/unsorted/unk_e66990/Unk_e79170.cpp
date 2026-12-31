// Scope: common
//
// The check of a day entered with the software keyboard (0x7100e79170): it has to be one that the
// month has. Placeholder names: rename once the classes are known.
#include <string>

#include "unsorted/unk_e66990/Unk_e7b290.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char* condition,
                            const char* function,
                            const char* file,
                            int line) noexcept;
}
}  // namespace diag
}  // namespace nn

struct Unk_67bde0;
u32 Unk_67bde0_call(Unk_67bde0* self, u64 value, u32 size);
void Unk_67c7e0(char* to, u64 size, const u16* from, u64 length);

// The month is field_34.
struct Unk_e79170_Data {
    u8 _0[8];
    Unk_239a418* field_8;
    Unk_239a418_Allocator* field_10;
    u8 _18[0x1c];
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_e79170_Data, field_34, 0x34);
struct Unk_e79170_Text {
    const u16* field_0;
    u64 field_8;
};

// 0x7100e79170
bool Unk_e79170(void* to, void* size, void* text, u64 data) {
    const Unk_e79170_Data* self = reinterpret_cast<const Unk_e79170_Data*>(data);
    if (self == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    u64& length = *static_cast<u64*>(size);
    length = 0;
    char digits[10] = {};
    const Unk_e79170_Text& entered = *static_cast<const Unk_e79170_Text*>(text);
    Unk_67c7e0(digits, 9, entered.field_0, entered.field_8);
    const u32 day = std::stoi(digits);
    switch (self->field_34) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            if (day >= 1 && day <= 31)
                return false;
            {
                const Unk_239a4c0_Ref<Unk_23a0e68> buffer(
                    Unk_New().Create<Unk_23a0e68>(self->field_10, 0x40u));
                Unk_e7b290_Message(self->field_8, 0x7b3d5b729b1e3bc1, buffer.m_ptr);
                length = Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(buffer.m_ptr),
                                         reinterpret_cast<u64>(to), 500);
                return true;
            }
        case 4:
        case 6:
        case 9:
        case 11:
            if (day >= 1 && day <= 30)
                return false;
            {
                const Unk_239a4c0_Ref<Unk_23a0e68> buffer(
                    Unk_New().Create<Unk_23a0e68>(self->field_10, 0x40u));
                Unk_e7b290_Message(self->field_8, 0x7b3d5a729b1e3a0e, buffer.m_ptr);
                length = Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(buffer.m_ptr),
                                         reinterpret_cast<u64>(to), 500);
                return true;
            }
        case 2:
            if (day >= 1 && day <= 29)
                return false;
            {
                const Unk_239a4c0_Ref<Unk_23a0e68> buffer(
                    Unk_New().Create<Unk_23a0e68>(self->field_10, 0x40u));
                Unk_e7b290_Message(self->field_8, 0x7b3d59729b1e385b, buffer.m_ptr);
                length = Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(buffer.m_ptr),
                                         reinterpret_cast<u64>(to), 500);
                return true;
            }
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
}
