/* 142055450 | Ghidra decompilation */

undefined8 * FUN_142055450(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == 0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 4) = uVar1;
  return (undefined8 *)(param_2 + 4);
}

