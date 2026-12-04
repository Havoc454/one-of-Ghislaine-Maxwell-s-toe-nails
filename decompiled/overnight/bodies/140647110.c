/* 140647110 | Ghidra decompilation */

undefined1 FUN_140647110(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x88) != 0 || *(int *)(lVar1 + 0x84) != 0) {
      return 3;
    }
    if (*(int *)(lVar1 + 0x8c) != 0) {
      return 3;
    }
  }
  return 1;
}

