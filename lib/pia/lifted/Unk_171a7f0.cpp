// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fb9a8_obj;
namespace pead { struct IDisposer; }
struct pead::IDisposer {
    virtual ~IDisposer();
    IDisposer();
    void* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(pead::IDisposer, field_8, 0x8);
PKMN_OFFSET_ASSERT(pead::IDisposer, field_10, 0x10);
PKMN_OFFSET_ASSERT(pead::IDisposer, field_18, 0x18);
void* Unk_171ab50(Unk_27fb9a8_obj*, void*);
void Unk_1719850(void*, u64);
extern void* Unk_27fb9a8;

// 0x710171a7f0
pead::IDisposer::IDisposer() {
    field_10 = 0;
    field_18 = 0;
    field_8 = nullptr;
    void* p0 = Unk_27fb9a8;
    if (p0 == nullptr) {
        return;
    }
    void* r0 = Unk_171ab50(static_cast<Unk_27fb9a8_obj*>(p0), this);
    field_8 = r0;
    if (r0 == nullptr) {
        return;
    }
    Unk_1719850(r0, reinterpret_cast<u64>(this));
}
