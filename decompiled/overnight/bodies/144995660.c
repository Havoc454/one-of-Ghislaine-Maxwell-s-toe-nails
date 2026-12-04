/* 144995660 | Ghidra decompilation */

void FUN_144995660(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x42c80000),0));
  *param_2 = uVar1;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0xbf8000003e800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x1000100;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3dcccccd;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[6] = 0;
  param_2[7] = 0x4090000000000a8c;
  *(undefined1 *)(param_2 + 8) = 0;
  return;
}

