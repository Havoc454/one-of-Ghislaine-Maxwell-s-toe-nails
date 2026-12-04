/* 142f18240 | Ghidra decompilation */

undefined8 * FUN_142f18240(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1411d3080();
  *param_2 = &UNK_14639e1d0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

