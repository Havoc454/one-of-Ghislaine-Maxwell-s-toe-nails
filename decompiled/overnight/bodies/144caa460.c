/* 144caa460 | Ghidra decompilation */

GameString16 * FUN_144caa460(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  param_2[1].inlineStorage.bytes[0] = '\0';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x18),(char *)0x0,0);
  *(undefined1 *)((longlong)param_2 + 0x28) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x1e;
  param_2[5].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x58) = 0;
  param_2[6].heapStorage.bytes = (char *)0x0;
  *(undefined4 *)((longlong)param_2 + 0x68) = 0;
  *(undefined4 *)((longlong)param_2 + 0x48) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x38) = ZEXT816(0);
  param_2[7].inlineStorage = (InlineGameString)ZEXT816(0);
  param_2[8].heapStorage.bytes = (char *)0x0;
  return param_2;
}

