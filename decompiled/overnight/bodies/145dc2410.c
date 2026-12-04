/* 145dc2410 | Ghidra decompilation */

undefined8 * FUN_145dc2410(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  *param_2 = &UNK_14655c510;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  return param_2;
}

