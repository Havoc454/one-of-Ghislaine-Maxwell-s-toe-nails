/* 1423ce6c0 | Ghidra decompilation */

void FUN_1423ce6c0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    auVar1 = vcvtps2ph_f16c(ZEXT816(0),3);
    *(undefined1 (*) [32])(*param_2 + 0x1c) = ZEXT832(0);
    *param_2 = ZEXT832(0);
    *(short *)(param_2[1] + 0x1c) = auVar1._0_2_;
    *(undefined2 *)(param_2[1] + 0x1e) = 0;
  }
  return;
}

