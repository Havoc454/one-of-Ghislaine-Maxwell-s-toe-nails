/* 144289c30 | Ghidra decompilation */

undefined1 (*) [32] FUN_144289c30(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2[3] + 0x14) = 0;
  *param_2 = ZEXT832(0);
  *(undefined1 (*) [32])(*param_2 + 0xc) = ZEXT832(0);
  return param_2;
}

