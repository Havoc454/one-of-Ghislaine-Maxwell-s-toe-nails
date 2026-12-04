/* 142f1ec50 | Ghidra decompilation */

undefined8 * FUN_142f1ec50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1415a4f00();
  *param_2 = &UNK_146397c50;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  param_2[6] = 0xbf800000bf800000;
  param_2[7] = 0xbf8000003f000000;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 *)((longlong)param_2 + 0x44) = 1;
  FUN_1409927b0(param_2 + 9);
  FUN_1409927b0(param_2 + 0xd);
  FUN_1409927b0(param_2 + 0x11);
  *(undefined4 *)(param_2 + 0x15) = 0;
  return param_2;
}

