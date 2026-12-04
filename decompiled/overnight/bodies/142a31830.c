/* 142a31830 | Ghidra decompilation */

undefined8 * FUN_142a31830(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  Import_memset_145f40580(param_2,0,0x1c8);
  InitObject_VTable_1463127c0_1458e4380(param_2);
  *param_2 = &UNK_146313a40;
  param_2[1] = &UNK_146313da0;
  param_2[2] = &UNK_146313db0;
  param_2[3] = &UNK_146313dc0;
  param_2[4] = &UNK_146313dd0;
  param_2[5] = &UNK_146313de0;
  param_2[0x39] = 0xffffffff00000000;
  param_2[0x3a] = 0;
  return param_2;
}

