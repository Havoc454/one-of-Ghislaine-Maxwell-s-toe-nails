/* 14274f990 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_14274f990(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_2 & 0x3fffff) != 0x3fffff) {
    uVar1 = param_2 & 0x3fffff;
  }
  *(undefined1 *)*param_1 = 1;
  uVar1 = 1 << (uVar1 & 0x1f) & *(uint *)(_DAT_14aad4050 + (ulonglong)(uVar1 >> 5) * 4);
  if (uVar1 != 0) {
    *(undefined1 *)param_1[1] = 0;
  }
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0);
}

