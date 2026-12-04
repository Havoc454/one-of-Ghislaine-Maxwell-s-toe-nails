/* 1416421b0 | Ghidra decompilation */

undefined1 (*) [32] FUN_1416421b0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[1] + 0x10) = ZEXT832(0);
  *(undefined8 *)(param_2[2] + 0x10) = 0;
  return param_2;
}

