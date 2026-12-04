/* 142e7f5f0 | Ghidra decompilation */

void FUN_142e7f5f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463935d0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x40000000),0));
  param_2[5] = uVar1;
  return;
}

