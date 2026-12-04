/* 142dd1860 | Ghidra decompilation */

undefined8 * FUN_142dd1860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419351c0();
  *param_2 = &UNK_1463801c0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0x41400000;
  *(undefined1 (*) [16])(param_2 + 0x15) = ZEXT416(0);
  return param_2;
}

