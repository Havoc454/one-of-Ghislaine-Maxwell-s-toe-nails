/* 1414aa200 | Ghidra decompilation */

void FUN_1414aa200(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar2 = ZEXT816(0);
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar2;
  param_2[6] = 0;
  *(undefined1 (*) [16])(param_2 + 7) = auVar3;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2 + 0xb) = uVar1;
  param_2[0xd] = 0x3a83126f;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x11) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x16) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x1a) = auVar3;
  *(undefined8 *)(param_2 + 0x1e) = 0x3e8ffffffff;
  *(undefined8 *)(param_2 + 0x4a) = 0;
  param_2[0x4c] = 0;
  *(undefined1 (*) [16])(param_2 + 0x20) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x23) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0x28) = auVar2;
  param_2[0x2c] = 0;
  *(undefined8 *)(param_2 + 0x46) = 0;
  *(undefined1 (*) [32])(param_2 + 0x3e) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x36) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x2e) = ZEXT832(0);
  *(undefined1 *)(param_2 + 0x48) = 1;
  *(undefined8 *)(param_2 + 0x4f) = 0xbf80000000000000;
  param_2[0x4e] = 0x4bf330c7;
  return;
}

