/* 145f049c0 | Ghidra decompilation */

void FUN_145f049c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined2 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1465b5030;
    param_2[5] = 0xffffffff00000000;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
  }
  return;
}

