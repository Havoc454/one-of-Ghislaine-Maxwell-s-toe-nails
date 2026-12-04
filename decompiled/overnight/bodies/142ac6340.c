/* 142ac6340 | Ghidra decompilation */

undefined1 (*) [32] FUN_142ac6340(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  *(undefined1 (*) [32])(*param_2 + 0x18) = ZEXT832(0);
  param_2[1][0x18] = 1;
  *(undefined4 *)(*param_2 + 0x10) = 0x88fd6959;
  return param_2;
}

