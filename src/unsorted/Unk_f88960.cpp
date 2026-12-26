// Scope: common
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.m_ptr)) {
        other.m_ptr = nullptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};

template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
// A reference to a handle's object, or none if there's no handle.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    return handle != nullptr ? Unk_Lock<T>(static_cast<Unk_239a418_Handle*>(handle))
                             : Unk_239a418_Ref<T>();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_LockHandle<T>(handle.m_ptr);
}

template <typename T>
struct Unk_f88960_Optional {
    Unk_f88960_Optional& operator=(const T& value) {
        if (field_0) {
            field_8 = value;
        } else {
            new (&field_8) T(value);
            field_0 = true;
        }
        return *this;
    }
    bool field_0;
    T field_8;
};

struct Unk_ece430_Record;
struct Unk_ece430_Source;
void Unk_ece430(Unk_ece430_Record*, const Unk_ece430_Source*);
struct Unk_f88960_Data {
    u64 field_0[0x67];
};
struct Unk_f88960_Record {
    explicit Unk_f88960_Record(const Unk_f88960_Data& data) {
        Unk_ece430(reinterpret_cast<Unk_ece430_Record*>(this),
                   reinterpret_cast<const Unk_ece430_Source*>(&data));
    }
    u64 field_0[0x1d];
};

struct Unk_23ff530;
struct Unk_23ff690;
struct Unk_23ff5e0 {
    u8 _0[0x68];
    bool field_68;
    Unk_f88960_Data field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ff5e0, field_70, 0x70);
struct Unk_f88960_HandleB;
struct Unk_f88960_Source {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_f88960_HandleB> vf2();
};
struct Unk_23ff530 {
    // The handle of the Unk_23ff690.
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_Handle() { return field_80->vf2(); }
    u8 _0[0x78];
    u64 field_78;
    Unk_f88960_Source* field_80;
    Unk_f88960_Optional<Unk_f88960_Data> field_88;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_88, 0x88);

u32 Unk_f68d80(void*);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_f68da0(void*, u32);
void Unk_f68340(void*);
u64 Unk_f59f10(void*, void*, void*);
void Unk_f5a240(void*);
void Unk_f5a340(void*);
void Unk_f5a3f0(void*);
void Unk_f5a5f0(void*);
void Unk_f89e70(void*, u32);
void Unk_f89c80(void*, u32);
void Unk_f89de0(void*, u32);
struct Unk_f67de0;
void Unk_f67de0_call(const Unk_f67de0*, u32);
struct Unk_ebccd0_Self;
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
void Unk_f6cc80(void*, u32, void*);
struct Unk_f76850_Self;
void Unk_f76850(Unk_f76850_Self*, void*);

struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    virtual void vf0();
    u64 field_8;
};
// An event with a record: the classes of the events differ only in their vtable.
template <typename T>
struct Unk_f88960_EventOf : Unk_23f66d8 {
    Unk_f88960_EventOf(u64 allocator, const T& record) : Unk_23f66d8(allocator), field_10(record) {}
    T field_10;
};
struct Unk_23f71f0 : Unk_f88960_EventOf<Unk_f88960_Record> {
    using Unk_f88960_EventOf::Unk_f88960_EventOf;
    void vf0() override;
};
struct Unk_23f7240 : Unk_f88960_EventOf<Unk_f88960_Record> {
    using Unk_f88960_EventOf::Unk_f88960_EventOf;
    void vf0() override;
};
// What an event was sent with.
struct Unk_f88960_Sent {
    explicit Unk_f88960_Sent(Unk_23f66d8&& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), &event);
    }
    ~Unk_f88960_Sent() { Unk_f9c860(this); }
    u64 field_0[0xd];
};

