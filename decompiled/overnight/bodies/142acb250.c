/* 142acb250 | Ghidra decompilation */

undefined8 * FUN_142acb250(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140878b60();
  *param_2 = &UNK_1463270e0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return param_2;
}

