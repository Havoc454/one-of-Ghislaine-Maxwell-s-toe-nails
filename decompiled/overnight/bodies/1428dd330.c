/* 1428dd330 | Ghidra decompilation */

void FUN_1428dd330(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0xffffffff;
  *(undefined8 *)(param_2 + 0xc) = 0xffffffff00000000;
  *(undefined8 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined2 *)(param_2 + 0x1c) = 0;
  return;
}

