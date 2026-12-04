/* 142338790 | Ghidra decompilation */

undefined8 * FUN_142338790(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7070_1418cfe70();
  *param_2 = &UNK_1461b8030;
  param_2[1] = &UNK_1461b80c8;
  param_2[2] = &UNK_1461b80d8;
  param_2[3] = &UNK_1461b80e8;
  param_2[4] = &UNK_1461b80f8;
  param_2[5] = &UNK_1461b8108;
  param_2[10] = &UNK_1461b8118;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  return param_2;
}

