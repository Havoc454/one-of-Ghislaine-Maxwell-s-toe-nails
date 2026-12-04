/* 1432d15a0 | Ghidra decompilation */

void FUN_1432d15a0(undefined8 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar2 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  uVar1 = auVar2._0_2_;
  *(ulonglong *)(param_2 + 1) = CONCAT26(uVar1,CONCAT24(uVar1,CONCAT22(uVar1,uVar1)));
  *(undefined1 (*) [16])(param_2 + 3) = (undefined1  [16])0x0;
  *(undefined8 *)((longlong)param_2 + 0x19) = 0;
  *param_2 = 0x614094ed;
  param_2[6] = 0x8f727655;
  param_2[7] = 0x8f727655;
  return;
}

