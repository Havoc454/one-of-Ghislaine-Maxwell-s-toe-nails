/* 142993e10 | Ghidra decompilation */

undefined1 (*) [32] FUN_142993e10(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  *(undefined4 *)param_2[1] = 0xbf800000;
  *(undefined2 *)(param_2[1] + 4) = 0x101;
  *(undefined4 *)(param_2[1] + 6) = 0;
  param_2[1][10] = 0;
  return param_2;
}

