/* 142389450 | Ghidra decompilation */

void FUN_142389450(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[2] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = &UNK_1461cde90;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
    *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  }
  return;
}

