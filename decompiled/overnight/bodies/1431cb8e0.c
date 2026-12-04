/* 1431cb8e0 | Ghidra decompilation */

int FUN_1431cb8e0(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(float *)(param_1 + 0x20) <= *(float *)(param_2 + 0x20)) {
    iVar1 = -(uint)(*(float *)(param_1 + 0x20) < *(float *)(param_2 + 0x20));
  }
  return iVar1;
}

