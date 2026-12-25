// Scope: common
// pead's heaps write what's known of them into a text stream, as YAML.
#include "pia/common/SafeString.h"
#include "pia/common/Unk_17167f0.h"

void Unk_171e260_call(const Unk_171e260* stream, const pead::SafeStringBase<char>& string);

namespace pead {

// 0x7101719aa0
void Heap::vf23(Unk_171e260* stream, s32 indent) {
    Unk_Lock lock(this);
    FixedSafeString<128> line("");
    line.append(' ', indent);
    line.Unk_171b440("- name: \"%s\"\n", Unk_name().cstr());
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  start_address: 0x%016llX\n", vf12());
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  end_address: 0x%016llX\n", vf13());
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  parent: %s\n", m_parent != nullptr ? m_parent->Unk_name().cstr() : "--");
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  direction: %s\n", m_direction == 1 ? "Forward" : "Reverse");
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  size: %llu\n", vf14());
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  free_size: %llu\n", vf15());
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  max_allocatable_size: %llu\n", vf16(4));
    Unk_171e260_call(stream, line);
}

// 0x71017187a0
void ExpHeap::vf23(Unk_171e260* stream, s32 indent) {
    Unk_Lock lock(this);
    Heap::vf23(stream, indent);
    FixedSafeString<128> line("");
    line.append(' ', indent);
    line.Unk_171b440("  heap_type: ExpHeap\n");
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  alloc_mode: %s\n", vf26() == 0 ? "First Fit" : "Best Fit");
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  use_list_size: %d\n", m_usedList.m_count);
    Unk_171e260_call(stream, line);
    line.clear();
    line.append(' ', indent);
    line.Unk_171b440("  free_list_size: %d\n", m_freeList.m_count);
    Unk_171e260_call(stream, line);
}

}  // namespace pead
