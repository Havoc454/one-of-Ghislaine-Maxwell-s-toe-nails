/* 1455d4030 | Ghidra decompilation */

int FUN_1455d4030(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(uint *)(param_1 + 4) <= *(uint *)(param_2 + 4)) {
    iVar1 = -(uint)(*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4));
  }
  return iVar1;
}

