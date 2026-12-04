/* 143a7cb90 | Ghidra decompilation */

undefined8 FUN_143a7cb90(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  
  if (((*(byte *)(param_1 + 8) & 0x80) == 0) || ((*(byte *)(param_3 + 8) & 0x80) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

