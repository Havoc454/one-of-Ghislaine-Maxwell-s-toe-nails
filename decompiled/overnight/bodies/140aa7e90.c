/* 140aa7e90 | Ghidra decompilation */

undefined4 * FUN_140aa7e90(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 6),(char *)0x0,0);
  *(undefined8 *)((longlong)param_2 + 0x2d) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  return param_2;
}

