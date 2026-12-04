/* 1443f1240 | Ghidra decompilation */

void FUN_1443f1240(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1465fe580;
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[3] = 0x36c1f20f;
  return;
}

