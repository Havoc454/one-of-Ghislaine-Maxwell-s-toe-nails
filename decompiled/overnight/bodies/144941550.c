/* 144941550 | Ghidra decompilation */

void FUN_144941550(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xff0000ff;
  *(undefined2 *)(param_2 + 1) = 0x100;
  return;
}

