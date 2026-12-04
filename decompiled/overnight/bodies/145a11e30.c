/* 145a11e30 | Ghidra decompilation */

undefined8 * FUN_145a11e30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146380040_1458a6470();
  *param_2 = &UNK_1463800c0;
  param_2[10] = 0x40400000;
  return param_2;
}

