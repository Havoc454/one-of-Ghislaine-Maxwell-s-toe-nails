/* 14232a0d0 | Ghidra decompilation */

undefined8 * FUN_14232a0d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b9c20_14179d480();
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xb] = &UNK_146317120;
  *param_2 = &UNK_1461ba3e0;
  param_2[1] = &UNK_1461ba4c0;
  param_2[2] = &UNK_1461ba4d0;
  param_2[3] = &UNK_1461ba4e0;
  param_2[4] = &UNK_1461ba4f0;
  param_2[5] = &UNK_1461ba500;
  param_2[0xe] = &UNK_1461ba510;
  FUN_1423287d0(param_2 + 0xf);
  param_2[0x52] = 0;
  param_2[0x4e] = 0;
  param_2[0x4f] = 0;
  param_2[0x50] = 0;
  param_2[0x51] = 0;
  param_2[0x53] = 0xffffffff;
  param_2[0x54] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 0x56) = 0;
  param_2[0x57] = 0;
  param_2[0x55] = &UNK_146317120;
  *(undefined2 *)(param_2 + 0x5a) = 0x100;
  *(undefined1 (*) [16])(param_2 + 0x58) = ZEXT816(0);
  return param_2;
}

