/* 14267f8f0 | Ghidra decompilation */

undefined8 * FUN_14267f8f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  auVar2 = ZEXT816(0);
  *(undefined1 *)(param_2 + 5) = 1;
  *(undefined4 *)((longlong)param_2 + 0x29) = 0;
  *(undefined1 *)((longlong)param_2 + 0x2d) = 0;
  *(undefined4 *)(param_2 + 6) = 0x3c23d70a;
  *(undefined1 *)(param_2 + 7) = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x3c) = auVar2;
  param_2[0xc] = 2;
  *(undefined4 *)(param_2 + 0xe) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xf) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x10) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x11) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x12) = 0x42000000;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0x42000000;
  *(undefined4 *)(param_2 + 0x13) = 0x42000000;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x42000000;
  auVar3._8_4_ = 0x3d4ccccd;
  auVar3._0_8_ = 0x3d4ccccd3d4ccccd;
  auVar3._12_4_ = 0x3d4ccccd;
  *(undefined1 *)(param_2 + 0x14) = 1;
  *(undefined1 (*) [16])(param_2 + 0x16) = auVar2;
  *(undefined2 *)(param_2 + 0x18) = 0x101;
  *(undefined4 *)(param_2 + 0x19) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x1a) = 0x8cd31456;
  *(undefined1 (*) [16])(param_2 + 0x1b) = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  param_2[0x1d] = uVar1;
  *(undefined4 *)(param_2 + 0x1e) = 0x3d4ccccd;
  *(undefined1 *)(param_2 + 0x21) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1f) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x10c) = 0x3fe0000000000000;
  *(undefined2 *)((longlong)param_2 + 0x114) = 0xff;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x23),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x25),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x27),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x29),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0x2b) = 0;
  return param_2;
}

