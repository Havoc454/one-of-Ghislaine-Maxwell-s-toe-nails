/* 145b06560 | Ghidra decompilation */

undefined8 * FUN_145b06560(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_1466480c0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT1632(auVar1);
  *(undefined4 *)(param_2 + 0xe) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xf) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x3f800000;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  return param_2;
}

