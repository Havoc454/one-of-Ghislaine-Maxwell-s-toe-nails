/* 14372f090 | Ghidra decompilation */

undefined8 * FUN_14372f090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1464ecb40_14372ef10();
  *param_2 = &UNK_1464ecc60;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = SUB6416(ZEXT464(0x3f800000),0);
  return param_2;
}

