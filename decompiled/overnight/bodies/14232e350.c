/* 14232e350 | Ghidra decompilation */

undefined8 * FUN_14232e350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b9c20_14179d480();
  *param_2 = &UNK_1461b9f10;
  param_2[1] = &UNK_1461b9ff0;
  param_2[2] = &UNK_1461ba000;
  param_2[3] = &UNK_1461ba010;
  param_2[4] = &UNK_1461ba020;
  param_2[5] = &UNK_1461ba030;
  param_2[0xb] = &UNK_1461ba040;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  FUN_141a3f520(param_2 + 0xf);
  FUN_141a3f500(param_2 + 0x2c);
  FUN_14065fe90(param_2 + 0x30);
  param_2[0x31] = 0xffffffff00000000;
  param_2[0x32] = 0xffffffffffffffff;
  param_2[0x33] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 0x34) = 0xffffffff;
  param_2[0x35] = 0;
  *(undefined4 *)(param_2 + 0x36) = 0;
  return param_2;
}

