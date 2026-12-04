/* 14037c7d0 | Ghidra decompilation */

undefined8 * FUN_14037c7d0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  InitObject_VTable_14667eb80_145224580();
  *param_2 = &UNK_14667ed10;
  FUN_140038160(*param_1,param_2 + 0x24);
  if (*(short *)(param_2 + 0x25) != 0) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      FUN_14037c860(param_2[0x24] + lVar1);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x38;
    } while (uVar2 < *(ushort *)(param_2 + 0x25));
  }
  FUN_140038160(*param_1,param_2 + 0x26);
  if (*(short *)(param_2 + 0x27) != 0) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      FUN_14037c890(param_2[0x26] + lVar1);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 8;
    } while (uVar2 < *(ushort *)(param_2 + 0x27));
  }
  return param_2;
}

