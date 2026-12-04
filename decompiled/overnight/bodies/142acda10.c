/* 142acda10 | Ghidra decompilation */

undefined8 * FUN_142acda10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140878b60();
  *param_2 = &UNK_146326ea0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_1417551b0(param_2 + 4);
  return param_2;
}

