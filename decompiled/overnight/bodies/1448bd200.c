/* 1448bd200 | Ghidra decompilation */

undefined8 * FUN_1448bd200(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_1466926a0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3b) = 0;
  *(undefined4 *)(param_2 + 8) = 0x43160000;
  *(undefined1 *)((longlong)param_2 + 0x44) = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  return param_2;
}

