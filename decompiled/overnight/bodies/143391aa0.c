/* 143391aa0 | Ghidra decompilation */

ulonglong FUN_143391aa0(undefined8 param_1,longlong param_2)

{
  undefined8 in_RAX;
  
  if (param_2 == 0) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),*(undefined1 *)(param_2 + 0x127)) &
         0xffffffffffffff01;
}

