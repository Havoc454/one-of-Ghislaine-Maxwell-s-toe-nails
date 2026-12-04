/* 142a23760 | Ghidra decompilation */

void FUN_142a23760(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14631cab0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x4080000040800000;
  *(undefined **)((longlong)param_2 + 0x1c) = &UNK_140800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x42340000;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined1 *)((longlong)param_2 + 0x2a) = 0;
  return;
}

