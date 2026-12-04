/* 145a2e180 | Ghidra decompilation */

undefined8 * FUN_145a2e180(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458ab8e0();
  *param_2 = &UNK_14634a480;
  param_2[2] = 0x42340000c2340000;
  param_2[3] = 0x42b40000c2b40000;
  return param_2;
}

