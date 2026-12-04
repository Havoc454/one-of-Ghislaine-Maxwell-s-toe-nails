/* 141529460 | Ghidra decompilation */

void FUN_141529460(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xe4df46d500000005;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = 0xc4ee147f;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  return;
}

