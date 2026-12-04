/* 144ca9b70 | Ghidra decompilation */

undefined8 * FUN_144ca9b70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14671b058;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  FUN_144ca9bf0(param_2 + 8);
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined8 *)((longlong)param_2 + 0x8a) = 0;
  *(undefined8 *)((longlong)param_2 + 0x92) = 0;
  return param_2;
}

