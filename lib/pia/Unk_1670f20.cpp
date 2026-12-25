// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
struct Unk_165c600 { u64 m_Value; };
namespace nn { namespace pia { struct Unk_165fb30 { void Unk_165fb70(); u64 _0[5]; }; } }
struct Unk_1655080 { void Unk_1655110(); u64 _0[7]; };
struct Unk_1670f20_Self { u64 _0[0xd5]; bool field_6a8; u8 _6a9[0x5e3]; u8 field_c8c[0x5dc]; u64 field_1268; nn::pia::Unk_165fb30 field_1270; u16 field_1298; Unk_1655080 field_12a0; Unk_1655080 field_12d8; u64 field_1310[6]; u64 field_1340; };
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
extern "C" void* memset(void*, int, unsigned long);
inline Unk_165c600 Unk_Now() { Unk_165c600 t; t.m_Value = 0; Unk_165c600_call(&t); return t; }
// 0x7101670f20
Unk_165e060 Unk_1670f20(void* a0) {
    Unk_1670f20_Self* self = static_cast<Unk_1670f20_Self*>(a0);
    self->field_12a0.Unk_1655110();
    self->field_12d8.Unk_1655110();
    reinterpret_cast<Unk_1655080*>(self->field_1310)->Unk_1655110();
    self->field_1340 = *Unk_165c6b0() * 0x7d0 + Unk_Now().m_Value; self->field_6a8 = false; memset(self->field_c8c, 0, 0x5dc); self->field_1268 = 0; self->field_1270.Unk_165fb70(); self->field_1298 = 0;
    return Unk_165e060(0);
}
