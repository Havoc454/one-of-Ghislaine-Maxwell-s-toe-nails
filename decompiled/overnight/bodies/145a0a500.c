/* 145a0a500 | Ghidra decompilation */

void FUN_145a0a500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638ac90;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}

