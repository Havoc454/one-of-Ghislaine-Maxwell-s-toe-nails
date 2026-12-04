/* 143e51230 | Ghidra decompilation */

undefined1 (*) [32] FUN_143e51230(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(*param_2 + 0x18) = ZEXT832(0);
  *param_2 = ZEXT832(0);
  param_2[1][0x18] = 0xff;
  return param_2;
}

