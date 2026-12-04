/* 14366fb40 | Ghidra decompilation */

undefined8 * FUN_14366fb40(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1464873a0;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146485ef0;
  FUN_14366d6e0(param_2 + 10);
  auVar1 = ZEXT416(0);
  param_2[0x23] = 0;
  *(undefined1 *)(param_2 + 0x24) = 0;
  *(undefined1 (*) [32])(param_2 + 0x1b) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x17) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0xf4) = ZEXT1632(auVar1);
  return param_2;
}

