/* 14481ec50 | Ghidra decompilation */

undefined8 * FUN_14481ec50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14667ffe0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 5),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 7),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 9),(char *)0x0,0);
  *(undefined2 *)(param_2 + 0xb) = 0x101;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xe) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xf) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x3f800000;
  *(undefined1 *)(param_2 + 0x10) = 2;
  return param_2;
}

