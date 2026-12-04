/* 142338390 | Ghidra decompilation */

undefined8 * FUN_142338390(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b8150_142337bd0();
  *(undefined1 *)(param_2 + 0xb) = 0;
  param_2[10] = &UNK_146318780;
  *param_2 = &UNK_1461be1b0;
  param_2[1] = &UNK_1461be250;
  param_2[2] = &UNK_1461be260;
  param_2[3] = &UNK_1461be270;
  param_2[4] = &UNK_1461be280;
  param_2[5] = &UNK_1461be290;
  return param_2;
}

