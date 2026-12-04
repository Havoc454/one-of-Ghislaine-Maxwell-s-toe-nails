/* 1421b9290 | Ghidra decompilation */

void FUN_1421b9290(int param_1)

{
  undefined1 auStack_18 [24];
  
  if (param_1 != 8) {
    return;
  }
  FUN_14265ad30();
  FUN_145a782a0(auStack_18);
  if (auRam00000001476d4d90._0_8_ != 0) {
    if (cRam00000001476d4e10 != '\0') {
      FUN_140107cf0(auStack_18,0x1476d4d98,0);
    }
    auRam00000001476d4d90 = ZEXT816(0);
    cRam00000001476d4e10 = '\0';
    uRam00000001476d4e11 = 0;
    uRam00000001476d4e13 = 0;
    uRam00000001476d4da0 = 0;
  }
  FUN_145a78360();
  return;
}

