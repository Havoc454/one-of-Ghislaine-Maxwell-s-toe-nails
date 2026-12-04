/* 1455d4050 | Ghidra decompilation */

undefined8 FUN_1455d4050(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if (*(float *)(param_2 + 0x40) <= *(float *)(param_1 + 0x40)) {
    if (*(float *)(param_1 + 0x40) <= *(float *)(param_2 + 0x40)) {
      return 0;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

