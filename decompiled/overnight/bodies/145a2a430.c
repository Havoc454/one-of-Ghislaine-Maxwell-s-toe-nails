/* 145a2a430 | Ghidra decompilation */

void FUN_145a2a430(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465597c0;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x40a000003ecccccd;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3ccccccd),0));
  *(undefined8 *)((longlong)param_2 + 0x1c) = uVar1;
  return;
}

