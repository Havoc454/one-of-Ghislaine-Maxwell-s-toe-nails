/* 1458ffe10 | Ghidra decompilation */

undefined8 * FUN_1458ffe10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458ffe70();
  *param_2 = &UNK_14638af30;
  *(undefined4 *)(param_2 + 6) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0xbf800000;
  *(undefined4 *)(param_2 + 7) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0xbf800000;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x3f800000;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  return param_2;
}

