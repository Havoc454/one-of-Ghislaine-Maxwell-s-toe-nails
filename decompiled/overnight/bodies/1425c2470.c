/* 1425c2470 | Ghidra decompilation */

void thunk_FUN_1428e0180(void)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((ulonglong)uRam00000001476597b4 != 0) {
    lVar2 = (ulonglong)uRam00000001476597b4 * 0x430;
    lVar1 = lRam00000001476597b8 + 0x20;
    do {
      *(undefined4 *)(lVar1 + -0x1c) = 0;
      if (*(longlong *)(lVar1 + -0x10) != 0 && lVar1 != *(longlong *)(lVar1 + -0x10)) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar1 + -0x20) = 0x40;
      *(undefined8 *)(lVar1 + -0x10) = 0;
      lVar1 = lVar1 + 0x430;
      lVar2 = lVar2 + -0x430;
    } while (lVar2 != 0);
  }
  uRam00000001476597b4 = 0;
  if (lRam00000001476597b8 != 0) {
    FreeGameMemory(lRam00000001476597b8);
  }
  uRam00000001476597b0 = 0;
  lRam00000001476597b8 = 0;
  uRam0000000147658b94 = 0;
  if (lRam0000000147658ba0 != 0 && lRam0000000147658ba0 != 0x147658bb0) {
    FreeGameMemory();
  }
  uRam0000000147658b90 = 0x40;
  lRam0000000147658ba0 = 0;
  uRam0000000147658b84 = 0;
  if (lRam0000000147658b88 != 0) {
    FreeGameMemory();
  }
  uRam0000000147658b80 = 0;
  lRam0000000147658b88 = 0;
  return;
}

