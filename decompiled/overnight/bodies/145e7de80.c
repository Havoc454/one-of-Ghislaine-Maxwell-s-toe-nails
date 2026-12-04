/* 145e7de80 | Ghidra decompilation */

undefined8 * FUN_145e7de80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146690fb0_145964960();
  *param_2 = &UNK_146690fe0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0x10000;
  *(undefined1 *)((longlong)param_2 + 0x74) = 0;
  return param_2;
}

