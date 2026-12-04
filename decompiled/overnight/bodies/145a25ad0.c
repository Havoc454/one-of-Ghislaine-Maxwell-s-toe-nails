/* 145a25ad0 | Ghidra decompilation */

undefined8 * FUN_145a25ad0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141483480();
  *param_2 = &UNK_146350040;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0xffffffff;
  *(undefined1 *)(param_2 + 5) = 0;
  return param_2;
}

