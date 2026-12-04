/* 144952080 | Ghidra decompilation */

undefined8 * FUN_144952080(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  *param_2 = &UNK_14669c498;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 *)(param_2 + 3) = 1;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 *)(param_2 + 6) = 1;
  param_2[9] = 0;
  param_2[10] = 0;
  FUN_1411b3760(param_2);
  return param_2;
}

