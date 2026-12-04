/* 145a91300 | Ghidra decompilation */

undefined8 * FUN_145a91300(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146323260;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_14573bc70((longlong)param_2 + 0xc);
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x42480000447a0000;
  return param_2;
}

