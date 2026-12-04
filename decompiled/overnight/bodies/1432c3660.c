/* 1432c3660 | Ghidra decompilation */

undefined1 * FUN_1432c3660(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  FUN_1432c36d0(param_2 + 0x10);
  FUN_1432c3710(param_2 + 0x90);
  auVar2._8_4_ = 0x41200000;
  auVar2._0_8_ = 0x4120000041200000;
  auVar2._12_4_ = 0x41200000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x120) = uVar1;
  *(undefined4 *)(param_2 + 0x128) = 0x41200000;
  *(undefined2 *)(param_2 + 300) = 0x100;
  param_2[0x12e] = 0;
  return param_2;
}

