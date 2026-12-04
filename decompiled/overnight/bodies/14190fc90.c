/* 14190fc90 | Ghidra decompilation */

undefined8 * FUN_14190fc90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_1410a0170(param_2 + 4);
  *param_2 = &UNK_1463c90a0;
  *(undefined4 *)(param_2 + 10) = 0;
  FUN_141984170((longlong)param_2 + 0x54);
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined1 *)(param_2 + 0x17) = 1;
  param_2[0x1a] = 0xbf80000000000000;
  *(undefined4 *)(param_2 + 0x16) = 0x1b7fa700;
  return param_2;
}

