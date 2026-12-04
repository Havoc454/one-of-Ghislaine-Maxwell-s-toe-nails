/* 145de46e0 | Ghidra decompilation */

undefined8 * FUN_145de46e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  *(undefined4 *)(param_2 + 2) = 1;
  *param_2 = &UNK_1465a20c0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xb),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0xd) = 0;
  return param_2;
}

