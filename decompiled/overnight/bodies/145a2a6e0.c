/* 145a2a6e0 | Ghidra decompilation */

undefined8 * FUN_145a2a6e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14196bbf0();
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_14671a7b0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return param_2;
}

