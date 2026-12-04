/* 1448b8210 | Ghidra decompilation */

undefined8 * FUN_1448b8210(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692fc0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined1 *)((longlong)param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0x3dcccccd;
  *(undefined1 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0xe) = 0x3f800000;
  return param_2;
}

