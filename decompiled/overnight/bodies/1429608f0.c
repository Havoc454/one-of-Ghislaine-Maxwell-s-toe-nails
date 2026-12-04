/* 1429608f0 | Ghidra decompilation */

undefined8 * FUN_1429608f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  *(undefined2 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x24) = SUB6416(ZEXT464(0xffffffff),0);
  FUN_144e96af0((longlong)param_2 + 0x34);
  FUN_144e96af0(param_2 + 8);
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  return param_2;
}

