/* 145109160 | Ghidra decompilation */

undefined8 * FUN_145109160(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  FUN_140254240();
  *param_2 = &UNK_14667f140;
  FUN_144da62a0(*param_1,param_2 + 2);
  if (*(short *)(param_2 + 3) != 0) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      Call_144da62a0_144e774d0(param_2[2] + lVar1,*param_1);
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (uVar2 < *(ushort *)(param_2 + 3));
  }
  return param_2;
}

