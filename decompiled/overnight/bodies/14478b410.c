/* 14478b410 | Ghidra decompilation */

undefined1 (*) [16] FUN_14478b410(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  FUN_140438820(param_2[1] + 8);
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined8 *)param_2[4] = 0;
  return param_2 + 1;
}

