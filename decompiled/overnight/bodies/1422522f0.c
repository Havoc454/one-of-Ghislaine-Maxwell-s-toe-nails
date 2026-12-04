/* 1422522f0 | Ghidra decompilation */

undefined8 * FUN_1422522f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141442050();
  *param_2 = &UNK_146196500;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x25) = 0;
  *(undefined4 *)(param_2 + 3) = 1;
  return param_2;
}

