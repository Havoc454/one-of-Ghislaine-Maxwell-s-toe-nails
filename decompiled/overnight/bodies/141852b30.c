/* 141852b30 | Ghidra decompilation */

void FUN_141852b30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x7d00000003c;
  *(undefined4 *)(param_2 + 1) = 0x14;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3fc000003f933333;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x4220000041800000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  return;
}

