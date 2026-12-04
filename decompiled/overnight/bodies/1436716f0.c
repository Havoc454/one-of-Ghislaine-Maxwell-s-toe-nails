/* 1436716f0 | Ghidra decompilation */

undefined8 * FUN_1436716f0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487670;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146486210;
  FUN_14365fc60(param_2 + 10);
  auVar1 = ZEXT416(0);
  param_2[0x22] = 0;
  *(undefined1 *)(param_2 + 0x23) = 0;
  *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0xbc) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x1c) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0xec) = ZEXT1632(auVar1);
  return param_2;
}

