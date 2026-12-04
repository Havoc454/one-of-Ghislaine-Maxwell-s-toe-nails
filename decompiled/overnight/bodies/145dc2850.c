/* 145dc2850 | Ghidra decompilation */

undefined8 * FUN_145dc2850(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  *param_2 = &UNK_14655c410;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  param_2[8] = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 9) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3f80000000000000;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0;
  *(undefined1 *)((longlong)param_2 + 0x56) = 0;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT432(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x74) = ZEXT432(0);
  *(undefined1 (*) [32])(param_2 + 0x14) = ZEXT432(0);
  return param_2;
}

