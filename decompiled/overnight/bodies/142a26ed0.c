/* 142a26ed0 | Ghidra decompilation */

void FUN_142a26ed0(undefined8 param_1,undefined8 *param_2)

{
  if ((*(short *)((longlong)param_2 + 0x62) != 0) && (param_2[0xb] != 0)) {
    FreeGameMemory(param_2[0xb]);
  }
  *param_2 = &UNK_1461a9ca0;
  param_2[1] = &UNK_1461a9d38;
  param_2[2] = &UNK_1461a9d48;
  param_2[3] = &UNK_1461a9d58;
  param_2[4] = &UNK_1461a9d68;
  param_2[5] = &UNK_1461a9d78;
  return;
}

