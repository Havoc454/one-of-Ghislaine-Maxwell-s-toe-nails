/* 14334e090 | Ghidra decompilation */

void FUN_14334e090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x3f8000003f000000;
  auVar2 = ZEXT816(0);
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar2;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 6) = auVar2;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x3f800000;
  param_2[10] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 0xb) = auVar2;
  param_2[0xd] = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[0xe] = uVar1;
  *(undefined4 *)(param_2 + 0xf) = 0;
  return;
}

