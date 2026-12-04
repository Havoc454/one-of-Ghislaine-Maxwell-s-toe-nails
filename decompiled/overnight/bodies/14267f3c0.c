/* 14267f3c0 | Ghidra decompilation */

GameString16 * FUN_14267f3c0(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 1,(char *)0x0,0);
  InitializeGameStringFromBytes(param_2 + 2,(char *)0x0,0);
  param_2[3].inlineStorage.bytes[0] = '\x01';
  InitializeGameStringFromBytes((GameString16 *)((longlong)param_2 + 0x38),(char *)0x0,0);
  *(undefined4 *)((longlong)param_2 + 0x48) = 0;
  param_2[7].inlineStorage.bytes[0] = '\0';
  param_2[7].inlineStorage.bytes[1] = '\x01';
  param_2[5].inlineStorage.bytes[0] = ZEXT832(0);
  return param_2;
}

