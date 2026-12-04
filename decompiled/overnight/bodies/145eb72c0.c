/* 145eb72c0 | Ghidra decompilation */

bool FUN_145eb72c0(ulonglong *param_1,ulonglong *param_2)

{
  bool bVar1;
  
  bVar1 = *param_1 < *param_2;
  if ((param_1[3] & 0xf87fffffff) != (param_2[3] & 0xf87fffffff)) {
    bVar1 = (param_1[3] & 0xf87fffffff) < (param_2[3] & 0xf87fffffff);
  }
  return bVar1;
}

