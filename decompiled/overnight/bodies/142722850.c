/* 142722850 | Ghidra decompilation */

GameString16 * FUN_142722850(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 1,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 2,(char *)0x0,0);
  *(undefined4 *)((longlong)param_2 + 0x38) = 0xffffffff;
  param_2[4].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x48) = 1;
  return param_2;
}

