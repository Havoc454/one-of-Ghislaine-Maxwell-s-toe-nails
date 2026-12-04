/* 142be8a40 | Ghidra decompilation */

longlong FUN_142be8a40(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14170ed20();
  *(undefined8 *)(param_2 + 0x108) = 0;
  *(undefined4 *)(param_2 + 0x110) = 0;
  Import_memset_145f40580(param_2 + 0x118,0,0x110);
  return param_2;
}

