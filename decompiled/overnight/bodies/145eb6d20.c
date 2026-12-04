/* 145eb6d20 | Ghidra decompilation */

void FUN_145eb6d20(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar2._8_4_ = 0x3f800000;
    auVar2._0_8_ = 0x3f8000003f800000;
    auVar2._12_4_ = 0x3f800000;
    *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
    *param_2 = ZEXT816(0);
    uVar1 = vmovlps_avx(auVar2);
    *(undefined8 *)param_2[1] = uVar1;
  }
  return;
}

