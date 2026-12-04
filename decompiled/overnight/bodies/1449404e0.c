/* 1449404e0 | Ghidra decompilation */

void FUN_1449404e0(undefined8 param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0x100;
  param_2[5] = 0x100;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 6) = 0x3dcccccd00000000;
  *(undefined1 *)(param_2 + 10) = 1;
  *(undefined4 *)(param_2 + 0xc) = 0x3eb33333;
  *(undefined1 *)(param_2 + 0xe) = 1;
  return;
}

