/* 143cedde0 | Ghidra decompilation */

void FUN_143cedde0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146542970;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0xffffffff;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0xffffffff;
  return;
}

