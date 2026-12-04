/* 145a55e40 | Ghidra decompilation */

void FUN_145a55e40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_146559a00;
  param_2[1] = 0x3ecccccd3f800000;
  param_2[2] = 0x3f8000003f800000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[3] = uVar1;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  return;
}

