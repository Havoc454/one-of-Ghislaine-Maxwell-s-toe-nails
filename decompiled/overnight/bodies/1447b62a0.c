/* 1447b62a0 | Ghidra decompilation */

void FUN_1447b62a0(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 8) = 0;
    auVar1 = vcvtps2ph_f16c(ZEXT816(0),3);
    *(short *)(param_2 + 0xc) = auVar1._0_2_;
    *(undefined2 *)(param_2 + 0xe) = 0;
  }
  return;
}

