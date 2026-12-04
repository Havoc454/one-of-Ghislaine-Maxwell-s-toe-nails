/* 1426a0bb0 | Ghidra decompilation */

undefined1 (*) [16] FUN_1426a0bb0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0x404000003f800000;
  *(undefined8 *)(param_2[1] + 8) = 0x4040000040c00000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x41200000),0));
  *(undefined8 *)param_2[2] = uVar1;
  *(undefined4 *)(param_2[3] + 8) = 0x1010001;
  return param_2;
}

