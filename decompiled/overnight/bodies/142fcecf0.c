/* 142fcecf0 | Ghidra decompilation */

void FUN_142fcecf0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b45b0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0xbf800000;
  param_2[5] = 0xbf800000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  param_2[6] = uVar1;
  *(undefined4 *)(param_2 + 7) = 0xbf800000;
  return;
}

