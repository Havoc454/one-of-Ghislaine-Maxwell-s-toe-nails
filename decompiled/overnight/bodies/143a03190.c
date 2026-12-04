/* 143a03190 | Ghidra decompilation */

undefined1 FUN_143a03190(undefined8 param_1,longlong param_2)

{
  if (((*(byte *)(param_2 + 0xb4) & 0x20) != 0) && (*(float *)(param_2 + 0x114) <= 0.0)) {
    *(byte *)(param_2 + 0xb4) = *(byte *)(param_2 + 0xb4) & 0xbf;
  }
  *(byte *)(param_2 + 0x11a) = *(byte *)(param_2 + 0x11a) & 0xfb;
  return 1;
}

