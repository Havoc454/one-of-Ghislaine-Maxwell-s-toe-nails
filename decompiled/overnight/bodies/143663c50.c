/* 143663c50 | Ghidra decompilation */

undefined8 * FUN_143663c50(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487a60;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146486b70;
  FUN_14365edb0(param_2 + 10);
  auVar1 = ZEXT416(0);
  param_2[0x1d] = 0;
  *(undefined1 *)(param_2 + 0x1e) = 0;
  *(undefined1 (*) [32])(param_2 + 0x17) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x13) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0xc4) = ZEXT1632(auVar1);
  return param_2;
}

