// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"
struct Unk_676190_Info {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_6769a0 {
    Unk_6769a0(const Unk_676190_Info& info, u32 id, u64 a3, u64 a4)
        : field_0(info.field_0),
          field_8(info.field_8),
          field_10(info.field_10),
          field_18(id),
          field_20(a3),
          field_28(a4) {}
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u64 field_28;
};
struct Unk_677330 {
    Unk_677330(const Unk_676190_Info& info, u32 id, u64 a3, u64 a4)
        : field_0(info.field_0),
          field_8(info.field_8),
          field_10(info.field_10),
          field_18(id),
          field_20(a3),
          field_28(a4) {}
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u64 field_28;
};
// 0x7100676190
void Unk_676190(Unk_2771620_Map<u32, Unk_6769a0>& map,
                const Unk_676190_Info& info,
                u32 id,
                u64 a3,
                u64 a4) {
    if (id == 0)
        return;
    map.emplace(id, Unk_6769a0(info, id, a3, a4));
}
// 0x7100676f50
void Unk_676f50(Unk_2771620_Map<u32, Unk_677330>& map,
                const Unk_676190_Info& info,
                u32 id,
                u64 a3,
                u64 a4) {
    map.emplace(id, Unk_677330(info, id, a3, a4));
}
