/* 145a25d20 | Ghidra decompilation */

undefined8 * FUN_145a25d20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141a335e0();
  *param_2 = &UNK_1463cf080;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  return param_2;
}

