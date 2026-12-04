/* 14257ee50 | Ghidra decompilation */

bool FUN_14257ee50(longlong param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  
  dVar1 = *(double *)(param_1 + 0x30);
  dVar2 = *(double *)(param_2 + 0x30);
  bVar3 = true;
  if (dVar2 <= dVar1) {
    if ((dVar1 != dVar2) || (NAN(dVar1) || NAN(dVar2))) {
      return false;
    }
    bVar3 = *(double *)(param_1 + 0x38) <= *(double *)(param_2 + 0x38);
  }
  return bVar3;
}

