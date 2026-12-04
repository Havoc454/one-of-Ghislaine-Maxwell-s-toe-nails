/* 1443f2030 | Ghidra decompilation */

void FUN_1443f2030(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465fdec0;
  *(undefined4 *)(param_2 + 2) = 0;
  return;
}

