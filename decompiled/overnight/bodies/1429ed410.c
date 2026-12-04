/* 1429ed410 | Ghidra decompilation */

bool thunk_FUN_1429e0e40(void)

{
  bool bVar1;
  
  bVar1 = true;
  if ((((*(int *)(lRam000000014ab7f658 + 0x1434) == 0 && *(int *)(lRam000000014ab7f658 + 0xa0c) == 0
        ) && (*(int *)(lRam0000000149df7870 + 0x8cd4) == 0 &&
              *(int *)(lRam0000000149df7870 + 0x465c) == 0)) &&
      (*(int *)(lRam0000000149df7878 + 0x1434) == 0 && *(int *)(lRam0000000149df7878 + 0xa0c) == 0))
     && (*(int *)(lRam0000000149df7880 + 0xd4) == 0 && *(int *)(lRam0000000149df7880 + 0x5c) == 0))
  {
    if (lRam0000000149df7888 == 0) {
      FUN_145bd9120();
    }
    bVar1 = true;
    if (*(int *)(lRam0000000149df7888 + 0xd4) == 0 && *(int *)(lRam0000000149df7888 + 0x5c) == 0) {
      if (lRam0000000149df7890 == 0) {
        FUN_145bd9160();
      }
      bVar1 = true;
      if (*(int *)(lRam0000000149df7890 + 0xa34) == 0 && *(int *)(lRam0000000149df7890 + 0x50c) == 0
         ) {
        if (lRam0000000149df7898 == 0) {
          FUN_145bd91a0();
        }
        bVar1 = true;
        if (*(int *)(lRam0000000149df7898 + 0x1434) == 0 &&
            *(int *)(lRam0000000149df7898 + 0xa0c) == 0) {
          if (*(int *)(lRam0000000149df78a0 + 0x534) == 0 &&
              *(int *)(lRam0000000149df78a0 + 0x28c) == 0) {
            if (lRam000000014ab6c898 == 0) {
              FUN_145bd9220();
            }
            bVar1 = *(int *)(lRam000000014ab6c898 + 0xd4) != 0 ||
                    *(int *)(lRam000000014ab6c898 + 0x5c) != 0;
          }
        }
      }
    }
  }
  return bVar1;
}

