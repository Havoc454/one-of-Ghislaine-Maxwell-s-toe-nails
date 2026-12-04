/* 14238b380 | Ghidra decompilation */

undefined1 (*) [32] FUN_14238b380(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  *(undefined8 *)(*param_2 + 0x1d) = 0;
  param_2[1][5] = 1;
  return param_2;
}

