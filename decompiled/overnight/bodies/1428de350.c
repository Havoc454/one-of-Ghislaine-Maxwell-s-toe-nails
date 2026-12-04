/* 1428de350 | Ghidra decompilation */

void FUN_1428de350(undefined8 param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *param_2 = 0x100;
  *(undefined4 *)(param_2 + 2) = 0xff000000;
  return;
}

