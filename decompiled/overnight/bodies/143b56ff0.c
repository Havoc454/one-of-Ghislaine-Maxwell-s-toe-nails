/* 143b56ff0 | Ghidra decompilation */

void FUN_143b56ff0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    *param_2 = ZEXT832(0);
    auVar2._8_4_ = 0xbf800000;
    auVar2._0_8_ = 0xbf800000bf800000;
    auVar3._12_4_ = 0xbf800000;
    auVar3._0_12_ = auVar2;
    *(undefined4 *)param_2[1] = 1;
    *(undefined2 *)(param_2[1] + 4) = 0;
    *(undefined4 *)(param_2[1] + 8) = 0;
    *(undefined1 (*) [16])(param_2[1] + 0xc) = auVar3;
    *(undefined4 *)(param_2[1] + 0x1c) = 0xbf800000;
    *(undefined2 *)param_2[2] = 0;
    *(undefined4 *)(param_2[3] + 4) = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auVar2._4_8_ ^ 0xbf800000bf800000;
    *(undefined1 (*) [16])(param_2[2] + 8) = auVar1 << 0x20;
    *(undefined1 (*) [16])(param_2[2] + 0x11) = auVar1 << 0x20;
  }
  return;
}