struct Unk_f88960_Callable {
    Unk_f88960_Callable(void* call, void (*dispose)(void*), void* copy, void* move)
        : field_0(call), field_8(dispose), field_10(copy), field_18(move) {}
    // One that holds an object: that's stored before the functions.
    Unk_f88960_Callable(void* call, void (*dispose)(void*), void* copy, void* move, void* self) {
        field_20[0] = self;
        field_0 = call;
        field_8 = dispose;
        field_10 = copy;
        field_18 = move;
    }
    ~Unk_f88960_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }
    void* field_0;
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
    alignas(16) void* field_20[0xc];
};

struct Unk_f88960_Index {
    u8 _0[0x640];
    u32 field_640;
};
struct Unk_f88960_State {
    Unk_f88960_State(const Unk_f88960_State& other) = default;
    ~Unk_f88960_State() {}
    bool field_0;
    u32 field_4;
};
struct Unk_f88960_Self {
    u64 _0;
    u64 field_8;
    u8 _10[0x78];
    void* field_88;
    u8 _90[0x10];
    u8 field_a0[0x140];
    Unk_f88960_Index* field_1e0;
    u8 _1e8[0x8];
    void* field_1f0;
    Unk_f88960_State field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_f88960_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f88960_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_f88960_Self, field_1f8, 0x1f8);

inline u64 Unk_f8ae10_Make(u64 owner,
                           Unk_f88960_Data* data,
                           Unk_239a418_Ref<Unk_239a418_Handle> handle) {
    return Unk_f59f10(reinterpret_cast<void*>(owner), data, &handle);
}

// 0x7100f8ae10
void Unk_f8ae10(void* a0, u32 a1) {
    Unk_f88960_Self* self = static_cast<Unk_f88960_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle =
        Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle();
    Unk_239a418_Ref<Unk_239a418_Handle> item =
        Unk_f68da0(Unk_LockHandle<Unk_23ff690>(handle).m_ptr, a1);
    if (item.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_Lock<Unk_23ff5e0>(item.m_ptr);
        if (entry.m_ptr != nullptr) {
            Unk_f68340(entry.m_ptr);
            if (entry.m_ptr->field_68) {
                u64 owner = self->field_8;
                Unk_f88960_Data* data = &entry.m_ptr->field_70;
                u64 value = Unk_f8ae10_Make(owner, data,
                                            Unk_239a418_Ref<Unk_239a418_Handle>(
                                                static_cast<Unk_239a418_Handle*>(self->field_88)));
                Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->field_78 = value;
                Unk_f5a240(data);
                Unk_f5a340(data);
                Unk_f5a3f0(data);
                Unk_f5a5f0(data);
            }
        }
    }
}

struct Unk_f89550;
struct Unk_f89580;
struct Unk_f89590;
struct Unk_f89580_arg1;
struct Unk_f89590_arg1;
void Unk_f89510_update() __attribute__((visibility("hidden")));
void Unk_f89520_update() __attribute__((visibility("hidden")));
void Unk_f89530_update() __attribute__((visibility("hidden")));
void Unk_f89540_update() __attribute__((visibility("hidden")));
void Unk_f89570_update() __attribute__((visibility("hidden")));
void Unk_f89550_set(const Unk_f89550*) __attribute__((visibility("hidden")));
void Unk_f89580_set(const Unk_f89580*, Unk_f89580_arg1*) __attribute__((visibility("hidden")));
void Unk_f89590_set(const Unk_f89590*, Unk_f89590_arg1*) __attribute__((visibility("hidden")));

