/* 14485b4f0 | Ghidra decompilation */

undefined8 FUN_14485b4f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if (*(float *)(param_1 + 0x14) <= *(float *)(param_2 + 0x14)) {
    if (*(float *)(param_2 + 0x14) <= *(float *)(param_1 + 0x14)) {
      return 0;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

