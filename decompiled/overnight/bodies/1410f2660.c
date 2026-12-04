/* 1410f2660 | Ghidra decompilation */

longlong FUN_1410f2660(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1410f26b0();
  Import_memset_145f40580(param_2 + 0x18,0,0x110);
  FUN_1410f26d0(param_2 + 0x128);
  return param_2;
}

