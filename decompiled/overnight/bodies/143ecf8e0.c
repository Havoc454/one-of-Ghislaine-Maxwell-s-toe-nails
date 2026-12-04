/* 143ecf8e0 | Ghidra decompilation */

undefined1 (*) [32] FUN_143ecf8e0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  param_2[1] = ZEXT832(0);
  *param_2 = ZEXT832(0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  return param_2;
}

