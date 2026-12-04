/* 143e2f730 | Ghidra decompilation */

undefined4 * FUN_143e2f730(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x3f800000;
  *(undefined8 *)(param_2 + 3) = 0x402000003f800000;
  *(undefined2 *)(param_2 + 5) = 0x100;
  param_2[8] = 0xc3340000;
  param_2[9] = 0xc3340000;
  param_2[10] = 0xc3340000;
  param_2[0xb] = 0xc3340000;
  param_2[0xc] = 0x43340000;
  param_2[0xd] = 0x43340000;
  param_2[0xe] = 0x43340000;
  param_2[0xf] = 0x43340000;
  *(undefined8 *)(param_2 + 0x10) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x12) = 0x3f80000000000000;
  return param_2;
}

