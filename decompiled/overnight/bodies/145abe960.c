/* 145abe960 | Ghidra decompilation */

undefined8 * FUN_145abe960(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646e80;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3e19999a3f400000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3e4ccccd),0));
  *(undefined8 *)((longlong)param_2 + 0x24) = uVar1;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 0;
  return param_2;
}

