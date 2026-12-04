/* 1459ac2f0 | Ghidra decompilation */

void FUN_1459ac2f0(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0xbf800000bf800000;
  *(undefined8 *)(param_2 + 3) = 0x3f800000bf800000;
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  *(undefined1 (*) [16])(param_2 + 8) = auVar3;
  *(undefined8 *)(param_2 + 0xc) = 0x7f0000003f800000;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar2._4_8_ ^ 0x3f8000003f800000;
  *(undefined2 *)(param_2 + 0xe) = 0x601;
  param_2[0xf] = 0x41000000;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar1 << 0x20;
  *(undefined8 *)(param_2 + 0x14) = 0x3f80000044870000;
  *(undefined8 *)(param_2 + 0x17) = 0;
  param_2[0x19] = 0x3f8ccccd;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  param_2[0x1c] = 0;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  param_2[0x20] = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  param_2[0x24] = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  param_2[0x2a] = 0;
  *(undefined1 *)(param_2 + 0x26) = 1;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  param_2[0x30] = 0;
  *(undefined1 *)(param_2 + 0x2c) = 1;
  return;
}

