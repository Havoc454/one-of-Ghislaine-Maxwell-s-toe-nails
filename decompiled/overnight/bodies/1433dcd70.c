/* 1433dcd70 | Ghidra decompilation */

undefined2 * FUN_1433dcd70(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x1800;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

