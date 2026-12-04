/* 142a32d40 | Ghidra decompilation */

undefined8 * FUN_142a32d40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  Import_memset_145f40580(param_2,0,0x1c8);
  InitObject_VTable_1463127c0_1458e4380(param_2);
  *param_2 = &UNK_146313280;
  param_2[1] = &UNK_1463135e0;
  param_2[2] = &UNK_1463135f0;
  param_2[3] = &UNK_146313600;
  param_2[4] = &UNK_146313610;
  param_2[5] = &UNK_146313620;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  param_2[0x3d] = 0;
  param_2[0x3b] = &UNK_146317120;
  *(undefined4 *)(param_2 + 0x3f) = 0;
  param_2[0x40] = 0;
  param_2[0x3e] = &UNK_146317120;
  param_2[0x42] = 0;
  param_2[0x44] = 0;
  *(undefined8 *)((longlong)param_2 + 0x226) = 0;
  return param_2;
}

