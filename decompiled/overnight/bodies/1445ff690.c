/* 1445ff690 | Ghidra decompilation */

undefined8 * FUN_1445ff690(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e32b8c7be32b8c7;
  param_2[1] = 0xbe32b8c7be32b8c7;
  param_2[2] = 0x3f060a96bf060a96;
  param_2[3] = 0xbf060a96bf060a96;
  param_2[4] = 0x6000007d0;
  param_2[5] = 0x6000003e8;
  *(undefined4 *)(param_2 + 6) = 0x3f490fd8;
  return param_2;
}

