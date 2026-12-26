/*
 * Pokemon SwSh decomp: not from wslay. Upstream's sources include the config.h
 * that its configure script writes (HAVE_CONFIG_H). This one is reconstructed
 * from the executable, which has wslay inside NEX's socket code:
 *
 * - Every allocation goes to 0x710162cac0 and every release to 0x710162cae0,
 *   which call the functions registered with 0x710162cb00, or else malloc and
 *   free. They lie between wslay_net.c's function and wslay_queue.c's first.
 * - htons, ntohs and ntohl are the functions 0x710162c0a0 and 0x710162c0b0,
 *   between wslay_event.c's last function and wslay_frame.c's first, not the
 *   SDK's or <arpa/inet.h>'s.
 */
#ifndef WSLAY_CONFIG_H
#define WSLAY_CONFIG_H

#include <stdint.h>
#include <stdlib.h>

#ifdef __cplusplus
extern "C" {
#endif

void* Unk_162cac0(size_t size);
void Unk_162cae0(void* memory);
uint16_t Unk_162c0a0(uint16_t value);
uint32_t Unk_162c0b0(uint32_t value);

#ifdef __cplusplus
}
#endif

#define malloc(size) Unk_162cac0(size)
#define free(memory) Unk_162cae0(memory)
#define htons(value) Unk_162c0a0(value)
#define ntohs(value) Unk_162c0a0(value)
#define ntohl(value) Unk_162c0b0(value)

#endif /* WSLAY_CONFIG_H */
