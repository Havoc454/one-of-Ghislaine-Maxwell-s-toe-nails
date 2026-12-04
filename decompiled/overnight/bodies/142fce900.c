/* 142fce900 | Ghidra decompilation */

undefined8 * FUN_142fce900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463b45c0_14107c230();
  *param_2 = &UNK_1463b46b0;
  FUN_140df0f60(param_2 + 0x66);
  param_2[0x70] = 0;
  *(undefined4 *)(param_2 + 0x71) = 0;
  param_2[0x72] = 0;
  *(undefined4 *)(param_2 + 0x73) = 0;
  param_2[0x74] = 0xbf80000000000000;
  param_2[0x75] = 0x3f0000003f800000;
  param_2[0x76] = 0xbf8000003e99999a;
  param_2[0x77] = 0x3f000000;
  return param_2;
}

