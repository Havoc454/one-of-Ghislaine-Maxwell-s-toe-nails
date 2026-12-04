/* 143b56c10 | Ghidra decompilation */

undefined1 (*) [16] FUN_143b56c10(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2[1] + 4) = 0;
  *(undefined2 *)(param_2[1] + 8) = 0;
  param_2[1][0] = 0;
  *param_2 = ZEXT816(0);
  param_2[2] = ZEXT816(0);
  *(undefined4 *)param_2[3] = 0xffffffff;
  return param_2;
}

