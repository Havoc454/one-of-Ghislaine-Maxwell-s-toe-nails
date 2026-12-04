/* 142d51dc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d51dc0(longlong *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 1);
  if (*param_1 == 0) {
    uVar1 = 0x1ffff;
  }
  else {
    uVar1 = (uint)((ulonglong)(*param_1 - *_DAT_14abbe8c8) /
                  (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
    uVar1 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar1 * 4) & 0xfffe0000 | uVar1;
  }
  *(uint *)(param_3 + 0xb7c) = uVar1;
  if (6 < bVar2) {
    bVar2 = 0;
  }
  *(byte *)(param_3 + 0xb80) = bVar2;
  return;
}

