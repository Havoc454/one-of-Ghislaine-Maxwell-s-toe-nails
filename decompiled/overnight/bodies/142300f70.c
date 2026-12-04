/* 142300f70 | Ghidra decompilation */

void FUN_142300f70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x100000000;
  *param_2 = &UNK_1461a9110;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  return;
}

