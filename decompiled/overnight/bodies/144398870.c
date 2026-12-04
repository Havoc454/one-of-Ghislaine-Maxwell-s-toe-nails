/* 144398870 | Ghidra decompilation */

void FUN_144398870(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0003;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1465ef260;
    *(undefined4 *)(param_2 + 2) = 0;
  }
  return;
}

