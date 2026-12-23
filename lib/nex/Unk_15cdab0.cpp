// Scope: common
#include <nn/nex/InstanceTable.h>

struct Unk_Time {
    Unk_Time() {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}
    Unk_Time& operator=(const Unk_Time& other) { m_value = other.m_value; return *this; }
    u64 m_value;
};
Unk_Time Unk_15b8d60();
struct Unk_15cdab0_Self {
    u8 _0[0x50];
    bool field_50;
    Unk_Time field_58;
    void (*field_60)(void*);
    void* field_68;
    u8 _70[8];
    nn::nex::CriticalSection field_78;
};

// 0x71015cdab0
void Unk_15cdab0(Unk_15cdab0_Self* self, bool a1) {
    void (*callback)(void*) = nullptr;
    void* arg = nullptr;
    {
        Unk_ScopedLock lock(self->field_78);
        if (self->field_50 == a1) {
            return;
        }
        self->field_50 = a1;
        if (a1) {
            self->field_58 = Unk_15b8d60();
            callback = self->field_60;
            if (callback != nullptr) {
                arg = self->field_68;
                self->field_60 = nullptr;
            }
        }
    }
    if (callback != nullptr) {
        callback(arg);
    }
}
