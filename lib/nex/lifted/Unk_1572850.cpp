// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_158c660;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { template <typename> struct qVector; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
struct Unk_1572850_Local50_0;
template <> struct std::__1::vector<Unk_158c660, nn::nex::MemAllocator<Unk_158c660>> {
    template <class T0> void __push_back_slow_path(T0&&);
    Unk_1572850_Local50_0* field_0;
    Unk_1572850_Local50_0* field_8;
    u64 field_10;
};
struct Unk_1572850_Local50_0 {
    virtual void vf0();
};
struct Unk_1572850_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1572850_Self, field_28, 0x28);
bool Unk_1576640(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<u64>&, const nn::nex::qVector<Unk_158c660>&, const bool&, void*);
void Unk_15b9390(u64);

// 0x7101572850
bool Unk_1572850(void* a0, void* a1, void* a2, void* a3, bool a4, void* a5) {
    Unk_1572850_Self* self = static_cast<Unk_1572850_Self*>(a0);
    bool l0;
    l0 = (a4 & 1) != 0;
    std::__1::vector<Unk_158c660, nn::nex::MemAllocator<Unk_158c660>> l1;
    l1.field_0 = nullptr;
    l1.field_10 = 0;
    l1.field_8 = nullptr;
    (&l1)->__push_back_slow_path<const Unk_158c660&>(*static_cast<Unk_158c660*>(a3));
    bool r0 = Unk_1576640(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<u64>*>(a2), *reinterpret_cast<nn::nex::qVector<Unk_158c660>*>(&l1), *&l0, a5);
    Unk_1572850_Local50_0* p0 = l1.field_0;
    if (p0 != nullptr) {
        Unk_1572850_Local50_0* p1 = l1.field_8;
        if (p1 != p0) {
            Unk_1572850_Local50_0* p2 = p1;
            do {
                Unk_1572850_Local50_0* p3 = reinterpret_cast<Unk_1572850_Local50_0*>(reinterpret_cast<u8*>(p2) - 0x130);
                p3->vf0();
                p2 = p3;
            } while (p0 != p2);
        }
        l1.field_8 = p0;
        Unk_15b9390(reinterpret_cast<u64>(l1.field_0));
        return r0;
    }
    return r0;
}
