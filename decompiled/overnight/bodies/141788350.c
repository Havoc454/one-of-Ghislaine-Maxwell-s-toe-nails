/* 141788350 | Ghidra decompilation */

undefined8 * FUN_141788350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463c90c0_141a791e0();
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = &UNK_1463c90f0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x14] = uVar1;
  *(undefined4 *)(param_2 + 0x15) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x1b7fa700;
  return param_2;
}

