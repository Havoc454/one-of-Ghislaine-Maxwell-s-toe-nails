/* 142f0bb20 | Ghidra decompilation */

undefined8 * FUN_142f0bb20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463a0400;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x24) = ZEXT832(0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 9),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xb),(char *)0x0,0);
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 (*) [16])(param_2 + 0x11) = ZEXT816(0);
  return param_2;
}

