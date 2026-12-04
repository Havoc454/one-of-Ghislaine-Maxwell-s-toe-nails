/* 144952410 | Ghidra decompilation */

undefined8 * FUN_144952410(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  *param_2 = &UNK_14669ffc0;
  param_2[0x18] = &UNK_14669b968;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  *(undefined4 *)(param_2 + 0x1f) = 0x3f800000;
  FUN_1457f6d10(param_2);
  return param_2;
}

