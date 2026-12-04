/* 1433f62b0 | Ghidra decompilation */

undefined8 * FUN_1433f62b0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x200000007;
  FUN_140be14e0(param_2 + 1);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x2c) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x4c) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x6c) = ZEXT1632(auVar1);
  FUN_140be14d0((longlong)param_2 + 0x8c);
  *(undefined1 *)((longlong)param_2 + 0x9c) = 0;
  return param_2;
}

