// Scope: common
#include <types.h>
namespace nn { namespace os { struct MutexType; void LockMutex(MutexType*); void UnlockMutex(MutexType*); }}
struct Unk_357d80_Item { u32 field_0; u64 field_8; };
struct Unk_357d80_Iterator { Unk_357d80_Item* item;  Unk_357d80_Iterator& operator++() { ++item; return *this; } Unk_357d80_Item& operator*() const { return *item; } bool operator!=(const Unk_357d80_Iterator& o) const { return item != o.item; }  bool operator==(const Unk_357d80_Iterator& o) const { return item == o.item; } };
struct Unk_357d80_Array { Unk_357d80_Item* items; u32 length; u32 reserved; Unk_357d80_Iterator Begin() const { Unk_357d80_Iterator r; r.item = items; return r; } Unk_357d80_Iterator End() const { Unk_357d80_Iterator r; r.item = items + length; return r; }
 Unk_357d80_Iterator FindEx(u32 k) const { Unk_357d80_Iterator it = Begin(); for (; it != End(); ++it) if ((*it).field_0 == k) break; return it; }
 u64* Exists(u32 k) const { Unk_357d80_Iterator it = FindEx(k); return it != End() ? &(*it).field_8 : nullptr; } };
struct Unk_357d80_Mutex { u8 b[0x20]; };
struct Unk_357d80_Lock { nn::os::MutexType* m; Unk_357d80_Lock(Unk_357d80_Mutex& x) : m((nn::os::MutexType*)&x) { nn::os::LockMutex(m); } ~Unk_357d80_Lock() { nn::os::UnlockMutex(m); } };
struct Unk_357d80_Self { Unk_357d80_Array a; Unk_357d80_Array b; Unk_357d80_Mutex m; };

// 0x7100357d80
bool Unk_357d80(void* a0, u32 a1) {
    Unk_357d80_Self* self = static_cast<Unk_357d80_Self*>(a0);
    Unk_357d80_Lock lock(self->m);
    return self->a.Exists(a1) != nullptr;
}
