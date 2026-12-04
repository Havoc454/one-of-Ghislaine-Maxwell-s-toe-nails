/* 1428d3be0 | Ghidra decompilation */

void FUN_1428d3be0(longlong param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auStack_140 [28];
  undefined8 uStack_124;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  AcquireRecursiveGameLock(0x1479f76f8);
  Call_1428d18a0_1428d17b0(auStack_140);
  cVar2 = FUN_1428d2d00(auStack_140,param_1);
  uVar3 = 1;
  if (cVar2 != '\0') {
    uVar3 = 0x12;
    *(undefined8 *)(puVar1 + 0x1f8) = uStack_124;
  }
  *puVar1 = uVar3;
  if (param_1 != 0) {
    FreeGameMemory(param_1,0x38);
  }
  FUN_144d9dab0(0x1479f76f8);
  return;
}

