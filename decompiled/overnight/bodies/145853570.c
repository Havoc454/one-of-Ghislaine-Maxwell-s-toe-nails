/* 145853570 | Ghidra decompilation */

undefined4 * FUN_145853570(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x3c75c28f3e800000;
  param_2[3] = 0x3f000000;
  *(undefined2 *)(param_2 + 4) = 0x101;
  param_2[5] = 0x3e000000;
  return param_2;
}

