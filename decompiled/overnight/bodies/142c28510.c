/* 142c28510 | Ghidra decompilation */

void FUN_142c28510(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  return;
}

