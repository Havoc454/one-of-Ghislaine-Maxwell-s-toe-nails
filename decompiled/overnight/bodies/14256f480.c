/* 14256f480 | Ghidra decompilation */

undefined1 (*) [16] FUN_14256f480(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0xffffffffffffffff;
  *(undefined4 *)(param_2[1] + 8) = 0xffffffff;
  *(undefined2 *)(param_2[1] + 0xc) = 0x300;
  param_2[1][0xe] = 0;
  return param_2;
}

