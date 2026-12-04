/* 14267f5b0 | Ghidra decompilation */

void FUN_14267f5b0(undefined8 param_1,undefined2 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 != (undefined2 *)0x0) {
    auVar1._8_4_ = 0xbf800000;
    auVar1._0_8_ = 0xbf800000bf800000;
    auVar2._12_4_ = 0xbf800000;
    auVar2._0_12_ = auVar1;
    *param_2 = 1;
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined1 (*) [16])(param_2 + 8) = auVar2;
    auVar3 = ZEXT832(auVar1._4_8_ ^ 0xbf800000bf800000) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0x10) = auVar3;
    *(undefined1 (*) [32])(param_2 + 0x18) = auVar3;
  }
  return;
}

