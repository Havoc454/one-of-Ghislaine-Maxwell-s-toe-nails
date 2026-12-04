/* 145dc0c00 | Ghidra decompilation */

void FUN_145dc0c00(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  auVar3._0_12_ = auVar2;
  *param_2 = &UNK_146559a20;
  *(undefined1 (*) [16])(param_2 + 1) = auVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar2._4_8_ ^ 0x3f8000003f800000;
  *(undefined1 (*) [16])(param_2 + 3) = auVar1 << 0x20;
  return;
}

