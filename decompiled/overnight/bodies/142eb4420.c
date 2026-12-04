/* 142eb4420 | Ghidra decompilation */

void FUN_142eb4420(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 4) = 0;
    param_2[1] = 0xe4df46d500000000;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = &UNK_146397840;
    *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  }
  return;
}

