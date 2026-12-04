/* 143476040 | Ghidra decompilation */

void FUN_143476040(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  *(char *)(lVar1 + 0xdc) = *(char *)(lVar1 + 0xdc) + -1;
  if (*(char *)(lVar1 + 0x6f0) == '\0') {
    if (*(int *)(lVar1 + 0x6e4) != 0) {
      lVar3 = 0;
      uVar2 = 0;
      do {
        FUN_1419777b0(*(longlong *)(lVar1 + 0x6e8) + lVar3);
        uVar2 = uVar2 + 1;
        lVar3 = lVar3 + 0x10;
      } while (uVar2 < *(uint *)(lVar1 + 0x6e4));
    }
    *(undefined1 *)(lVar1 + 0x6f0) = 1;
  }
  return;
}

