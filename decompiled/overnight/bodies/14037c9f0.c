/* 14037c9f0 | Ghidra decompilation */

undefined8 * FUN_14037c9f0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  InitObject_VTable_14667f5b0_14037cc20();
  *param_2 = &UNK_14667f6a0;
  FUN_140038160(*param_1,param_2 + 4);
  if (*(short *)(param_2 + 5) != 0) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      FUN_144da62a0(*param_1,param_2[4] + lVar1);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x10;
    } while (uVar2 < *(ushort *)(param_2 + 5));
  }
  FUN_144da62a0(*param_1,param_2 + 6);
  return param_2;
}

