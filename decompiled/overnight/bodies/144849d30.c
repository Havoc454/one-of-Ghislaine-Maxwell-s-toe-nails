/* 144849d30 | Ghidra decompilation */

undefined8 FUN_144849d30(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if (*(float *)(param_2 + 0x10) <= *(float *)(param_1 + 0x10)) {
    if (*(float *)(param_1 + 0x10) <= *(float *)(param_2 + 0x10)) {
      return 0;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

