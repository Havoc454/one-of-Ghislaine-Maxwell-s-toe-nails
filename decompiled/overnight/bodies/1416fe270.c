/* 1416fe270 | Ghidra decompilation */

undefined1 (*) [16] FUN_1416fe270(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x41200000),0));
  *(undefined8 *)param_2[1] = uVar1;
  *(undefined4 *)(param_2[1] + 8) = 0x41200000;
  *(undefined4 *)(*param_2 + 8) = 0xe4df46d5;
  return param_2;
}

