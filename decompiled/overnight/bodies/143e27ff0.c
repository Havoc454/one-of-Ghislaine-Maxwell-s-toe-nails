/* 143e27ff0 | Ghidra decompilation */

undefined1 (*) [32] FUN_143e27ff0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(*param_2 + 0x14) = ZEXT832(0);
  *param_2 = ZEXT832(0);
  *(undefined8 *)(param_2[1] + 0x14) = 0x3f0000003f19999a;
  *(undefined4 *)(param_2[1] + 0x1c) = 0x3f000000;
  *(undefined1 (*) [16])param_2[2] = ZEXT816(0);
  return param_2;
}

