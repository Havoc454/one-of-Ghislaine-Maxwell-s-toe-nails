/* 1421b9520 | Ghidra decompilation */

void thunk_FUN_14302b1d0(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (uRam0000000147f035a8 != 0) {
    lVar2 = 0x12;
    uVar3 = 0;
    do {
      lVar1 = lRam0000000147f035a0;
      FUN_14300e0e0(*(undefined8 *)(lRam0000000147f035a0 + -10 + lVar2),
                    *(undefined2 *)(lRam0000000147f035a0 + lVar2));
      *(undefined8 *)(lVar1 + -10 + lVar2) = 0;
      *(undefined4 *)(lVar1 + -2 + lVar2) = 0;
      *(undefined1 *)(lVar1 + -0x12 + lVar2) = 1;
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar3 < uRam0000000147f035a8);
  }
  lVar2 = lRam0000000147f035a0;
  if (uRam0000000147f035b0 != 0) {
    uVar3 = (ulonglong)uRam0000000147f035b0;
    lVar1 = 0;
    do {
      if (*(short *)(lVar2 + 0x12 + lVar1) != 0) {
        FUN_14300e0e0(*(undefined8 *)(lVar2 + 8 + lVar1));
      }
      lVar1 = lVar1 + 0x18;
    } while (uVar3 * 0x18 != lVar1);
  }
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  lRam0000000147f035a0 = 0;
  uRam0000000147f035a8 = 0;
  uRam0000000147f035b0 = 0;
  return;
}

