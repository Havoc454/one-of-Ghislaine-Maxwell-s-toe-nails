/* 14175ad10 | Ghidra decompilation */

undefined1 (*) [32] FUN_14175ad10(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  *(undefined8 *)(param_2[1] + 4) = 0x42c80000bf800000;
  *(undefined4 *)(param_2[1] + 0xc) = 0x10000ff;
  *(undefined2 *)(param_2[1] + 0x10) = 0;
  param_2[1][0x12] = 0;
  return param_2;
}

