/* 1433ef910 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433ef910(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *param_1;
  if (param_3 == 0) {
    return;
  }
  *(undefined4 *)(lVar2 + 200) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0x178) = 0;
  if ((*(longlong **)(lVar2 + 0x18) == (longlong *)0x0) || (**(longlong **)(lVar2 + 0x18) == 0)) {
    FUN_140437110(param_3);
  }
  else {
    FUN_1406e2d90(param_3);
    lVar1 = *(longlong *)(lVar2 + 0x18);
    *(undefined4 *)(lVar1 + 0x18) = 0;
    uVar3 = (uint)((ulonglong)(param_3 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)
                  ) & 0x1ffff;
    *(uint *)(lVar1 + 8) = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar3 * 4) & 0xfffe0000 | uVar3;
    FUN_1410ffdf0(*(undefined4 *)(**(longlong **)(lVar2 + 0x18) + 0x9c));
  }
  if (*(int *)(lVar2 + 0x48) == 0) {
    return;
  }
  FUN_140c3c670();
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined4 *)(lVar2 + 0x50) = 0xff030025;
  return;
}

