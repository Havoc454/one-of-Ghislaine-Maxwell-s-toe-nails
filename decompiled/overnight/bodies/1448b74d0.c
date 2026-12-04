/* 1448b74d0 | Ghidra decompilation */

void FUN_1448b74d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x200000002;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f8000003f000000;
  return;
}

