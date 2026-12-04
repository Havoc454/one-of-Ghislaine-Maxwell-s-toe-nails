/* 143d40270 | Ghidra decompilation */

undefined8 FUN_143d40270(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x11) & 2) != 0)) {
    *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 0x80;
    uVar1 = 0;
  }
  return uVar1;
}

