/* 1433454e0 | Ghidra decompilation */

undefined1 (*) [32] FUN_1433454e0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  FUN_1433455b0(param_2 + 1);
  FUN_1433455d0(param_2[1] + 0x14);
  *(undefined8 *)(param_2[2] + 0x18) = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined8 *)(param_2[3] + 0x10) = 0;
  return param_2;
}

