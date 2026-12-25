// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct Tick {
    s64 tick;
}; } }
namespace nn { namespace pia { namespace transport { struct TransportThreadStream; } } }
namespace nn { namespace pia { namespace transport { struct Unk_174bc30; } } }
namespace pead { struct Event; }
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct nn::pia::transport::TransportThreadStream {
    void Unk_174f970();
    u64 _0[0x1];
    u8 field_8[0x70];
    u8 field_78[0x48];
    Unk_Shared<u32> field_c0;
    u8 _c4[0x14];
    nn::pia::transport::Unk_174bc30* field_d8;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_d8, 0xd8);
struct pead::Event {
    void Unk_1721720();
};
struct nn::pia::transport::Unk_174bc30 {
    void Unk_174be20();
};
void Unk_1721d90(nn::os::Tick);
void Unk_173bb10(void*);
extern s64 Unk_27fc088;

// 0x710174f970
void nn::pia::transport::TransportThreadStream::Unk_174f970() {
    if (field_c0 == 4) {
        return;
    }
    if (field_c0 != 1) {
        field_c0 = 0x11;
        reinterpret_cast<pead::Event*>(field_78)->Unk_1721720();
        if (field_c0 != 1) {
            s64 v0 = Unk_27fc088;
            do {
                Unk_1721d90(nn::os::Tick{v0 / 10000});
                if (field_c0 == 3) {
                    field_c0 = 0x11;
                    reinterpret_cast<pead::Event*>(field_78)->Unk_1721720();
                }
            } while (field_c0 != 1);
        }
    }
    Unk_173bb10(field_8);
    nn::pia::transport::Unk_174bc30* p0 = field_d8;
    if (p0 == nullptr) {
        return;
    }
    p0->Unk_174be20();
}
