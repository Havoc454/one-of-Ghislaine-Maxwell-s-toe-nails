/* 143666900 | Ghidra decompilation */

undefined8 * FUN_143666900(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487280;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146485db0;
  FUN_143659340(param_2 + 10);
  auVar1 = ZEXT416(0);
  param_2[0x29] = 0;
  *(undefined1 *)(param_2 + 0x2a) = 0;
  *(undefined1 (*) [32])(param_2 + 0x23) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x1b) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x1f) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x124) = ZEXT1632(auVar1);
  return param_2;
}

