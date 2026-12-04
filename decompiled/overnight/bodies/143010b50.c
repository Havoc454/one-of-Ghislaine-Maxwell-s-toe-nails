/* 143010b50 | Ghidra decompilation */

void FUN_143010b50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x100000001;
  *(undefined4 *)(param_2 + 1) = 1;
  return;
}

