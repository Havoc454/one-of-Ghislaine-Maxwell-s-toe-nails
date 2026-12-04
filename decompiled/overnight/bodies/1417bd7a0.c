/* 1417bd7a0 | Ghidra decompilation */

undefined4 * FUN_1417bd7a0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x3f19999a3ecccccd;
  *(undefined8 *)(param_2 + 3) = 0;
  *(undefined8 *)(param_2 + 5) = 0x101000100000000;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  param_2[10] = 0x3f800000;
  return param_2;
}

