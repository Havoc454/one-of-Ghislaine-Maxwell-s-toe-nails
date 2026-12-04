/* 142385c50 | Ghidra decompilation */

undefined1 (*) [16] FUN_142385c50(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0;
  InitObject_VTable_146209118_144da6330();
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  param_2[2][8] = 0;
  *(undefined **)*param_2 = &UNK_1461cc900;
  *(undefined **)param_2[1] = &UNK_1461af828;
  *(undefined4 *)param_2[3] = 0;
  return param_2;
}

