/* 1424a0130 | Ghidra decompilation */

void FUN_1424a0130(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1461f66f0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x40800000),0));
  param_2[1] = uVar1;
  param_2[2] = 0x200000000;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined2 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  return;
}

