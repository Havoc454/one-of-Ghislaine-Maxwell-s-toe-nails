/* 1458aab40 | Ghidra decompilation */

undefined8 * FUN_1458aab40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458aab90();
  *param_2 = &UNK_14634a5d0;
  param_2[3] = 0x3f80000000000000;
  *(undefined2 *)(param_2 + 4) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0x22) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return param_2;
}

