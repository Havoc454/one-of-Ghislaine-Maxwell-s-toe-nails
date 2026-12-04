/* 145b04380 | Ghidra decompilation */

undefined8 * FUN_145b04380(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_14655c3a0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x4c) = ZEXT1632(auVar1);
  return param_2;
}

