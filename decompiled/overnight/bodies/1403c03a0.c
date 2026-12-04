/* 1403c03a0 | Ghidra decompilation */

int FUN_1403c03a0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = 2;
  if ((*(uint *)(param_2 + 0x114) & 0x1400) == 0x1000) {
    iVar1 = 2 - (uint)(*(float *)(*(longlong *)(param_2 + 0x128) + 0x20) < 0.0);
  }
  return iVar1;
}

