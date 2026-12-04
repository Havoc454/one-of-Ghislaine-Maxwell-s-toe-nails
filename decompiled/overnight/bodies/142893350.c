/* 142893350 | Ghidra decompilation */

undefined8 * FUN_142893350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1462fa990;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  FUN_140f16640(param_2 + 1);
  if (param_2[3] != 0) {
    FreeGameMemory();
  }
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

