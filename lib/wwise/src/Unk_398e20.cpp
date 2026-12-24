// Scope: common
#include <types.h>
struct Unk_398e20_R { u32 a; u32 b; };
struct Unk_398e20_Item { u32 field_0; Unk_398e20_R field_4; };
struct Unk_398e20_Iterator { Unk_398e20_Item* item; Unk_398e20_Iterator& operator++() { ++item; return *this; } Unk_398e20_Item& operator*() const { return *item; } bool operator!=(const Unk_398e20_Iterator& o) const { return item != o.item; } };
struct Unk_398e20_Array { Unk_398e20_Item* items; u32 length; u32 reserved; Unk_398e20_Iterator Begin() const { Unk_398e20_Iterator r; r.item = items; return r; } Unk_398e20_Iterator End() const { Unk_398e20_Iterator r; r.item = items + length; return r; }
 Unk_398e20_Iterator FindEx(u32 k) const { Unk_398e20_Iterator it = Begin(); for (; it != End(); ++it) if ((*it).field_0 == k) break; return it; }
 Unk_398e20_R* Exists(u32 k) const { Unk_398e20_Iterator it = FindEx(k); return it != End() ? &(*it).field_4 : nullptr; } };
struct Unk_398e20_B { u8 _0[0x20]; Unk_398e20_Array field_20; };
struct Unk_398e20_A { u8 _0[0x20]; Unk_398e20_B* field_20; };
struct Unk_398e20_Arg { u8 _0[0x38]; Unk_398e20_A* field_38; u32 field_40; };

// 0x7100398e20
Unk_398e20_R Unk_398e20(void*, void* arg, u32 k) { const Unk_398e20_Arg* p = static_cast<const Unk_398e20_Arg*>(arg); Unk_398e20_R r; r.a = 0; r.b = 0; if (p != nullptr && p->field_40 > 4) { Unk_398e20_B* b = p->field_38->field_20; if (b != nullptr) { Unk_398e20_R* f = b->field_20.Exists(k); if (f) r = *f; } } return r; }
