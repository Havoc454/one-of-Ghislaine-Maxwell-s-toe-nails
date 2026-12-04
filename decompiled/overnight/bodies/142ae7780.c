/* 142ae7780 | Ghidra decompilation */

undefined1 (*) [32] FUN_142ae7780(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  *(undefined8 *)param_2[1] = 0x40a0000040000000;
  *(undefined8 *)(param_2[1] + 8) = 0x40e00000;
  return param_2;
}

