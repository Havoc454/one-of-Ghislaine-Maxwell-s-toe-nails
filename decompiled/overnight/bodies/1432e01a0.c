/* 1432e01a0 | Ghidra decompilation */

void FUN_1432e01a0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = vcvtps2ph_f16c(ZEXT816(0),3);
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e11b0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0;
  *(short *)((longlong)param_2 + 0x24) = auVar1._0_2_;
  *(undefined4 *)((longlong)param_2 + 0x26) = 0;
  *(undefined1 *)((longlong)param_2 + 0x2a) = 0;
  return;
}

