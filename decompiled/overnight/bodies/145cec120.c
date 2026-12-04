/* 145cec120 | Ghidra decompilation */

void FUN_145cec120(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146324420;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3fcccccd3fc00000;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[6] = 0xe4df46d53fcccccd;
  *(undefined4 *)(param_2 + 7) = 0;
  return;
}

