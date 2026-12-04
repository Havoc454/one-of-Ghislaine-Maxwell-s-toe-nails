/* 1427e7700 | Ghidra decompilation */

undefined8 * FUN_1427e7700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462ed920;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0xffffffff;
  param_2[5] = 0;
  FUN_1427e7650(param_2,param_2 + 5);
  param_2[4] = param_2;
  return param_2;
}

