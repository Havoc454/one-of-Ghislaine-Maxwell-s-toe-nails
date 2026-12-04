/* 1446012e0 | Ghidra decompilation */

undefined8 * FUN_1446012e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1000;
  *(undefined1 *)(param_2 + 1) = 0;
  return param_2;
}

