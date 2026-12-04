/* 1422ee820 | Ghidra decompilation */

undefined1 (*) [16] FUN_1422ee820(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  InitObject_VTable_146209118_144da6330();
  *(undefined4 *)(param_2[1] + 8) = 0;
  *(undefined **)*param_2 = &UNK_1461bbf80;
  *(undefined **)param_2[1] = &UNK_1461af0a8;
  return param_2;
}

