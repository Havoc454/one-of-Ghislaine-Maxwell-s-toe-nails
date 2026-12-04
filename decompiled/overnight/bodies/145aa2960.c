/* 145aa2960 | Ghidra decompilation */

void FUN_145aa2960(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465cc5b0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f80000040a00000;
  *(undefined2 *)(param_2 + 4) = 0x8000;
  *(undefined1 *)((longlong)param_2 + 0x22) = 1;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x42b4000000000000;
  *(undefined4 *)(param_2 + 2) = 0xd51d8132;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x1e566d27;
  return;
}

