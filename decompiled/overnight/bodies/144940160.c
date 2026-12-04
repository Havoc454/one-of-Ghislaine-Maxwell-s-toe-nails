/* 144940160 | Ghidra decompilation */

undefined2 * FUN_144940160(undefined8 param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined2 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3dcccccd;
  auVar2._0_8_ = 0x3dcccccd3dcccccd;
  auVar2._12_4_ = 0x3dcccccd;
  *param_2 = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 2) = uVar1;
  return param_2;
}

