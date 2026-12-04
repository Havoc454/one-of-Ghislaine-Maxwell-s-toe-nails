/* 14483fd00 | Ghidra decompilation */

undefined4 * FUN_14483fd00(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 10),(char *)0x0,0);
  return param_2;
}

