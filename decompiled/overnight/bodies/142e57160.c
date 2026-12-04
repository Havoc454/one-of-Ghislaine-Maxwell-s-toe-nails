/* 142e57160 | Ghidra decompilation */

void FUN_142e57160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14638be80;
  param_2[1] = 0xb7000000b6;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x40200000),0));
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = 0xbf800000;
  return;
}

