/* 14237f480 | Ghidra decompilation */

undefined8 * FUN_14237f480(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463a7d40_14587b240(param_2,7);
  *param_2 = &UNK_1461c9710;
  param_2[2] = &UNK_1461c97c8;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  FUN_1458e5090(param_2 + 0xf);
  FUN_1458e5090(param_2 + 0x11);
  FUN_1458e5090(param_2 + 0x13);
  FUN_1458e5090(param_2 + 0x15);
  FUN_1458e5090(param_2 + 0x17);
  FUN_1458e5090(param_2 + 0x19);
  FUN_1458e5090(param_2 + 0x1b);
  FUN_1458e5090(param_2 + 0x1d);
  return param_2;
}

