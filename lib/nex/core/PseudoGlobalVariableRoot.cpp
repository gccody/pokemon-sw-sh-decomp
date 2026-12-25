// Scope: common
// NEX 4.6.8's PseudoGlobalVariableRoot (RTTI: N2nn3nex24PseudoGlobalVariableRootE):
// its destructor, which the variables' D2s call (it isn't inlined: another TU),
// and the list of the variables. PseudoSingleton's constructor and D0
// (N2nn3nex15PseudoSingletonE, derived from N2nn3nex15InstanceControlE, whose
// constructor and destructor are inline here: the original's TU is
// OnlineCore/src/Core/InstantiationContext.cpp, which defines them). Then the
// instance index's setter and qBuffer's (N2nn3nex7qBufferE) constructors,
// assignment and appends, as free functions over its fields
// (PseudoGlobalVariableRootBuffer.h).
#include <cstring>
#include <new>

#include <nn/nex/InstanceControl.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/qVector.h>
#include <nn/nex/Unk_ThreadVariable.h>

#include "PseudoGlobalVariableRootBuffer.h"

// 0x71027f3818: the first of the pseudo-global variables, and how many there are.
extern nn::nex::PseudoGlobalVariableRoot* Unk_27f3818;
extern u32 Unk_27f3820;

extern bool Unk_27f3838;   // more than one instance
extern void* Unk_27f3830;  // the thread-local key of the instance index

namespace nn {
namespace nex {

// 0x71015cef80
PseudoGlobalVariableRoot::PseudoGlobalVariableRoot() : field_8(0) {}

// 0x71015cefa0 (D2), 0x71015cefb0 (D0)
PseudoGlobalVariableRoot::~PseudoGlobalVariableRoot() {}

}  // namespace nex
}  // namespace nn

namespace nn {
namespace nex {

// 0x71015cefc0
PseudoSingleton::PseudoSingleton(u32 id) : InstanceControl(id, Unk_CurrentInstanceIndex()) {}

}  // namespace nex
}  // namespace nn

using nn::nex::PseudoGlobalVariableRoot;
using nn::nex::qBuffer;

// The next variable in the list.
static PseudoGlobalVariableRoot* Next(PseudoGlobalVariableRoot* var) {
    return reinterpret_cast<PseudoGlobalVariableRoot*>(var->vf5());
}

// 0x71015ceec0
void Unk_15ceec0(void* list, PseudoGlobalVariableRoot* var) {
    if (Unk_27f3818 == var) {
        Unk_27f3818 = Next(var);
        var->vf6(0);
        Unk_27f3820--;
        return;
    }
    PseudoGlobalVariableRoot* prev = nullptr;
    for (PseudoGlobalVariableRoot* cur = Unk_27f3818; cur != nullptr; prev = cur, cur = Next(cur)) {
        if (cur == var) {
            prev->vf6(reinterpret_cast<u64>(Next(cur)));
            var->vf6(0);
            Unk_27f3820--;
            return;
        }
    }
}

// 0x71015cf150: sets the calling thread's instance index.
void Unk_15cf150(u32 index) {
    if (Unk_27f3838) {
        u32 value = index;
        *static_cast<Unk_ThreadVariable<u32>*>(Unk_27f3830) = value;
    }
}

// 0x71015cf190
void Unk_15cf190(qBuffer* self, size_t capacity, size_t offset) {
    ::new (self) qBuffer;
    qBufferFields& b = Fields(self);
    b.m_data = nullptr;
    b.m_read = nullptr;
    b.m_write = nullptr;
    b.m_end = nullptr;
    b.m_offset = offset;
    u64 data;
    if (capacity == 0) {
        b.m_data = nullptr;
        b.m_end = nullptr;
        data = 0;
    } else {
        size_t size = capacity > 10 ? capacity : 10;
        data = reinterpret_cast<u64>(Unk_15b9340(size));
        b.m_data = reinterpret_cast<u8*>(data);
        b.m_end = reinterpret_cast<u8*>(data) + size;
        offset = b.m_offset;
    }
    u64 start = offset == 0 ? data : reinterpret_cast<u64>(reinterpret_cast<u8*>(data) + offset);
    b.m_read = b.m_write = reinterpret_cast<u8*>(start);
}

// 0x71015cf230
// NON_MATCHING: the stores of the allocation's end and data are ordered the other way
// round, and the inlined assignment's reset isn't threaded into the first one's branch.
void Unk_15cf230(qBuffer* self, const qBuffer& other) {
    ::new (self) qBuffer;
    qBufferFields& b = Fields(self);
    b.m_data = nullptr;
    b.m_read = nullptr;
    b.m_write = nullptr;
    b.m_end = nullptr;
    b.m_offset = 0;
    b.Allocate(Fields(other).GetCapacity());
    Unk_15cf360(self, other);
}

// 0x71015cf360
qBuffer* Unk_15cf360(qBuffer* self, const qBuffer& other) {
    if (&other != self) {
        u8* start = reinterpret_cast<u8*>(Fields(self).GetStart());
        u8* const& begin = Fields(other).m_read;
        u8* const& end = Fields(other).m_write;
        Fields(self).m_read = Fields(self).m_write = start;
        Unk_15cf600(self, begin, end);
    }
    return self;
}

// 0x71015cf460
void Unk_15cf460(qBuffer* self) {
    Fields(self).Reset();
}

// 0x71015cf570
void Unk_15cf570(qBuffer* self, const void* data, size_t size) {
    if (size == 0) {
        return;
    }
    qBufferFields& b = Fields(self);
    while (static_cast<size_t>(b.GetFreeSpace()) < size) {
        Unk_15cf490(self, b.GetWritten() + size, nullptr, 0);
    }
    std::memcpy(b.m_write, data, size);
    b.m_write += size;
}
