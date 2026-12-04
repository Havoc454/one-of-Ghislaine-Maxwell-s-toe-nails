/* 14157d400 | Ghidra decompilation */

undefined8 * FUN_14157d400(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667a2e0_142115880();
  *param_1 = &UNK_14667a960;
  FUN_140038160(*param_2,param_1 + 5);
  if (*(short *)(param_1 + 6) != 0) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      FUN_1447a8f00(param_1[5] + lVar1,param_2);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x30;
    } while (uVar2 < *(ushort *)(param_1 + 6));
  }
  *(undefined1 *)(param_1 + 7) = 0;
  *(uint *)((longlong)param_1 + 0xc) = *(uint *)((longlong)param_1 + 0xc) ^ 0x55f5b477;
  FUN_14156c110(param_1);
  return param_1;
}

