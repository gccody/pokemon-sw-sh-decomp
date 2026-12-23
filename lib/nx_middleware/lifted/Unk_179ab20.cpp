// Scope: common
#include <types.h>

struct Unk_179ab20_Link { Unk_179ab20_Link* field_0; Unk_179ab20_Link* field_8; };
struct Unk_179ab20_Node { Unk_179ab20_Link field_0; char field_10[0x80]; u64 field_90; };
struct Unk_179ab20_List { Unk_179ab20_Link field_0; };
inline bool Unk_Equal(const char* a, const char* b, u64 n) {
    for (u64 i = 0; i < n; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}
// 0x710179ab20
u64 Unk_179ab20(Unk_179ab20_List* self, void* a1) {
    for (Unk_179ab20_Link* p1 = self->field_0.field_8; &self->field_0 != p1; p1 = p1->field_8) {
        Unk_179ab20_Node* p0 = reinterpret_cast<Unk_179ab20_Node*>(p1);
        if (Unk_Equal(static_cast<const char*>(a1), p0->field_10, 0x80)) {
            return p0->field_90;
        }
    }
    return 0;
}
