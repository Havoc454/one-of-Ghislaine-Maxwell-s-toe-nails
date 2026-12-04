/* 1427e6f40 | Ghidra decompilation */

undefined8 * FUN_1427e6f40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462edae0;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  param_2[5] = 0;
  param_2[6] = 0;
  return param_2;
}

