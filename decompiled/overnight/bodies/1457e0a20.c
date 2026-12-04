/* 1457e0a20 | Ghidra decompilation */

undefined8 * FUN_1457e0a20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x447a000000000000;
  *(undefined4 *)(param_2 + 1) = 0;
  return param_2;
}

