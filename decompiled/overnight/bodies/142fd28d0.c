/* 142fd28d0 | Ghidra decompilation */

undefined8 * FUN_142fd28d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463b0870_141347b70();
  *param_2 = &UNK_1463b09b0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0xbf800000;
  return param_2;
}

