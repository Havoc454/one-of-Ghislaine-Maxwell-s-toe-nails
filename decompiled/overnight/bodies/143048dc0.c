/* 143048dc0 | Ghidra decompilation */

void FUN_143048dc0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463c0010;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  return;
}

