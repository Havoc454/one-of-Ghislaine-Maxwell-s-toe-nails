/* 14256c760 | Ghidra decompilation */

undefined8 * FUN_14256c760(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0x100;
  *param_2 = 0x769af42d;
  return param_2;
}

