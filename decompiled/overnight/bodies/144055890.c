/* 144055890 | Ghidra decompilation */

void FUN_144055890(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 6) = 0x100;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    *(undefined8 *)(param_2 + 8) = 0;
    param_2[10] = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
    param_2[0xe] = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    param_2[0x12] = 0;
  }
  return;
}

