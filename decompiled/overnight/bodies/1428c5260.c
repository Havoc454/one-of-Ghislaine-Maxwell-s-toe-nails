/* 1428c5260 | Ghidra decompilation */

undefined8 * FUN_1428c5260(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1462fd978;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  *(undefined2 *)((longlong)param_2 + 0x1e) = 0;
  FUN_1428c52b0(param_2 + 4);
  *(undefined8 *)((longlong)param_2 + 0xe) = 0;
  *(undefined8 *)((longlong)param_2 + 0x16) = 0;
  return param_2;
}

