/* 142fcf420 | Ghidra decompilation */

void FUN_142fcf420(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0x3f000000;
  auVar3._0_8_ = 0x3f0000003f000000;
  auVar3._12_4_ = 0x3f000000;
  auVar2 = ZEXT816(0);
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b44c8;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  *(undefined1 (*) [16])(param_2 + 10) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x5c) = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)((longlong)param_2 + 0x6c) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x3e00000000000000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x74) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x8c) = auVar2;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0xffffffff;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0xadd23fff;
  return;
}

