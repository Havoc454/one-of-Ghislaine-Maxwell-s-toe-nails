/* 145b1c270 | Ghidra decompilation */

undefined8 * FUN_145b1c270(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14668da10;
  InitObject_VTable_146693140_1458dcff0(param_2 + 1);
  auVar2._8_4_ = 0x501502f9;
  auVar2._0_8_ = 0x501502f9501502f9;
  auVar3._12_4_ = 0x501502f9;
  auVar3._0_12_ = auVar2;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x44) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = auVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auVar2._4_8_ ^ 0x501502f9501502f9;
  *(undefined1 *)(param_2 + 0xc) = 1;
  *(undefined8 *)((longlong)param_2 + 100) = 0xffffffff00000000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x6c) = auVar1 << 0x20;
  *(undefined1 (*) [16])(param_2 + 0xf) = auVar1 << 0x20;
  return param_2;
}

