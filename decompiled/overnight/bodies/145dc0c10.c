/* 145dc0c10 | Ghidra decompilation */

undefined8 * FUN_145dc0c10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465599e0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  FUN_141930b40(param_2 + 4);
  FUN_141930b20(param_2 + 7);
  FUN_14124c700((longlong)param_2 + 0x44);
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  return param_2;
}

