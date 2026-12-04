/* 142a325e0 | Ghidra decompilation */

undefined8 * FUN_142a325e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  Import_memset_145f40580(param_2,0,0x1c8);
  InitObject_VTable_1463127c0_1458e4380(param_2);
  *param_2 = &UNK_146313650;
  param_2[1] = &UNK_1463139b0;
  param_2[2] = &UNK_1463139c0;
  param_2[3] = &UNK_1463139d0;
  param_2[4] = &UNK_1463139e0;
  param_2[5] = &UNK_1463139f0;
  *(undefined4 *)(param_2 + 0x39) = 0;
  param_2[0x3a] = 0;
  *(undefined1 *)(param_2 + 0x3b) = 0;
  return param_2;
}

