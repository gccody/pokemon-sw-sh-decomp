// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace nex { struct NexSessionInfo; } } }
namespace nn { namespace pia { namespace session { struct DestroySessionJob; } } }
struct nn::pia::session::DestroySessionJob {
    void vf6();
};
struct Unk_1710800_Return {
    Unk_1710800_Return() {}
    Unk_1710800_Return(const Unk_1710800_Return&);
};
struct nn::pia::nex::NexSessionInfo {
    ~NexSessionInfo();
};
Unk_1710800_Return Unk_1710700(void*, void*, u32, void*);
void Unk_15b6e10(void*);

// 0x7101707b50
void Unk_1707b50(void* a0) {
    static_cast<nn::pia::session::DestroySessionJob*>(a0)->nn::pia::session::DestroySessionJob::vf6();
}

// 0x7101710800
Unk_1710800_Return Unk_1710800(void* a0, void* a1, u32 a2, void* a3) {
    return Unk_1710700(a0, a1, a2, a3);
}

// 0x71017110f0
bool Unk_17110f0() {
    return true;
}

// 0x7101711110
bool Unk_1711110() {
    return true;
}

// 0x7101711130
bool Unk_1711130() {
    return false;
}

// 0x7101713890
void Unk_1713890(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101713a20
nn::pia::nex::NexSessionInfo::~NexSessionInfo() {

}

// 0x7101713a30
void Unk_1713a30(void* a0) {
    operator delete(a0);
}
