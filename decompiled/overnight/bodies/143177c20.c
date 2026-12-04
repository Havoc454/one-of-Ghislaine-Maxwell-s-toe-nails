/* 143177c20 | Ghidra decompilation */

void FUN_143177c20(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0xffffffff00000004;
  *(undefined1 (*) [16])(param_2[1] + 8) = ZEXT816(0);
  *(undefined4 *)(*param_2 + 4) = 0xe344b5a3;
  return;
}

