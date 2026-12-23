// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fb9a8_obj;
namespace pead { struct Heap; }
namespace pead { struct IDisposer; }
struct pead::IDisposer {
    virtual ~IDisposer();
    IDisposer(pead::Heap*, s32);
    void* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(pead::IDisposer, field_8, 0x8);
PKMN_OFFSET_ASSERT(pead::IDisposer, field_10, 0x10);
PKMN_OFFSET_ASSERT(pead::IDisposer, field_18, 0x18);
void* Unk_171ae70(Unk_27fb9a8_obj*);
void Unk_1719850(void*, u64);
void* Unk_171ab50(Unk_27fb9a8_obj*, void*);
extern void* Unk_27fb9a8;

// 0x710171a850
pead::IDisposer::IDisposer(pead::Heap* a0, s32 a1) {
    field_10 = 0;
    field_18 = 0;
    field_8 = a0;
    void* p2;
    if (a0 == nullptr) {
        void* p1;
        if (!(static_cast<u32>(a1) < 2)) {
            if (a1 == 3) {
                void* p0 = Unk_27fb9a8;
                if (p0 != nullptr) {
                    void* r0 = Unk_171ae70(static_cast<Unk_27fb9a8_obj*>(p0));
                    p1 = r0;
                    field_8 = p1;
                    if (p1 != nullptr) {
                        p2 = p1;
                        Unk_1719850(p2, reinterpret_cast<u64>(this));
                        return;
                    }
                }
            }
            return;
        }
        void* p3 = Unk_27fb9a8;
        if (p3 != nullptr) {
            void* r1 = Unk_171ab50(static_cast<Unk_27fb9a8_obj*>(p3), this);
            p1 = r1;
            field_8 = p1;
            if (p1 != nullptr) {
                p2 = p1;
                Unk_1719850(p2, reinterpret_cast<u64>(this));
                return;
            }
        }
        return;
    }
    p2 = a0;
    Unk_1719850(p2, reinterpret_cast<u64>(this));
}
