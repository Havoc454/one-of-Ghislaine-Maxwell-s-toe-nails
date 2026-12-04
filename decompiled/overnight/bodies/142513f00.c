/* 142513f00 | Ghidra decompilation */

undefined8 * FUN_142513f00(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  param_2[0x18] = 1;
  auVar2._8_4_ = 0x40400000;
  auVar2._0_8_ = 0x4040000040400000;
  auVar2._12_4_ = 0x40400000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x30) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = 0x40400000;
  return (undefined8 *)(param_2 + 0x30);
}

