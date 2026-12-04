/* 142acdc80 | Ghidra decompilation */

undefined8 * FUN_142acdc80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140878b60();
  *param_2 = &UNK_14632ec20;
  InitObject_VTable_146326e20_140878b30(param_2 + 2);
  InitObject_VTable_146326da0_1410bc9d0(param_2 + 6);
  return param_2;
}

