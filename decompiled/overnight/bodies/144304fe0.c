/* 144304fe0 | Ghidra decompilation */

undefined1 (*) [16] FUN_144304fe0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined4 *)param_2[1] = 0x81d2d8be;
  return param_2;
}

