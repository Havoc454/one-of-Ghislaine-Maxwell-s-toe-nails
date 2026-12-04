/* 145b14ba0 | Ghidra decompilation */

void FUN_145b14ba0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638b670;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 6) = 1;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x54) = auVar1;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar1;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined1 *)(param_2 + 0x10) = 1;
  return;
}

