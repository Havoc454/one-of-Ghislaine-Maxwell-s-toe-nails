/* 1439841c0 | Ghidra decompilation */

undefined8 * FUN_1439841c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x410000003f400000;
  param_2[1] = 0x402000003fa66666;
  FUN_141910280(param_2 + 2);
  return param_2;
}

