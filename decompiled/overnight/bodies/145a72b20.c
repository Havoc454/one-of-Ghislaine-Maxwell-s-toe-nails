/* 145a72b20 | Ghidra decompilation */

void FUN_145a72b20(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1._8_4_ = 0x3f800000;
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auVar2._0_12_ = auVar1;
  *param_2 = &UNK_1463e40a0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar2;
  *(undefined1 (*) [16])(param_2 + 4) = auVar2;
  auVar3 = ZEXT832(auVar1._4_8_ ^ 0x3f8000003f800000) << 0x20;
  *(undefined1 (*) [32])(param_2 + 6) = auVar3;
  *(undefined1 (*) [32])((longlong)param_2 + 0x45) = auVar3;
  return;
}

