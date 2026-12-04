/* 142e09f00 | Ghidra decompilation */

undefined1 (*) [16] FUN_142e09f00(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  return param_2;
}

