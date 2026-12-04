/* 143e2bda0 | Ghidra decompilation */

undefined1 (*) [32] FUN_143e2bda0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2[1] + 4) = 0;
  *(undefined2 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  return param_2;
}

