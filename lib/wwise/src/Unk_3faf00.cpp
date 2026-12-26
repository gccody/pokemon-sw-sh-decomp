// Scope: common
// Goes over a list of tasks: takes out the ones that are over and runs the one
// that comes first by its number. Placeholder names.
#include <nn/os.h>
#include <types.h>

extern int Unk_2385a38;
void Unk_3047c0(int pool, void* ptr);

struct Unk_3faf00_Lock {
    nn::os::MutexType* field_0;

    explicit Unk_3faf00_Lock(nn::os::MutexType* mutex) : field_0(mutex) { nn::os::LockMutex(field_0); }
    ~Unk_3faf00_Lock() { nn::os::UnlockMutex(field_0); }
};

class Unk_3faf00_Task {
public:
    virtual ~Unk_3faf00_Task();
    virtual bool vf2();  // whether it can go
    virtual void vf3();

    bool IsReady() {
        nn::os::LockMutex(&field_28);
        bool ready = field_6c;
        nn::os::UnlockMutex(&field_28);
        return ready;
    }

    u8 _8[8];
    Unk_3faf00_Task* field_10;  // next
    u8 _18[0x10];
    nn::os::MutexType field_28;
    u8 _48[0x1c];
    s8 field_64;  // the lowest is run first
    u8 _65[3];
    bool field_68;
    u8 _69[3];
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_3faf00_Task, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3faf00_Task, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3faf00_Task, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_3faf00_Task, field_6c, 0x6c);

struct Unk_3faf00_List {
    // A task and the one before it.
    struct Iterator {
        Unk_3faf00_Task* item;
        Unk_3faf00_Task* prev;
    };

    Unk_3faf00_Task* field_0;

    Iterator Begin() const {
        Iterator it;
        it.item = field_0;
        it.prev = nullptr;
        return it;
    }

    static Iterator Next(Iterator it, Unk_3faf00_Task* next) {
        it.prev = it.item;
        it.item = next;
        return it;
    }

    void Remove(Unk_3faf00_Task* item, Unk_3faf00_Task* prev, Unk_3faf00_Task* next) {
        *(field_0 == item ? &field_0 : &prev->field_10) = next;
    }
};

struct Unk_3faf00_Self {
    u8 _0[0x280];
    nn::os::MutexType field_280;
};

// 0x71003faf00
bool Unk_3faf00(void* a0, bool run, s8 limit, void* a3) {
    Unk_3faf00_Self* self = static_cast<Unk_3faf00_Self*>(a0);
    Unk_3faf00_List* list = static_cast<Unk_3faf00_List*>(a3);
    Unk_3faf00_Lock lock(&self->field_280);
    Unk_3faf00_Task* best = nullptr;
    for (Unk_3faf00_List::Iterator it = list->Begin(); it.item != nullptr;) {
        Unk_3faf00_Task* task = it.item;
        Unk_3faf00_Task* next;
        if (task->field_68) {
            if (task->vf2()) {
                next = task->field_10;
                list->Remove(task, it.prev, next);
                int pool = Unk_2385a38;
                task->~Unk_3faf00_Task();
                Unk_3047c0(pool, task);
                it.item = it.prev;
            } else {
                next = task->field_10;
            }
        } else if (run && (best == nullptr || task->field_64 < best->field_64) && task->field_64 < limit &&
                   task->IsReady()) {
            best = task;
            next = task->field_10;
        } else {
            next = task->field_10;
        }
        it = Unk_3faf00_List::Next(it, next);
    }
    if (best != nullptr) {
        best->vf3();
        return true;
    }
    return false;
}
