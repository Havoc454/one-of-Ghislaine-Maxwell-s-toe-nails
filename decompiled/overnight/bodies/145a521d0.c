/* 145a521d0 | Ghidra decompilation */

undefined8 * FUN_145a521d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1e00;
  param_2[2] = 0;
  FUN_140192220(param_2 + 3);
  return param_2;
}

