/* 1418ac5e0 | Ghidra decompilation */

undefined1 * FUN_1418ac5e0(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 1;
  *(undefined8 *)(param_2 + 0xc) = 0x3f80000000000000;
  *(undefined2 *)(param_2 + 0x14) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)(param_2 + 0x18) = uVar1;
  return param_2;
}

