/* 1422fbf40 | Ghidra decompilation */

undefined8 * FUN_1422fbf40(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_1461aa0e0;
  param_2[1] = &UNK_1461aa178;
  param_2[2] = &UNK_1461aa188;
  param_2[3] = &UNK_1461aa198;
  param_2[4] = &UNK_1461aa1a8;
  param_2[5] = &UNK_1461aa1b8;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[8] = &UNK_146318d70;
  *(undefined1 (*) [32])(param_2 + 0x1e) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xe) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x12) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x16) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x1a) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x10c) = ZEXT1632(auVar1);
  return param_2;
}

