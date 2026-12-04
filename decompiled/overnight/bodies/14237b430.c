/* 14237b430 | Ghidra decompilation */

void FUN_14237b430(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_1461cd950;
    param_2[1] = &UNK_1461cd800;
    param_2[3] = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined1 *)(param_2 + 2) = 1;
    param_2[5] = &UNK_1461cd940;
    *(undefined1 *)((longlong)param_2 + 0x47) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  }
  return;
}

