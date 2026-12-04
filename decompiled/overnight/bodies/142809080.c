/* 142809080 | Ghidra decompilation */

void FUN_142809080(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
  param_2[0x28] = 1;
  *(undefined **)(param_2 + 0x40) = &UNK_14671a010;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined **)(param_2 + 0x50) = &UNK_14671a010;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined **)(param_2 + 0x60) = &UNK_14671a010;
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined **)(param_2 + 0x70) = &UNK_14671a010;
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined **)(param_2 + 0x80) = &UNK_14671a010;
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x90) = 1000;
  param_2[0x94] = 0;
  return;
}

