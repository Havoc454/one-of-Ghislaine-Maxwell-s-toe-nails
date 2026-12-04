/* 1422b73c0 | Ghidra decompilation */

undefined8 * FUN_1422b73c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461a2c90_141643220();
  *param_2 = &UNK_1461a38e0;
  param_2[1] = &UNK_1461a3ad0;
  param_2[2] = &UNK_1461a3ae0;
  param_2[3] = &UNK_1461a3af0;
  param_2[4] = &UNK_1461a3b00;
  param_2[5] = &UNK_1461a3b10;
  param_2[0x2b] = &UNK_1461a3b20;
  *(undefined4 *)(param_2 + 0x46) = 0;
  param_2[0x45] = 0;
  *(undefined8 *)((longlong)param_2 + 0x25c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x264) = 0x100000000;
  param_2[0x47] = 0;
  param_2[0x48] = 0;
  *(undefined2 *)((longlong)param_2 + 0x26c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x26e) = 0;
  return param_2;
}

