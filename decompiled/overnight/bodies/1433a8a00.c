/* 1433a8a00 | Ghidra decompilation */

void FUN_1433a8a00(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined1 (*) [32])(*param_2 + 0x14) = ZEXT832(0);
    *param_2 = ZEXT832(0);
    uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
    *(undefined8 *)(param_2[1] + 0x14) = uVar1;
    *(undefined4 *)(param_2[1] + 0x1c) = 0x3f800000;
  }
  return;
}

