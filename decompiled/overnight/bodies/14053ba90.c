/* 14053ba90 | Ghidra decompilation */

undefined1 FUN_14053ba90(longlong param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
  if ((lVar2 == 0) || (uVar1 = 3, *(char *)(lVar2 + 0x65) == '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}

