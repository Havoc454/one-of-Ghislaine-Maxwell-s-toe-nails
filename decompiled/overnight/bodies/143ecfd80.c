/* 143ecfd80 | Ghidra decompilation */

undefined1 * FUN_143ecfd80(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 8),(char *)0x0,0);
  *(undefined1 (*) [32])(param_2 + 0x18) = ZEXT832(0);
  return param_2;
}

