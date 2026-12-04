/* 145a91a10 | Ghidra decompilation */

undefined8 * FUN_145a91a10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647ba0_1457d2be0();
  *param_2 = &UNK_146647fc0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3f23d70a3ea3d70a;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3f80000040000000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x3fa666663f800000;
  *(undefined4 *)((longlong)param_2 + 100) = 0;
  FUN_141885ad0(param_2 + 0xd);
  return param_2;
}

