/* 1446159c0 | Ghidra decompilation */

undefined8 * FUN_1446159c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14582bf50();
  *param_2 = &UNK_146641de8;
  param_2[10] = 0x753000007530;
  param_2[0xb] = 0x3f800000;
  return param_2;
}

