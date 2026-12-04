/* 14402b120 | Ghidra decompilation */

void FUN_14402b120(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14658fbe0;
  param_2[1] = 0x4f4855020a971d5e;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0x40800000;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0xffff;
  *(undefined2 *)((longlong)param_2 + 0x1e) = 0x24;
  *(undefined4 *)(param_2 + 4) = 0xfe000000;
  *(undefined4 *)((longlong)param_2 + 0x25) = 1;
  return;
}

