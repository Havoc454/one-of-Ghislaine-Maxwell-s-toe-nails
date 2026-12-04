/* 142e64e50 | Ghidra decompilation */

undefined8 * FUN_142e64e50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1418d3150();
  *param_2 = &UNK_14638d650;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0x80000000;
  param_2[10] = 0xbf800000bf800000;
  param_2[0xb] = 0x3f8000003f800000;
  param_2[0xc] = 0x3f8000003f000000;
  *(undefined2 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x6e) = 0;
  return param_2;
}

