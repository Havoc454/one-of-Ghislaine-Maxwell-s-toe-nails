/* 143675430 | Ghidra decompilation */

undefined8 * FUN_143675430(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1464878b0;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_1464867b0;
  FUN_1436754f0(param_2 + 10);
  auVar1 = ZEXT416(0);
  param_2[0x2b] = 0;
  *(undefined1 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined1 (*) [32])(param_2 + 0x1c) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x20) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x25) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x134) = ZEXT1632(auVar1);
  return param_2;
}

