/* 145d0ffe0 | Ghidra decompilation */

undefined8 * FUN_145d0ffe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1413f9fa0();
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *param_2 = &UNK_146380020;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined1 *)(param_2 + 0xc) = 1;
  *(undefined4 *)((longlong)param_2 + 100) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  param_2[0xd] = uVar1;
  *(undefined4 *)(param_2 + 0xe) = 1;
  param_2[0xf] = 0;
  return param_2;
}

