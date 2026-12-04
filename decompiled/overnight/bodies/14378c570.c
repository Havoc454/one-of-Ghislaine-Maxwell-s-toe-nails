/* 14378c570 | Ghidra decompilation */

void FUN_14378c570(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0x3f000000;
  *(undefined2 *)(param_2 + 8) = 0x100;
  param_2[10] = 1;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  return;
}

