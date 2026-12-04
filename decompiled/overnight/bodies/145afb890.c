/* 145afb890 | Ghidra decompilation */

undefined8 * FUN_145afb890(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = &UNK_146646f60;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1 << 0x20;
  param_2[4] = 0;
  FUN_145f248a0(param_2 + 5);
  *(undefined1 *)((longlong)param_2 + 0x54) = 0;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2._0_16_;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x34c53e77;
  return param_2;
}

