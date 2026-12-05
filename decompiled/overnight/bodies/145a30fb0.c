/* 145a30fb0 | Ghidra decompilation */

undefined8 FUN_145a30fb0(longlong param_1)

{
  undefined8 uVar1;
  
  if ((param_1 == 0) || ((*(byte *)(param_1 + 0x24) & 6) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

