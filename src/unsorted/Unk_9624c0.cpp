// Scope: common
#include <types.h>
struct Unk_9624c0_Self {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x1768];
    u64 field_1848;
    u64 field_1850;
    u64 field_1858;
    u64 field_1860;
    u64 field_1868;
    u64 field_1870;
    u64 field_1878;
    u64 field_1880;
    u64 field_1888;
    u64 field_1890;
    u64 field_1898;
    u64 field_18a0;
    u64 field_18a8;
    u64 field_18b0;
    u64 field_18b8;
    u64 field_18c0;
    u64 field_18c8;
    u64 field_18d0;
    u64 field_18d8;
    u64 field_18e0;
};
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1848, 0x1848);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1850, 0x1850);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1858, 0x1858);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1860, 0x1860);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1868, 0x1868);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1870, 0x1870);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1878, 0x1878);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1880, 0x1880);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1888, 0x1888);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1890, 0x1890);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_1898, 0x1898);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18a0, 0x18a0);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18a8, 0x18a8);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18b0, 0x18b0);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18b8, 0x18b8);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18c0, 0x18c0);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18c8, 0x18c8);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18d0, 0x18d0);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18d8, 0x18d8);
PKMN_OFFSET_ASSERT(Unk_9624c0_Self, field_18e0, 0x18e0);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
void Unk_ea7620(void*, void*, void*);
extern Unk_24ba608_Data_0* Unk_24ba608;

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71009624c0
void Unk_9624c0(void* a0, void* a1) {
    Unk_9624c0_Self* self = static_cast<Unk_9624c0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0;
    if (self->field_1848 == 0xcbf29ce484222645) {
        v0 = 0;
    } else {
        if (self->field_1850 == 0xcbf29ce484222645) {
            v0 = 1;
        } else {
            if (self->field_1858 == 0xcbf29ce484222645) {
                v0 = 2;
            } else {
                if (self->field_1860 == 0xcbf29ce484222645) {
                    v0 = 3;
                } else {
                    if (self->field_1868 == 0xcbf29ce484222645) {
                        v0 = 4;
                    } else {
                        if (self->field_1870 == 0xcbf29ce484222645) {
                            v0 = 5;
                        } else {
                            if (self->field_1878 == 0xcbf29ce484222645) {
                                v0 = 6;
                            } else {
                                if (self->field_1880 == 0xcbf29ce484222645) {
                                    v0 = 7;
                                } else {
                                    if (self->field_1888 == 0xcbf29ce484222645) {
                                        v0 = 8;
                                    } else {
                                        if (self->field_1890 == 0xcbf29ce484222645) {
                                            v0 = 9;
                                        } else {
                                            if (self->field_1898 == 0xcbf29ce484222645) {
                                                v0 = 0xa;
                                            } else {
                                                if (self->field_18a0 == 0xcbf29ce484222645) {
                                                    v0 = 0xb;
                                                } else {
                                                    if (self->field_18a8 == 0xcbf29ce484222645) {
                                                        v0 = 0xc;
                                                    } else {
                                                        if (self->field_18b0 ==
                                                            0xcbf29ce484222645) {
                                                            v0 = 0xd;
                                                        } else {
                                                            if (self->field_18b8 ==
                                                                0xcbf29ce484222645) {
                                                                v0 = 0xe;
                                                            } else {
                                                                if (self->field_18c0 ==
                                                                    0xcbf29ce484222645) {
                                                                    v0 = 0xf;
                                                                } else {
                                                                    if (self->field_18c8 ==
                                                                        0xcbf29ce484222645) {
                                                                        v0 = 0x10;
                                                                    } else {
                                                                        if (self->field_18d0 ==
                                                                            0xcbf29ce484222645) {
                                                                            v0 = 0x11;
                                                                        } else {
                                                                            if (self->field_18d8 ==
                                                                                0xcbf29ce484222645) {
                                                                                v0 = 0x12;
                                                                            } else {
                                                                                if (self->field_18e0 !=
                                                                                    0xcbf29ce484222645) {
                                                                                    return;
                                                                                }
                                                                                v0 = 0x13;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64* p0 = &reinterpret_cast<Unk_Items<u64, 0x1848>*>(self)->Unk_At(v0);
    void* p1 = p0;
    *p0 = *p1_;
    Unk_ea7620(Unk_24ba608->field_390, p1, self->field_d8);
}
