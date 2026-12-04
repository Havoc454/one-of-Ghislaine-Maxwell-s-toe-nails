/* 14481f050 | Ghidra decompilation */

undefined8 * FUN_14481f050(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14667ffa0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_2 + 10) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x3f800000;
  return param_2;
}

