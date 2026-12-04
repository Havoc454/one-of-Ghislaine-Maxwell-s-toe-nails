/* 142f0aca0 | Ghidra decompilation */

undefined8 * FUN_142f0aca0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT816(0);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 *)((longlong)param_2 + 0xa7) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x47) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x5f) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x77) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x8f) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0;
  FUN_14056f5c0();
  return param_2;
}

