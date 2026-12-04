/* 14494fb70 | Ghidra decompilation */

undefined8 * FUN_14494fb70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  *param_2 = &UNK_1466a1828;
  param_2[0x16] = &UNK_14669b968;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  *(undefined4 *)(param_2 + 0x1d) = 0x3f800000;
  param_2[0x24] = &UNK_14671a010;
  param_2[0x25] = 0;
  param_2[0x26] = &UNK_14671a010;
  param_2[0x27] = 0;
  param_2[0x28] = &UNK_14671a010;
  param_2[0x29] = 0;
  param_2[0x2a] = &UNK_14671a010;
  param_2[0x2b] = 0;
  FUN_1457f6d10(param_2);
  return param_2;
}

