/* 142e5ee60 | Ghidra decompilation */

undefined8 * FUN_142e5ee60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638aba0;
  FUN_14281e8b0(param_2 + 2);
  FUN_14281e8b0(param_2 + 3);
  FUN_14281e8b0(param_2 + 4);
  FUN_14281e8b0(param_2 + 5);
  FUN_14281e8b0(param_2 + 6);
  *(undefined1 *)(param_2 + 7) = 0;
  FUN_14281e8b0((longlong)param_2 + 0x3c);
  FUN_14281e8b0((longlong)param_2 + 0x44);
  FUN_14281e8b0((longlong)param_2 + 0x4c);
  FUN_14281e8b0((longlong)param_2 + 0x54);
  return param_2;
}

