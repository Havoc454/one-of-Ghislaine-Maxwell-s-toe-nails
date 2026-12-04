/* 144397640 | Ghidra decompilation */

undefined8 * FUN_144397640(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141223310();
  *param_2 = &UNK_1465eca90;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0;
  param_2[0x1c] = 0;
  *(undefined4 *)(param_2 + 0x1d) = 0;
  param_2[0x1e] = 0;
  *(undefined4 *)(param_2 + 0x1f) = 0;
  param_2[0x20] = 0;
  *(undefined4 *)(param_2 + 0x21) = 0;
  *(undefined1 *)((longlong)param_2 + 0x126) = 1;
  return param_2;
}

