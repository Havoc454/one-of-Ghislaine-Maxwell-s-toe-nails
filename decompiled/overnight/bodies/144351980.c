/* 144351980 | Ghidra decompilation */

undefined8 * FUN_144351980(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140ecffd0();
  *param_2 = &UNK_1465e5d90;
  *(undefined4 *)(param_2 + 2) = 0x3dcccccd;
  *(undefined2 *)((longlong)param_2 + 0x14) = 1;
  return param_2;
}

