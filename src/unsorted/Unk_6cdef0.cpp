// Scope: common
// The queue of net requests: a request that is started waits in it, and the
// first one runs. What the queue keeps of a request is the handle its count is
// in, so that one can go away while it waits.
// Placeholder names.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23a45c8.h"
#include "unsorted/Unk_2771620.h"

// The handle, as the vector's instance has it (src/gflib3/families/Unk_5ac520.cpp).
struct Unk_6cea70 : Unk_239a418 {};
typedef Unk_239a418_Ref2<Unk_6cea70> Unk_6cdef0_Ref;
typedef std::vector<Unk_6cdef0_Ref, Unk_2771620_Allocator<Unk_6cdef0_Ref>> Unk_6cdef0_Queue;
extern template void Unk_6cdef0_Queue::__push_back_slow_path<Unk_6cdef0_Ref>(Unk_6cdef0_Ref&&);

inline bool operator==(const Unk_6cdef0_Ref& a, const Unk_6cdef0_Ref& b) {
    return a.m_ptr == b.m_ptr;
}
// What a request gives as its handle, compared with those of the queue.
inline const Unk_6cdef0_Ref& Unk_6cdef0_As(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return reinterpret_cast<const Unk_6cdef0_Ref&>(handle);
}

struct Unk_27791f0_Data {
    Unk_6cdef0_Queue* field_0;
    void* field_8;
};
extern Unk_27791f0_Data Unk_27791f0 __attribute__((visibility("hidden")));

// The handle, as the queue keeps it.
inline Unk_6cdef0_Ref Unk_6cdef0_Move(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_6cdef0_Ref ref;
    ref.m_ptr = reinterpret_cast<Unk_6cea70*>(handle.Release());
    return ref;
}

// The request a handle is of, if there still is one.
inline Unk_23a45c8* Unk_6cdef0_Get(const Unk_6cdef0_Ref& ref) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(ref.m_ptr);
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (object == nullptr)
        return nullptr;
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* wanted = Unk_23a45c8::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == wanted)
            return static_cast<Unk_23a45c8*>(static_cast<Unk_239a418*>(object));
    }
    return nullptr;
}

// Runs a request: its first step, if it has any.
inline void Unk_6cdef0_Run(Unk_23a45c8* request) {
    if (request->field_b0.field_48 != 0) {
        if (Unk_23a45c8* step = static_cast<Unk_23a45c8*>(request->field_b0.field_40[0].m_ptr)) {
            step->vf7();
            request->field_110 = 2;
        }
    } else {
        request->field_110 = 2;
        request->vf7();
    }
}

inline bool Unk_6cdef0_IsDone(const Unk_23a45c8* request) {
    return request->field_110 == 3;
}
inline bool Unk_6cdef0_IsStopped(const Unk_23a45c8* request) {
    return request->field_110 == 4 || request->field_110 == 6;
}

// 0x71006cdef0: runs the first request, once those before it are done
void Unk_6cdef0(u64) {
    while (Unk_27791f0.field_0 != nullptr) {
        Unk_6cdef0_Queue::iterator first = Unk_27791f0.field_0->begin();
        if (first == Unk_27791f0.field_0->end())
            break;
        Unk_23a45c8* request = Unk_6cdef0_Get(*first);
        if (request == nullptr) {
            Unk_27791f0.field_0->erase(first);
            continue;
        }
        if (request->field_110 == 1)
            Unk_6cdef0_Run(request);
        if (!Unk_6cdef0_IsDone(request) && !Unk_6cdef0_IsStopped(request))
            break;
        Unk_27791f0.field_0->erase(first);
    }
}

// 0x71006ce1c0: cancels a request
bool Unk_6ce1c0(void* a0) {
    Unk_23a45c8* self = static_cast<Unk_23a45c8*>(a0);
    switch (self->field_110) {
        case 1:
            if (Unk_27791f0.field_0 != nullptr) {
                Unk_27791f0.field_0->erase(
                    std::remove(Unk_27791f0.field_0->begin(), Unk_27791f0.field_0->end(),
                                Unk_6cdef0_As(self->vf2())),
                    Unk_27791f0.field_0->end());
            }
            self->vf9();
            return true;
        case 2:
            if (self->field_b0.field_48 != 0) {
                if (Unk_23a45c8* step =
                        static_cast<Unk_23a45c8*>(self->field_b0.field_40[0].m_ptr)) {
                    step->vf8();
                    self->field_110 = 5;
                    return true;
                }
            }
            break;
    }
    return false;
}

struct Unk_6ce100;

// 0x71006ce3d0: puts a request in the queue, or runs it when that is empty
void Unk_6ce3d0(Unk_6ce100* a0) {
    Unk_23a45c8* self = reinterpret_cast<Unk_23a45c8*>(a0);
    if (self->field_110 != 0)
        return;
    if (Unk_27791f0.field_0 != nullptr) {
        if (Unk_27791f0.field_0->empty()) {
            Unk_6cdef0_Run(self);
            Unk_27791f0.field_0->push_back(Unk_6cdef0_Move(self->vf2()));
            return;
        }
        if (Unk_27791f0.field_0->size() <= 7) {
            self->field_110 = 1;
            Unk_27791f0.field_0->push_back(Unk_6cdef0_Move(self->vf2()));
            return;
        }
    }
    self->field_110 = 4;
    self->vf8();
}
