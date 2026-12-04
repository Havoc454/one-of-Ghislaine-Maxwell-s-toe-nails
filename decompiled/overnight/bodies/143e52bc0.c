/* 143e52bc0 | Ghidra decompilation */

undefined8 * FUN_143e52bc0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_14655c420;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x79) = ZEXT1632(auVar1);
  *(undefined1 (*) [16])((longlong)param_2 + 0x9c) = ZEXT416(0);
  *(undefined1 *)((longlong)param_2 + 0xac) = 1;
  return param_2;
}

