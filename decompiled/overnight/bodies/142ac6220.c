/* 142ac6220 | Ghidra decompilation */

undefined1 (*) [32] FUN_142ac6220(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  *(undefined8 *)(*param_2 + 0x1e) = 0;
  return param_2;
}

