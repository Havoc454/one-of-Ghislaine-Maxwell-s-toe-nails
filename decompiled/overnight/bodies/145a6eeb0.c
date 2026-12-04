/* 145a6eeb0 | Ghidra decompilation */

undefined8 * FUN_145a6eeb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146559860;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f80000042200000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xbf8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0xc00000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3e6b851f3e99999a;
  FUN_145a6ef30((longlong)param_2 + 0x5c);
  return param_2;
}

