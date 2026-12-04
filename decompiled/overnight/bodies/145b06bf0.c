/* 145b06bf0 | Ghidra decompilation */

void FUN_145b06bf0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463964c0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0xbf8000003f000000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x447a00003f800000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3f8000003e333333;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0x101;
  param_2[0xb] = 0x41a000003f800000;
  param_2[0xc] = 0x3f80000042200000;
  param_2[0xd] = 0x3f19999a3f19999a;
  param_2[0xe] = 0x3f8000003f800000;
  return;
}

