/* 143a01770 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a01770(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = *param_1;
  if (param_3 == 0) {
    uVar2 = 0x1ffff;
  }
  else {
    uVar2 = (uint)((ulonglong)(param_3 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)
                  ) & 0x1ffff;
    uVar2 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar2 * 4) & 0xfffe0000 | uVar2;
  }
  *(uint *)(lVar1 + 8) = uVar2;
  *(undefined4 *)(lVar1 + 0xc) = 0xffffffff;
  return;
}

