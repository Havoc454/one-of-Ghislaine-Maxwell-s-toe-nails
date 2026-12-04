/* 14404f660 | Ghidra decompilation */

undefined1 (*) [32] FUN_14404f660(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2[1] + 0x14) = 0;
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  *(undefined4 *)param_2[2] = 0x3f800000;
  return param_2;
}

