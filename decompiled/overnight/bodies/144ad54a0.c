/* 144ad54a0 | Ghidra decompilation */

undefined8 * FUN_144ad54a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1466d0fd0;
  FUN_140e067c0(param_2 + 1);
  param_2[5] = 0;
  *(undefined2 *)(param_2 + 6) = 0;
  return param_2;
}

