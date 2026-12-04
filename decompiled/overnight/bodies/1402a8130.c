/* 1402a8130 | Ghidra decompilation */

undefined4 FUN_1402a8130(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0x30) == '\x03') {
    lVar2 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
    if ((lVar2 == 0) || (*(int *)(lVar2 + 0x15c) == 0x1ffff)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
  }
  return uVar1;
}

