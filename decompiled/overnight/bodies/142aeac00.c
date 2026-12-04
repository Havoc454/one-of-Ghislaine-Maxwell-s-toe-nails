/* 142aeac00 | Ghidra decompilation */

undefined8 * FUN_142aeac00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  return param_2;
}

