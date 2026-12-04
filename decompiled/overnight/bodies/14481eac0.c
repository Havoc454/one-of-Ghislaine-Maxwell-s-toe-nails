/* 14481eac0 | Ghidra decompilation */

undefined8 * FUN_14481eac0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14667fff0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 5),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 7),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 9),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xb),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xd),(char *)0x0,0);
  param_2[0xf] = 0x3dcccccd00000000;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)((longlong)param_2 + 0x83) = 0;
  *(undefined4 *)(param_2 + 0x12) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x13) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x15) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xac) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x16) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x17) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
  *(undefined1 *)((longlong)param_2 + 0xc4) = 2;
  return param_2;
}

