/* 145a91a70 | Ghidra decompilation */

undefined8 * FUN_145a91a70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647ba0_1457d2be0();
  *param_2 = &UNK_146647f00;
  *(undefined4 *)(param_2 + 8) = 0;
  InitObject_VTable_1466415c0_141a60080(param_2 + 9);
  *(undefined4 *)(param_2 + 0x1d) = 0xbf800000;
  *(undefined1 *)((longlong)param_2 + 0xec) = 0;
  return param_2;
}

