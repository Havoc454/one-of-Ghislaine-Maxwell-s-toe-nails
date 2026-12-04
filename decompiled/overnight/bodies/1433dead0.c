/* 1433dead0 | Ghidra decompilation */

void FUN_1433dead0(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x41200000;
  auVar2._0_8_ = 0x4120000041200000;
  auVar2._12_4_ = 0x41200000;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0x3e800000;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0x3eb33333;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x30) = uVar1;
  *(undefined2 *)(param_2 + 0x38) = 0;
  param_2[0x3a] = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0xffffff00ff0000ff;
  *(undefined8 *)(param_2 + 0x44) = 0xffff0000ff00ff00;
  *(undefined4 *)(param_2 + 0x4c) = 0xffffbfcc;
  return;
}