// 0x7100f88960
void Unk_f88960(void* a0) {
    Unk_f88960_Self* self = static_cast<Unk_f88960_Self*>(a0);
    Unk_f88960_State state = self->field_1f8;
    if (!state.field_0)
        return;
    switch (state.field_4) {
        case 0: {
            Unk_f8ae10(self, self->field_1e0->field_640);
            {
                Unk_f88960_Callable callable(reinterpret_cast<void*>(&Unk_f89510_update),
                                             reinterpret_cast<void (*)(void*)>(&Unk_f89520_update),
                                             reinterpret_cast<void*>(&Unk_f89530_update),
                                             reinterpret_cast<void*>(&Unk_f89540_update));
                Unk_f6cc80(self->field_a0, 8, &callable);
            }
            {
                void* owner = self->field_1f0;
                Unk_f88960_Callable callable(reinterpret_cast<void*>(&Unk_f89550_set),
                                             reinterpret_cast<void (*)(void*)>(&Unk_f89570_update),
                                             reinterpret_cast<void*>(&Unk_f89580_set),
                                             reinterpret_cast<void*>(&Unk_f89590_set), self);
                Unk_f76850(static_cast<Unk_f76850_Self*>(owner), &callable);
            }
            self->field_1f8.field_4 = 2;
            self->field_1f8.field_0 = true;
            break;
        }
        case 1: {
            Unk_239a418_Ref<Unk_239a418_Handle> handle =
                Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle();
            u32 index = self->field_1e0->field_640;
            Unk_239a418_Ref<Unk_239a418_Handle> item =
                Unk_f68da0(Unk_LockHandle<Unk_23ff690>(handle).m_ptr, index);
            {
                Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_LockHandle<Unk_23ff5e0>(item);
                const Unk_23ff5e0* data = entry.m_ptr;
                if (data != nullptr && data->field_68) {
                    Unk_f88960_Sent sent(
                        Unk_23f71f0(self->field_8, Unk_f88960_Record(data->field_70)));
                    Unk_ebcfb0(&sent);
                    Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->field_88 = data->field_70;
                    Unk_f67de0_call(reinterpret_cast<const Unk_f67de0*>(
                                        Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr),
                                    index);
                }
            }
            Unk_f89e70(self, 0);
            break;
        }
    }
}

struct Unk_f90c70;
struct Unk_f90ca0;
struct Unk_f90cb0;
struct Unk_f90ca0_arg1;
struct Unk_f90cb0_arg1;
void Unk_f90c30_update() __attribute__((visibility("hidden")));
void Unk_f90c40_update() __attribute__((visibility("hidden")));
void Unk_f90c50_update() __attribute__((visibility("hidden")));
void Unk_f90c60_update() __attribute__((visibility("hidden")));
void Unk_f90c90_update() __attribute__((visibility("hidden")));
void Unk_f90c70_set(const Unk_f90c70*) __attribute__((visibility("hidden")));
void Unk_f90ca0_set(const Unk_f90ca0*, Unk_f90ca0_arg1*) __attribute__((visibility("hidden")));
void Unk_f90cb0_set(const Unk_f90cb0*, Unk_f90cb0_arg1*) __attribute__((visibility("hidden")));

// 0x7100f902d0
void Unk_f902d0(void* a0) {
    Unk_f88960_Self* self = static_cast<Unk_f88960_Self*>(a0);
    Unk_f88960_State state = self->field_1f8;
    if (!state.field_0)
        return;
    switch (state.field_4) {
        case 0: {
            Unk_f8ae10(self, self->field_1e0->field_640);
            {
                Unk_f88960_Callable callable(reinterpret_cast<void*>(&Unk_f90c30_update),
                                             reinterpret_cast<void (*)(void*)>(&Unk_f90c40_update),
                                             reinterpret_cast<void*>(&Unk_f90c50_update),
                                             reinterpret_cast<void*>(&Unk_f90c60_update));
                Unk_f6cc80(self->field_a0, 8, &callable);
            }
            {
                void* owner = self->field_1f0;
                Unk_f88960_Callable callable(reinterpret_cast<void*>(&Unk_f90c70_set),
                                             reinterpret_cast<void (*)(void*)>(&Unk_f90c90_update),
                                             reinterpret_cast<void*>(&Unk_f90ca0_set),
                                             reinterpret_cast<void*>(&Unk_f90cb0_set), self);
                Unk_f76850(static_cast<Unk_f76850_Self*>(owner), &callable);
            }
            self->field_1f8.field_4 = 2;
            self->field_1f8.field_0 = true;
            break;
        }
        case 1: {
            Unk_239a418_Ref<Unk_239a418_Handle> handle =
                Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle();
            u32 index = self->field_1e0->field_640;
            Unk_239a418_Ref<Unk_239a418_Handle> item =
                Unk_f68da0(Unk_LockHandle<Unk_23ff690>(handle).m_ptr, index);
            {
                Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_LockHandle<Unk_23ff5e0>(item);
                const Unk_23ff5e0* data = entry.m_ptr;
                if (data != nullptr && data->field_68) {
                    Unk_f88960_Sent sent(
                        Unk_23f7240(self->field_8, Unk_f88960_Record(data->field_70)));
                    Unk_ebcfb0(&sent);
                    Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->field_88 = data->field_70;
                    Unk_f67de0_call(reinterpret_cast<const Unk_f67de0*>(
                                        Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr),
                                    index);
                }
            }
            Unk_f89e70(self, 0);
            break;
        }
    }
}

