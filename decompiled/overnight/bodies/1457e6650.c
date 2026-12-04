/* 1457e6650 | Ghidra decompilation */

undefined4 * FUN_1457e6650(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_1457e67f0(param_2 + 1);
  FUN_1457e67d0(param_2 + 9);
  InitObject_VTable_1461bff70_1457e6860(param_2 + 0x16);
  InitObject_VTable_1461bff80_1419738b0(param_2 + 0x30);
  InitObject_VTable_1461bff80_1419738b0(param_2 + 0x44);
  InitObject_VTable_1461bff60_1419738f0(param_2 + 0x58);
  *(undefined **)(param_2 + 0x58) = &UNK_1461c0758;
  FUN_1407cc710(param_2 + 0x68);
  FUN_1457e6750(param_2 + 0x6a);
  FUN_1457e68e0(param_2 + 0x6e);
  FUN_1410c1be0(param_2 + 0x85);
  FUN_1410c1be0(param_2 + 0x93);
  FUN_1457e6770(param_2 + 0xa1);
  FUN_1457e67b0(param_2 + 0xa3);
  FUN_1457e6790(param_2 + 0xa9);
  *(undefined8 *)(param_2 + 0xac) = 0;
  *(undefined8 *)(param_2 + 0xae) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)(param_2 + 0xb0) = uVar1;
  *(undefined1 *)(param_2 + 0xb2) = 4;
  return param_2;
}

