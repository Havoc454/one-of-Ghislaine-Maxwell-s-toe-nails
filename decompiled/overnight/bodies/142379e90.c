/* 142379e90 | Ghidra decompilation */

undefined8 * FUN_142379e90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141a0d850();
  *param_2 = &UNK_1461ca520;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  return param_2;
}

