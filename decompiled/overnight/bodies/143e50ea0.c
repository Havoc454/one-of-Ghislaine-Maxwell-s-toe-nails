/* 143e50ea0 | Ghidra decompilation */

undefined1 (*) [32] FUN_143e50ea0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  param_2[1] = ZEXT832(0);
  *param_2 = ZEXT832(0);
  *(undefined4 *)param_2[2] = 0x3f800000;
  *(undefined4 *)(param_2[2] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[2] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[2] + 0xc) = 0x3f800000;
  param_2[2][0x10] = 0;
  *(undefined8 *)(param_2[2] + 0x18) = 0;
  return param_2;
}

