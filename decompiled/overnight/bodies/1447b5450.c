/* 1447b5450 | Ghidra decompilation */

undefined2 * FUN_1447b5450(undefined8 param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined2 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3d4ccccd;
  auVar2._0_8_ = 0x3d4ccccd3d4ccccd;
  auVar2._12_4_ = 0x3d4ccccd;
  *param_2 = 0x101;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined4 *)(param_2 + 8) = 0x8cd31456;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 0x18) = 0x3d4ccccd;
  *(undefined1 (*) [16])(param_2 + 0x1c) = ZEXT816(0);
  *(undefined1 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x26) = 0x3fe0000000000000;
  param_2[0x2a] = 0xff;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x2c),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x34),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x3c),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x44),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0x4c) = 0;
  return param_2;
}

