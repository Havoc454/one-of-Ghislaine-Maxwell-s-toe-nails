/* 144ab7d40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_144ab7d40(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 auStack_18 [8];
  longlong lStack_10;
  
  FUN_144ab80e0(auStack_18,param_2);
  if (lStack_10 == 0) {
    bVar2 = true;
  }
  else {
    if ((*(int *)(lStack_10 + 0x14) != 0) &&
       (cVar1 = FUN_1413a4ce0(lStack_10 + 0x10), cVar1 == '\0')) {
      return (uint)(_DAT_14abbef40 - *(int *)(lStack_10 + 8)) < 0x2711;
    }
    bVar2 = false;
  }
  return bVar2;
}

