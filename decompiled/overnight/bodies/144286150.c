/* 144286150 | Ghidra decompilation */

undefined4 * FUN_144286150(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  auVar1 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  *(undefined1 (*) [32])(param_2 + 4) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar1;
  auVar1 = vpcmpeqd_avx2(auVar1,auVar1);
  param_2[0x38] = 0xffffffff;
  *(undefined1 (*) [32])(param_2 + 0x28) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x30) = auVar1;
  return param_2;
}

