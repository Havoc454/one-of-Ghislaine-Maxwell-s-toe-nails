/* 142dcfb80 | Ghidra decompilation */

undefined8 * FUN_142dcfb80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419351c0();
  *param_2 = &UNK_1463802e0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  FUN_14584a1b0(param_2 + 0x12);
  *(undefined1 *)(param_2 + 0x14) = 1;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  return param_2;
}

