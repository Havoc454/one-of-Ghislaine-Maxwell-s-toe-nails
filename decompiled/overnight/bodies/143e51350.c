/* 143e51350 | Ghidra decompilation */

GameString16 * FUN_143e51350(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 1,(char *)0x0,0);
  param_2[2].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x28) = 0;
  param_2[3].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x38) = 0;
  param_2[4].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x48) = 0;
  param_2[5].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x58) = 0;
  param_2[6].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x68) = 0;
  param_2[7].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x78) = 0;
  param_2[8].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x88) = 0;
  param_2[9].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x98) = 0;
  return param_2;
}

