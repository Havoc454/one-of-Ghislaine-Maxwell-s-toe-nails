/* 143109000 | Ghidra decompilation */

uint FUN_143109000(longlong param_1,longlong param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0xc);
  if ((bVar1 == *(byte *)(param_2 + 0xc)) &&
     (bVar1 = *(uint *)(param_1 + 4) < *(uint *)(param_2 + 4),
     *(uint *)(param_1 + 4) == *(uint *)(param_2 + 4))) {
    bVar1 = *(uint *)(param_1 + 8) < *(uint *)(param_2 + 8);
  }
  return -(uint)bVar1 | 1;
}

