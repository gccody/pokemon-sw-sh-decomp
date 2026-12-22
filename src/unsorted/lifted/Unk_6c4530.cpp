// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6c3100;
struct Unk_6c3100_arg1;
template <typename>
struct Unk_23a3db8_Optional;
struct Unk_6c4530_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_6c4530_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c4530_Local38, field_4, 0x4);
struct Unk_23a3db8 {
    void Unk_6c30b0(const u32&);
    void Unk_6c3550(const Unk_23a3db8_Optional<u32>&);
};
namespace nn {
namespace ldn {
u32 GetState();
}
}  // namespace nn
u8 Unk_6a0d40();
namespace nn {
namespace ldn {
void Finalize();
}
}  // namespace nn
namespace nn {
namespace ldn {
u64 Initialize();
}
}  // namespace nn
void Unk_6c3100_call(Unk_6c3100*, const Unk_6c3100_arg1*);
extern Unk_23a3db8* Unk_27790f0;

// 0x71006c4530
u32 Unk_6c4530() {
    if (nn::ldn::GetState() != 0) {
        u32 r0 = nn::ldn::GetState();
        if (r0 == 1) {
            return r0;
        }
        u32 r1 = nn::ldn::GetState();
        if (r1 != 0 && Unk_6a0d40() == 0) {
            nn::ldn::Finalize();
        }
    }
    if (Unk_6a0d40() == 0) {
        u64 r2 = nn::ldn::Initialize();
        if (static_cast<u32>(r2) != 0) {
            Unk_23a3db8* p0 = Unk_27790f0;
            if (p0 != nullptr) {
                Unk_6c4530_Local38 l0;
                *reinterpret_cast<u32*>(&l0) = 2;
                p0->Unk_6c30b0(*reinterpret_cast<u32*>(&l0));
                l0.field_0 = 1;
                l0.field_4 = 0;
                Unk_6c3100_call(reinterpret_cast<Unk_6c3100*>(p0),
                                reinterpret_cast<const Unk_6c3100_arg1*>(&l0));
                Unk_23a3db8* p1 = Unk_27790f0;
                if (p1 == nullptr) {
                    return 0;
                }
                l0.field_4 = static_cast<u32>(r2);
                l0.field_0 = 1;
                p1->Unk_6c3550(*reinterpret_cast<Unk_23a3db8_Optional<u32>*>(&l0));
                if (l0.field_0 != 0) {
                    l0.field_0 = 0;
                }
            }
            return 0;
        }
    }
    return 1;
}
