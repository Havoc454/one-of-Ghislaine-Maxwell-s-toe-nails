/* 142dd23e0 | Ghidra decompilation */

undefined8 * FUN_142dd23e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146380040_1458a6470();
  *param_2 = &UNK_1463800e0;
  *(undefined4 *)(param_2 + 10) = 0x3f800000;
  return param_2;
}

