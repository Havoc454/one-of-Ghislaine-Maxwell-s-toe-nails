/* 145b20c00 | Ghidra decompilation */

undefined8 * FUN_145b20c00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145803650();
  *param_2 = &UNK_146641cd8;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  FUN_145f28050(param_2 + 7);
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x11) = 1;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x87a8ddb3;
  return param_2;
}

