/* 1422ec540 | Ghidra decompilation */

undefined8 * FUN_1422ec540(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  FUN_140592bd0(param_2 + 2);
  param_2[5] = 0x7f7fffffff7fffff;
  *param_2 = &UNK_1461ae4f0;
  return param_2;
}

