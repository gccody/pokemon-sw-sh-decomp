// Scope: common
//
// What a file does when it goes: Unk_239a360's vf3 (0x71005e25f0, src/gflib3/Unk_5e2700.cpp) calls
// this with what loads the files. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a528.h"

u32 Unk_5cf840_get(u64, void*);
void Unk_5cf830(void*, void*);

// Unk_239a360's layout (src/gflib3/Unk_239a360.h), with what it's looked up by as the key it is.
class Unk_5e5020_File : public Unk_239a418 {
public:
    Unk_5e5840_Key field_60;
    u8 _90[0xe8];
    Unk_239a418_Allocator* field_178;
};
PKMN_OFFSET_ASSERT(Unk_5e5020_File, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5e5020_File, field_178, 0x178);

// The allocator the file was asked for with, or its own.
inline Unk_239a418_Allocator* Unk_AllocatorOf(const Unk_5e5020_File* file) {
    return file->field_178 ? file->field_178 : file->field_8;
}

// 0x71005e5020: clears the entry of a file that's gone, and erases the key when none of its
// entries has an allocator left.
void Unk_5e5020(void* owner, void* object) {
    Unk_239a528* self = static_cast<Unk_239a528*>(owner);
    Unk_5e5020_File* file = static_cast<Unk_5e5020_File*>(object);
    self->field_120.Lock();
    const u64 bucket = self->field_70.bucket(file->field_60);
    bool unused = true;
    bool found = false;
    for (auto it = self->field_70.begin(bucket);
         it != self->field_70.end(bucket) && (unused || !found); ++it) {
        if (it->first == file->field_60) {
            if (it->second.first == Unk_AllocatorOf(file) &&
                (!it->second.second.m_ptr ||
                 it->second.second.m_ptr->field_54.load(std::memory_order_acquire) == 0)) {
                it->second.first = nullptr;
                it->second.second = Unk_239a418_Ref<Unk_239a418_Handle>();
                found = true;
            } else {
                unused &= it->second.first == nullptr;
            }
        }
    }
    if (unused) {
        self->field_70.erase(file->field_60);
        Unk_5b4150_Name name(file->field_60.field_8);
        if (Unk_5cf840_get(reinterpret_cast<u64>(self->field_1e0), &name) & 1)
            Unk_5cf830(self->field_1e0, &name);
    }
    self->field_120.Unlock();
}
