/* 14234a740 | Ghidra decompilation */

undefined8 * FUN_14234a740(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b4740_1419c37d0();
  *param_2 = &UNK_1461b42b0;
  param_2[1] = &UNK_1461b4368;
  param_2[2] = &UNK_1461b4378;
  param_2[3] = &UNK_1461b4388;
  param_2[4] = &UNK_1461b4398;
  param_2[5] = &UNK_1461b43a8;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  *(undefined2 *)(param_2 + 0xf) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x7a) = 0;
  *(undefined2 *)((longlong)param_2 + 0x7d) = 0;
  return param_2;
}

