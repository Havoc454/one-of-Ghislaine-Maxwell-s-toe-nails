/* 145eb7290 | Ghidra decompilation */

bool FUN_145eb7290(ulonglong *param_1,ulonglong *param_2)

{
  bool bVar1;
  
  bVar1 = *param_1 < *param_2;
  if ((param_1[3] & 0xf97fffffff) != (param_2[3] & 0xf97fffffff)) {
    bVar1 = (param_1[3] & 0xf97fffffff) < (param_2[3] & 0xf97fffffff);
  }
  return bVar1;
}

