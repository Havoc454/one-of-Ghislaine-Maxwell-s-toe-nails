/* 143a92f50 | Ghidra decompilation */

undefined8 * FUN_143a92f50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f266666;
  auVar2._0_8_ = 0x3f2666663f266666;
  auVar2._12_4_ = 0x3f266666;
  uVar1 = vmovlps_avx(auVar2);
  *param_2 = uVar1;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  return param_2;
}

