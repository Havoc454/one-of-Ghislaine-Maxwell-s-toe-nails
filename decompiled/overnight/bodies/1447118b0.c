/* 1447118b0 | Ghidra decompilation */

void FUN_1447118b0(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = *param_1;
  *(char *)(lVar1 + 0xdc) = *(char *)(lVar1 + 0xdc) + -1;
  if (*(char *)(lVar1 + 0x2c7) == '\0') {
    uVar2 = FUN_14571bcf0(0x10);
    *(undefined4 *)(lVar1 + 0x2d8) = uVar2;
    FUN_14571bd90(uVar2);
    *(undefined1 *)(lVar1 + 0x2c7) = 1;
  }
  return;
}

