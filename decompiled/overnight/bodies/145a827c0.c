/* 145a827c0 | Ghidra decompilation */

undefined8 * FUN_145a827c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647ba0_1457d2be0();
  *param_2 = &UNK_146647f80;
  param_2[8] = 0;
  param_2[9] = 0x3f060a96;
  param_2[10] = 0x3f800000;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  return param_2;
}

