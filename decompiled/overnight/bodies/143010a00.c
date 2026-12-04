/* 143010a00 | Ghidra decompilation */

undefined8 * FUN_143010a00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x15f9000000040;
  param_2[1] = 0x2000000080;
  *(undefined4 *)(param_2 + 2) = 0x100;
  return param_2;
}

