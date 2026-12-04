/* 142a2bd00 | Ghidra decompilation */

undefined8 * FUN_142a2bd00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  Import_memset_145f40580(param_2,0,0x1c8);
  InitObject_VTable_1463127c0_1458e4380(param_2);
  *param_2 = &UNK_1463149a0;
  param_2[1] = &UNK_146314d08;
  param_2[2] = &UNK_146314d18;
  param_2[3] = &UNK_146314d28;
  param_2[4] = &UNK_146314d38;
  param_2[5] = &UNK_146314d48;
  param_2[0x39] = &UNK_146314d58;
  param_2[0x3a] = &UNK_146314d70;
  InitObject_VTable_146314fe0_145b6e060(param_2 + 0x3b);
  param_2[0x55] = 0;
  param_2[0x51] = 0;
  param_2[0x52] = 0;
  param_2[0x53] = 0;
  param_2[0x54] = 0;
  FUN_141502c50(param_2 + 0x56);
  param_2[0x59] = 0;
  param_2[0x5a] = 0;
  param_2[0x58] = &UNK_146317120;
  param_2[0x5c] = 0;
  param_2[0x5d] = 0;
  param_2[0x5b] = &UNK_146317120;
  param_2[0x5f] = 0;
  param_2[0x60] = 0;
  param_2[0x5e] = &UNK_146317120;
  *(undefined1 (*) [32])(param_2 + 0x61) = ZEXT432(0);
  *(undefined1 (*) [32])(param_2 + 99) = ZEXT432(0);
  param_2[0x67] = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 0x68) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0x344) = 0;
  *(undefined2 *)((longlong)param_2 + 0x34c) = 0;
  return param_2;
}

