/* 145832cd0 | Ghidra decompilation */

undefined8 * FUN_145832cd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14113bc50(param_2 + 1);
  FUN_14113bc50(param_2 + 7);
  *param_2 = &UNK_1463c8e98;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  return param_2;
}

