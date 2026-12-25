// Scope: common
// Takes every entry of a kind out of a manager's lists (Unk_b94360.h takes
// the first one): from the one it runs if nothing is running it (asked to
// stop, otherwise), and from the one that waits.
#include <types.h>

#include <algorithm>
#include <vector>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_b94360.h"

struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The kinds: only their types are known here.
struct Unk_23dc388 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_239f010 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_23a19c8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

// Whether an entry is of a kind. What asked goes with it, unused.
template <class T>
struct Unk_c52310_IsKind {
    void* field_0;

    bool operator()(const Unk_b94360_Ptr& entry) const {
        return Unk_61a530<T>(&entry.m_ptr->field_8);
    }
};

// Takes a lock if it's free, and gives it back.
class Unk_c52310_TryLock {
public:
    explicit Unk_c52310_TryLock(Unk_2399590_Lock& lock) : field_0(&lock), field_8(lock.TryLock()) {}
    ~Unk_c52310_TryLock() {
        if (field_8)
            field_0->Unlock();
    }

    Unk_2399590_Lock* field_0;
    bool field_8;
};

template <class T>
void Unk_c52310(void* a0, void* a1) {
    Unk_b94360_Self* self = static_cast<Unk_b94360_Self*>(a0);
    Unk_c52310_IsKind<T> isKind = {a1};
    self->field_e0.Lock();
    {
        Unk_c52310_TryLock lock(self->field_f8);
        auto& running = self->field_140.field_0;
        if (lock.field_8) {
            running.erase(std::remove_if(running.begin(), running.end(), isKind), running.end());
        } else {
            for (Unk_b94360_Ptr& entry : running) {
                if (isKind(entry)) {
                    entry.m_ptr->vf8();
                    self->field_181 = true;
                }
            }
        }
    }
    auto& waiting = self->field_110.field_0;
    waiting.erase(std::remove_if(waiting.begin(), waiting.end(), isKind), waiting.end());
    self->field_e0.Unlock();
}

// 0x7100c52600
template std::vector<Unk_b94360_Ptr>::iterator std::remove_if(std::vector<Unk_b94360_Ptr>::iterator,
                                                              std::vector<Unk_b94360_Ptr>::iterator,
                                                              Unk_c52310_IsKind<Unk_23dc388>);
// 0x7100c52a70
template std::vector<Unk_b94360_Ptr>::iterator std::remove_if(std::vector<Unk_b94360_Ptr>::iterator,
                                                              std::vector<Unk_b94360_Ptr>::iterator,
                                                              Unk_c52310_IsKind<Unk_239f010>);
// 0x7100e4a940
template std::vector<Unk_b94360_Ptr>::iterator std::remove_if(std::vector<Unk_b94360_Ptr>::iterator,
                                                              std::vector<Unk_b94360_Ptr>::iterator,
                                                              Unk_c52310_IsKind<Unk_23a19c8>);

// 0x7100c52310
template void Unk_c52310<Unk_23dc388>(void*, void*);
// 0x7100c52780
template void Unk_c52310<Unk_239f010>(void*, void*);
// 0x7100e4a650
template void Unk_c52310<Unk_23a19c8>(void*, void*);
