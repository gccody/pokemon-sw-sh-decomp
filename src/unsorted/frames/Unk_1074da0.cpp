// Scope: common
#include "Unk_106e150_View.h"
#include "Unk_1075380.h"

inline u16 Unk_1074da0_Number(const Unk_106e150_View& row) {
    u64 at = 0;
    if (row.Has(10)) {
        const Unk_1075380_Result result = Unk_1075380(row.field_0, &at);
        if (result.field_0 == 0)
            return 0;
        return result.field_2;
    }
    return 0;
}
// 0x7101074da0
Unk_1074da0::Unk_1074da0(const Unk_106e150_View& row)
    : Unk_1074da0(Unk_1074da0_Number(row),
                  row.GetBitsMax<10, 6, 0x1c>(),
                  row.GetBitsMax<0x10, 2, 2>(),
                  row.GetBits<0x12, 1>(),
                  row.GetBits<0x13, 1>(),
                  row.GetBitsMax<0x14, 2, 2>(),
                  row.Get<3, u32>(),
                  row.GetBitsMax<0x38, 8, 6>()) {}