// Shows an entry's record.
inline void Unk_f91530_Show(Unk_23ff530* view, const Unk_23ff5e0* entry) {
    auto& to = view->field_88;
    const bool has = to.field_0;
    Unk_f88960_Data* value = &to.field_8;
    const Unk_f88960_Data& from = entry->field_70;
    if (has) {
        *value = from;
    } else {
        new (value) Unk_f88960_Data(from);
        to.field_0 = true;
    }
}

// Shows the record that the list's cursor is at, if there's one: what a callable that captures
// the state does.
// 0x7100f91530
// NON_MATCHING: the entry's reference is let go of through x0 (the original keeps the pointer in
// the register it had).
void Unk_f91530(void* a0) {
    Unk_f88960_Self* self = *static_cast<Unk_f88960_Self**>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle =
        Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle();
    u32 index = self->field_1e0->field_640;
    Unk_239a418_Ref<Unk_239a418_Handle> item =
        Unk_f68da0(Unk_LockHandle<Unk_23ff690>(handle).m_ptr, index);
    {
        Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_LockHandle<Unk_23ff5e0>(item);
        const Unk_23ff5e0* data = entry.m_ptr;
        if (data != nullptr && data->field_68) {
            Unk_f91530_Show(Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr, data);
            Unk_f67de0_call(reinterpret_cast<const Unk_f67de0*>(
                                Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr),
                            index);
        }
    }
    Unk_f89e70(self, 0);
}

struct Unk_f7c400_Self {
    u8 _0[0x98];
    void* field_98;
    u8 _a0[0x200];
    bool field_2a0;
    u32 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_f7c400_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f7c400_Self, field_2a0, 0x2a0);

// 0x7100f7c400
void Unk_f7c400(void* a0, u64 a1, void* a2) {
    if (*static_cast<u32*>(a2) != 1)
        return;
    Unk_f7c400_Self* self = *static_cast<Unk_f7c400_Self**>(a0);
    if (Unk_f68d80(Unk_LockHandle<Unk_23ff690>(
                       Unk_LockHandle<Unk_23ff530>(self->field_98).m_ptr->Unk_Handle())
                       .m_ptr) != 0)
        return;
    self->field_2a4 = 6;
    self->field_2a0 = true;
}

// 0x7100f8ef20
void Unk_f8ef20(void* a0) {
    Unk_f88960_Self* self = static_cast<Unk_f88960_Self*>(a0);
    if (Unk_f68d80(Unk_LockHandle<Unk_23ff690>(
                       Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle())
                       .m_ptr) != 0)
        Unk_f89c80(self, 1);
    else
        Unk_f89de0(self, 0);
}

// 0x7100f89f60
u32 Unk_f89f60(void* a0) {
    Unk_f88960_Self* self = static_cast<Unk_f88960_Self*>(a0);
    return Unk_f68d80(
        Unk_LockHandle<Unk_23ff690>(Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle())
            .m_ptr);
}
