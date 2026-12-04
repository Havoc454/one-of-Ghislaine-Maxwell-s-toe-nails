/* 1458a78b0 | Ghidra decompilation */

undefined8 * FUN_1458a78b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146640038_1458a78f0();
  *param_2 = &UNK_146640058;
  *(undefined4 *)(param_2 + 0xc) = 0xbf800000;
  *(undefined1 *)((longlong)param_2 + 100) = 1;
  return param_2;
}

