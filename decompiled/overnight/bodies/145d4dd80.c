/* 145d4dd80 | Ghidra decompilation */

undefined8 * FUN_145d4dd80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141858ed0();
  *param_2 = &UNK_1463e3e00;
  *(undefined4 *)(param_2 + 2) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)((longlong)param_2 + 0x14) = uVar1;
  return param_2;
}

