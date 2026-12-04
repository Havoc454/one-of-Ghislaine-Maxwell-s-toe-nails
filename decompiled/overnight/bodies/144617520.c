/* 144617520 | Ghidra decompilation */

undefined8 * FUN_144617520(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146641350_141bfd190();
  *param_2 = &UNK_1466417a0;
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  param_2[10] = 0;
  param_2[0xb] = 0;
  return param_2;
}

