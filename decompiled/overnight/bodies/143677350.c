/* 143677350 | Ghidra decompilation */

undefined8 * FUN_143677350(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487820;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146486710;
  FUN_14365df30(param_2 + 10);
  auVar1 = ZEXT416(0);
  param_2[0x2e] = 0;
  *(undefined1 *)(param_2 + 0x2f) = 0;
  *(undefined1 (*) [32])(param_2 + 0x22) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x1e) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x11c) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x28) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x14c) = auVar2;
  return param_2;
}

