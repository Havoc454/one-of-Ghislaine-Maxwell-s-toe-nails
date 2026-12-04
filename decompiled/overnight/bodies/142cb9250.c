/* 142cb9250 | Ghidra decompilation */

undefined8 * FUN_142cb9250(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146353160;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  FUN_14143f0c0(param_2 + 3);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x54) = ZEXT1632(auVar1);
  *(undefined1 *)((longlong)param_2 + 0x74) = 1;
  *(undefined4 *)((longlong)param_2 + 0x75) = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [32])(param_2 + 0x10) = ZEXT1632(auVar1);
  FUN_14100ae10(param_2 + 0x14);
  param_2[0x1b] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  FUN_14143f0e0(param_2 + 0x1c);
  *(undefined2 *)(param_2 + 0x1f) = 0;
  return param_2;
}

