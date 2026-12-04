/* 145e97c30 | Ghidra decompilation */

undefined8 * FUN_145e97c30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_14671a088;
  FUN_1458d2020(param_2 + 3);
  FUN_1458d1cc0(param_2 + 0x14);
  FUN_1458241a0(param_2 + 0x18);
  FUN_1458d1eb0(param_2 + 0x1c);
  FUN_1458d1c70(param_2 + 0x24);
  FUN_1458d1d60((longlong)param_2 + 0x134);
  FUN_1458d1c50(param_2 + 0x2c);
  FUN_1458d1c30(param_2 + 0x30);
  FUN_1458d1dc0(param_2 + 0x32);
  FUN_1458d1f30(param_2 + 0x3a);
  FUN_1458d1c90(param_2 + 0x4e);
  FUN_1458d1e30(param_2 + 0x56);
  FUN_1458d1c10(param_2 + 0x66);
  InitObject_VTable_146641280_1458d1cf0(param_2 + 0x68);
  param_2[0x68] = &UNK_14671a070;
  FUN_1458d1be0(param_2 + 0x71);
  FUN_1458d1bf0(param_2 + 0x72);
  return param_2;
}

