/* 1448a6800 | Ghidra decompilation */

int FUN_1448a6800(longlong *param_1,longlong *param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(float *)(*param_1 + 0xc) <= *(float *)(*param_2 + 0xc)) {
    iVar1 = -(uint)(*(float *)(*param_1 + 0xc) < *(float *)(*param_2 + 0xc));
  }
  return iVar1;
}

