/* 142a30e70 | Ghidra decompilation */

undefined8 * FUN_142a30e70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463127c0_1458e4380();
  *param_2 = &UNK_14631c2d0;
  param_2[1] = &UNK_14631c630;
  param_2[2] = &UNK_14631c640;
  param_2[3] = &UNK_14631c650;
  param_2[4] = &UNK_14631c660;
  param_2[5] = &UNK_14631c670;
  InitObject_VTable_146314eb0_142a26f10(param_2 + 0x39);
  return param_2;
}

