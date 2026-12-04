/* 142fd0a20 | Ghidra decompilation */

undefined8 * FUN_142fd0a20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b4250;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined4 *)(param_2 + 7) = 1000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x3c) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0xbf80000000000000;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xb),(char *)0x0,0);
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined1 (*) [32])(param_2 + 0xf) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x8c) = ZEXT832(0);
  *(undefined1 *)(param_2 + 0x1a) = 1;
  param_2[0x1d] = 0;
  return param_2;
}

