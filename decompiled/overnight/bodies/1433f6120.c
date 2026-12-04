/* 1433f6120 | Ghidra decompilation */

undefined1 (*) [16] FUN_1433f6120(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [16];
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x42480000;
  auVar2._0_8_ = 0x4248000042480000;
  auVar2._12_4_ = 0x42480000;
  *param_2 = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)param_2[1] = uVar1;
  *(undefined4 *)(param_2[1] + 8) = 0x42480000;
  return param_2;
}

