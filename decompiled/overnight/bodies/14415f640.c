/* 14415f640 | Ghidra decompilation */

longlong FUN_14415f640(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1406c3bc0();
  FUN_1406c3bc0(param_2 + 8);
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_14415efb0(param_2 + 0x14);
  FUN_1406c3bc0(param_2 + 0x24);
  FUN_1406c3bc0(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x34) = 0;
  FUN_14415efb0(param_2 + 0x38);
  FUN_1406c3bc0(param_2 + 0x48);
  FUN_1406c3bc0(param_2 + 0x50);
  *(undefined4 *)(param_2 + 0x58) = 0;
  FUN_14415efb0(param_2 + 0x5c);
  FUN_14415ef90(param_2 + 0x6c);
  FUN_14415ef90(param_2 + 0x84);
  FUN_14415ef90(param_2 + 0x9c);
  return param_2;
}

