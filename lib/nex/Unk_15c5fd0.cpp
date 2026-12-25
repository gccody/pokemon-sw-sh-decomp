// Scope: common
// The keys already derived (Unk_1631380.cpp), by PID: the key for a password,
// if it is the one the PID's key was derived from.
#include <map>
#include <nn/nex/InstanceTable.h>
#include <string.h>
#include "Unk_1630ba0.h"
#include <nn/nex/ByteStream.h>
template <class T> using Unk_KeyMap = std::map<u64, T, std::less<u64>, nn::nex::MemAllocator<std::pair<const u64, T>>>;
struct Unk_27f9810_t {
    u64 field_0;
    Unk_KeyMap<nn::nex::Buffer> field_8;  // the passwords
    Unk_KeyMap<nn::nex::Key> field_20;    // their keys
    nn::nex::CriticalSection field_38;
};
PKMN_OFFSET_ASSERT(Unk_27f9810_t, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27f9810_t, field_38, 0x38);

// An inline helper: enters the section, and leaves it at the end.
class Unk_CoreLock {
public:
    explicit Unk_CoreLock(nn::nex::CriticalSection* section) : m_section(section) { m_section->vf2(); }
    ~Unk_CoreLock() { m_section->vf4(); }

private:
    nn::nex::CriticalSection* m_section;
};

// 0x71015c5ea0's body, inline.
static inline void Unk_AssignKey(nn::nex::Key& key, const nn::nex::Key& other) {
    if (&key != &other) key.m_data = other.m_data;
}

// 0x71015c5fd0
bool Unk_15c5fd0(Unk_27f9810_t* self, u64 pid, const nn::nex::Buffer& password, nn::nex::Key* key) {
    Unk_CoreLock lock(&self->field_38);
    auto it = self->field_8.find(pid);
    if (it == self->field_8.end() || it->second.m_size != password.m_size ||
        memcmp(password.GetData(), it->second.GetData(), it->second.m_size) != 0) {
        return false;
    }
    const nn::nex::Key& found = self->field_20.find(pid)->second;
    Unk_AssignKey(*key, found);
    return true;
}
