/* 142a23a20 | Ghidra decompilation */

void FUN_142a23a20(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 3) = 0x4080000040800000;
  *(undefined **)(param_2 + 5) = &UNK_140800000;
  param_2[7] = 0x42340000;
  *(undefined2 *)(param_2 + 8) = 0;
  *(undefined1 *)((longlong)param_2 + 0x22) = 0;
  return;
}

