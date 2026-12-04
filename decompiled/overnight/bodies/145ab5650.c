/* 145ab5650 | Ghidra decompilation */

undefined8 * FUN_145ab5650(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141483480();
  *param_2 = &UNK_14634e140;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x14;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0xffffffff00000000;
  *(undefined2 *)(param_2 + 9) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x61) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  return param_2;
}

