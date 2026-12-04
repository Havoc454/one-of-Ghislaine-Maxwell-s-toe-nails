/* 144caf0d0 | Ghidra decompilation */

undefined8 * FUN_144caf0d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671f700;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 7),(char *)0x0,0);
  *(undefined1 *)(param_2 + 9) = 1;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x40400000;
  *(undefined4 *)((longlong)param_2 + 0x53) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xb),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined2 *)((longlong)param_2 + 0x6c) = 0;
  param_2[0xe] = 2;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [32])(param_2 + 0x10) = ZEXT832(0);
  return param_2;
}

