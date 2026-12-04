/* 141fa90e0 | Ghidra decompilation */

undefined8 * FUN_141fa90e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  FUN_1451a31f0(param_2 + 6);
  FUN_1416e89d0(param_2);
  return param_2;
}

