/* 145b2d4c0 | Ghidra decompilation */

undefined8 * FUN_145b2d4c0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463e2df0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
  param_2[9] = 0;
  FUN_14100ae10(param_2 + 10);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 0x17) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xf) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x13) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0xc9) = ZEXT1632(auVar1);
  *(undefined2 *)((longlong)param_2 + 0xea) = 0xffff;
  return param_2;
}

