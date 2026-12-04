/* 14235d8c0 | Ghidra decompilation */

undefined1 (*) [16] FUN_14235d8c0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)(param_2[1] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[1] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[1] + 0xc) = 0x3f800000;
  *(undefined4 *)param_2[2] = 0x3f800000;
  *(undefined4 *)(param_2[2] + 4) = 0x41200000;
  return param_2;
}

