// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
namespace nn { namespace nex { class Buffer; } }

namespace nn { namespace nex { struct SecurityContext; } }
namespace nn { namespace nex { template <typename> struct ThreadVariable; } }
namespace nn { namespace nex { template <typename> struct qList; } }
void Unk_15b6e10(void*);
struct Unk_15c8350_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c8350_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c8350_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c8350_Arg1, field_28, 0x28);
struct Unk_244fca8_0 {
    virtual ~Unk_244fca8_0() {}
};
struct Unk_244fca8 : Unk_244fca8_0 {
    ~Unk_244fca8();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_244fca8, field_8, 0x8);
template <> struct nn::nex::ThreadVariable<nn::nex::qList<nn::nex::SecurityContext>> {
    ~ThreadVariable();
};
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);

// 0x71015c8350
u64 Unk_15c8350(u64 a0, void* a1) {
    Unk_15c8350_Arg1* p1_ = static_cast<Unk_15c8350_Arg1*>(a1);
    u64 v0 = p1_->field_28;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(a0), reinterpret_cast<void*>(v1 + v0), v2, static_cast<u64>(-1));
    return a0;
}

// 0x71015d21f0
Unk_244fca8::~Unk_244fca8() {
    reinterpret_cast<nn::nex::ThreadVariable<nn::nex::qList<nn::nex::SecurityContext>>*>(field_8)->~ThreadVariable();
}
