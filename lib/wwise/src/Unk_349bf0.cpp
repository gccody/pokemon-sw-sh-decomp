// Scope: common
// The array of the banks that have a media file in memory: where each has it, and its size.
// Placeholder names.
#include "Unk_KeyArray.h"

// With a constructor: an assignment copies its 12 bytes, not 16.
struct Unk_349bf0_Data {
    u8* field_0;
    u32 field_8;

    Unk_349bf0_Data() {}
};

template <class K, class T>
struct Unk_349bf0_Array : Unk_KeyArray<K, T> {
    // Like Set, with a new key's item before the others.
    T* SetFirst(K key, const T& item);
};

template <class K, class T>
T* Unk_349bf0_Array<K, T>::SetFirst(K key, const T& item) {
    T* found = this->Exists(key);
    if (found != nullptr) {
        *found = item;
        return found;
    }
    Unk_KeyArrayItem<K, T>* added = this->Insert(0);
    if (added != nullptr) {
        added->key = key;
        added->item = item;
        return &added->item;
    }
    return nullptr;
}

// 0x7100349bf0
template Unk_349bf0_Data* Unk_349bf0_Array<void*, Unk_349bf0_Data>::SetFirst(void*, const Unk_349bf0_Data&);
