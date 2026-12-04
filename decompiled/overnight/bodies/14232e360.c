/* 14232e360 | Ghidra decompilation */

void FUN_14232e360(undefined8 param_1,undefined8 *param_2)

{
  if ((*(short *)((longlong)param_2 + 0x6a) != 0) && (param_2[0xc] != 0)) {
    FreeGameMemory(param_2[0xc]);
  }
  *param_2 = &UNK_1461b9c20;
  param_2[1] = &UNK_1461a2320;
  param_2[2] = &UNK_1461aa310;
  param_2[3] = &UNK_1461aa320;
  param_2[4] = &UNK_1461aa330;
  param_2[5] = &UNK_1461aa340;
  *param_2 = &UNK_1461a9ca0;
  param_2[1] = &UNK_1461a9d38;
  param_2[2] = &UNK_1461a9d48;
  param_2[3] = &UNK_1461a9d58;
  param_2[4] = &UNK_1461a9d68;
  param_2[5] = &UNK_1461a9d78;
  return;
}

