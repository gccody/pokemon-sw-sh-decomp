// Scope: common
#include <nn/nex/InstanceTable.h>

class Unk_15d1f40_Job;
struct Unk_15d1f40_Chain {
    static Unk_15d1f40_Job*& Next(Unk_15d1f40_Job* e);
    static Unk_15d1f40_Job*& Prev(Unk_15d1f40_Job* e);
    void PushBack(Unk_15d1f40_Job* e) {
        if (m_first != m_end) {
            Next(m_last) = e;
            Prev(e) = m_last;
            m_last = e;
        } else {
            m_first = e;
            m_last = e;
        }
        m_count++;
    }
    void PushFront(Unk_15d1f40_Job* e) {
        if (m_first != m_end) {
            Next(e) = m_first;
            Prev(m_first) = e;
            m_first = e;
        } else {
            m_first = e;
            m_last = e;
        }
        m_count++;
    }
    Unk_15d1f40_Job* m_first;
    Unk_15d1f40_Job* m_last;
    Unk_15d1f40_Job* m_end;
    size_t m_count;
};
class Unk_15d1f40_Job {
public:
    u8 _0[0x10];
    Unk_15d1f40_Job* m_chainNext;
    Unk_15d1f40_Job* m_chainPrev;
};
inline Unk_15d1f40_Job*& Unk_15d1f40_Chain::Next(Unk_15d1f40_Job* e) {
    return e->m_chainNext;
}
inline Unk_15d1f40_Job*& Unk_15d1f40_Chain::Prev(Unk_15d1f40_Job* e) {
    return e->m_chainPrev;
}
struct Unk_15d1f40_Self {
    u8 _0[0x78];
    nn::nex::CriticalSection field_78;
    u8 _80[0xf8];
    Unk_15d1f40_Chain field_178;
};

// 0x71015d1f40
void Unk_15d1f40(Unk_15d1f40_Self* self, Unk_15d1f40_Job* job, bool front) {
    Unk_ScopedLock lock(self->field_78);
    if (front) {
        self->field_178.PushFront(job);
    } else {
        self->field_178.PushBack(job);
    }
}
