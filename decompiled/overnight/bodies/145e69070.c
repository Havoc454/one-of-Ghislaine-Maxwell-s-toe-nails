/* 145e69070 | Ghidra decompilation */

void FUN_145e69070(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_146641680;
  *(undefined1 (*) [16])(param_2 + 6) = SUB6416(ZEXT464(1),0);
  auVar1._8_4_ = 0x3f800000;
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  auVar2._0_12_ = auVar1;
  *(undefined1 (*) [16])(param_2 + 8) = auVar2;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined1 *)(param_2 + 0x10) = 0;
  auVar3 = ZEXT832(auVar1._4_8_ ^ 0x3f8000003f800000) << 0x20;
  *(undefined1 (*) [32])(param_2 + 10) = auVar3;
  *(undefined1 (*) [32])((longlong)param_2 + 0x59) = auVar3;
  return;
}

