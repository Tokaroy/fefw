#pragma once

// msg::TagSelector as the callers of MessageManager::Get build it on the
// stack.
typedef struct msg_TagSelector {
  const void* vtable;
  struct {
    unsigned short group;
    unsigned short tag;
  } entries[32];
  unsigned int count;
  unsigned int mode;
} msg_TagSelector;

// The inline constructor: Clear, then SetDefault adds the groups 0, 1, 2, 4,
// 5, 6, 7 and 8 with any tag. The callers store it in words.
__attribute__((always_inline)) static inline void
msg_TagSelector_Construct(msg_TagSelector* self, const void* vtable)
{
  unsigned long long* words = (unsigned long long*)self->entries;

  self->vtable = vtable;
  words[0] = 0xFFFF0001FFFF0000ull;
  words[1] = 0xFFFF0004FFFF0002ull;
  words[2] = 0xFFFF0006FFFF0005ull;
  words[3] = 0xFFFF0008FFFF0007ull;
  words[4] = words[5] = words[6] = words[7] = ~0ull;
  words[8] = words[9] = words[10] = words[11] = ~0ull;
  words[12] = words[13] = words[14] = words[15] = ~0ull;
  self->count = 8;
  self->mode = 0;
}
