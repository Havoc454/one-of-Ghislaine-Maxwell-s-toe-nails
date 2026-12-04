/* 144616b00 | Ghidra decompilation */

undefined1 (*) [16] FUN_144616b00(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  InitializeGameStringFromBytes((GameString16 *)(param_2[1] + 8),(char *)0x0,0);
  *(undefined4 *)(param_2[2] + 8) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  return param_2;
}

