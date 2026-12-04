/* 144ca9660 | Ghidra decompilation */

undefined8 * FUN_144ca9660(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14671b350;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x27) = 0;
  return param_2;
}

