/* 145ab0320 | Ghidra decompilation */

undefined8 * FUN_145ab0320(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640168;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_145a1b1b0((longlong)param_2 + 0x44);
  *(undefined4 *)((longlong)param_2 + 0x74) = 0xbf800000;
  return param_2;
}

