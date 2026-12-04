/* 145a63e10 | Ghidra decompilation */

undefined8 * FUN_145a63e10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_146641fa0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_141834350(param_2 + 3);
  return param_2;
}

