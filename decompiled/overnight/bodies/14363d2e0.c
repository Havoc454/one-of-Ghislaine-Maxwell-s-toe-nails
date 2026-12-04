/* 14363d2e0 | Ghidra decompilation */

undefined1 * FUN_14363d2e0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 8) = 0;
  return param_2;
}

