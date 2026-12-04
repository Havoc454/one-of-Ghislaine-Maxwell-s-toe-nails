/* 144941560 | Ghidra decompilation */

undefined8 * FUN_144941560(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  *param_2 = &UNK_1466a2548;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 *)(param_2 + 5) = 1;
  FUN_1411b3760(param_2);
  return param_2;
}

