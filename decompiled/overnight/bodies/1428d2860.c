/* 1428d2860 | Ghidra decompilation */

void FUN_1428d2860(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  iVar2 = FUN_1455df410(param_1);
  AcquireRecursiveGameLock(0x1479f76f8);
  if (iVar2 < 0) {
    uVar3 = 1;
  }
  else {
    puVar1[0x1fa] = 0;
    uVar3 = 0xc;
  }
  *puVar1 = uVar3;
  if (param_1 != 0) {
    FreeGameMemory(param_1,0x38);
  }
  FUN_144d9dab0(0x1479f76f8);
  return;
}

