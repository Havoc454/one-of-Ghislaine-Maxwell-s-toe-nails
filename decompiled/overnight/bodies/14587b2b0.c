/* 14587b2b0 | Ghidra decompilation */

undefined8 * FUN_14587b2b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7fee0();
  *param_2 = &UNK_146325680;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  return param_2;
}

