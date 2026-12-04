/* 142c29010 | Ghidra decompilation */

undefined8 * FUN_142c29010(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146345b98;
  param_2[2] = 0;
  FUN_1457429e0(param_2 + 3);
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return param_2;
}

