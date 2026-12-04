/* 14144c550 | Ghidra decompilation */

undefined1 (*) [16] FUN_14144c550(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[2] = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  FUN_140ce7fb0(param_2 + 3);
  param_2[10][8] = 0;
  return param_2;
}

