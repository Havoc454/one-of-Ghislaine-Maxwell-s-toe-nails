/* 142fcec70 | Ghidra decompilation */

undefined8 * FUN_142fcec70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463b45c0_14107c230();
  *param_2 = &UNK_1463b4610;
  param_2[0x66] = 0x3e0000003f19999a;
  param_2[0x67] = 0x3e99999abf800000;
  param_2[0x68] = 0xbf8000003dcccccd;
  *(undefined4 *)(param_2 + 0x69) = 0;
  param_2[0x6a] = 0;
  FUN_140df0f60(param_2 + 0x6c);
  param_2[0x76] = 0;
  *(undefined4 *)(param_2 + 0x7a) = 0;
  param_2[0x78] = 0;
  param_2[0x79] = 0;
  return param_2;
}

