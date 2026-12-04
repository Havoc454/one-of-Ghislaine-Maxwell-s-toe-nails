/* 144618460 | Ghidra decompilation */

undefined8 * FUN_144618460(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466412a0_1410c43f0();
  *param_2 = &UNK_146641320;
  *(undefined1 (*) [16])(param_2 + 4) = SUB6416(ZEXT464(0x3f800000),0);
  param_2[6] = 0x3f80000000000000;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  *(undefined1 *)(param_2 + 0xc) = 1;
  return param_2;
}

