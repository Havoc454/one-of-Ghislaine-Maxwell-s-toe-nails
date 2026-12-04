/* 142ba89a0 | Ghidra decompilation */

undefined8 * FUN_142ba89a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1417065c0();
  *param_2 = &UNK_14633c080;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 1;
  return param_2;
}

