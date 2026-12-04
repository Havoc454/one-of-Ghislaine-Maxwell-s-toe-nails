/* 143e52b40 | Ghidra decompilation */

GameString16 * FUN_143e52b40(undefined8 param_1,GameString16 *param_2)

{
  GameString16 *in_RAX;
  
  if (param_2 == (GameString16 *)0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes(param_2,(char *)0x0,0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x18) = SUB6416(ZEXT464(0x3fc00000),0);
  *(undefined8 *)((longlong)param_2 + 0x28) = 0x3f4ccccd3f59999a;
  param_2[3].heapStorage.bytes = (char *)0xff0000003f800000;
  *(undefined4 *)((longlong)param_2 + 0x38) = 0;
  param_2[1].heapStorage.bytes = (char *)0xca24aab3ca24aab3;
  return param_2;
}

