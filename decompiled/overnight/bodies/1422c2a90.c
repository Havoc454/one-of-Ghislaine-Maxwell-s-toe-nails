/* 1422c2a90 | Ghidra decompilation */

void FUN_1422c2a90(undefined8 param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined *puStack_28;
  
  if (*(char *)((longlong)param_2 + 0x155) != '\x01') {
    return;
  }
  cVar2 = (**(code **)(*param_2 + 0xa0))();
  if (cVar2 == '\0') {
    return;
  }
  lVar1 = param_2[0x29];
  cVar2 = FUN_14530e200((int)lVar1);
  if ((cVar2 != '\0') && (cVar2 = FUN_144f82060((int)lVar1), cVar2 != '\0')) {
    return;
  }
  bVar3 = FUN_140b454a0(param_2,param_3);
  lVar1 = param_2[0x29];
  cVar2 = FUN_14530e200((int)lVar1);
  if ((cVar2 == '\0') || (cVar2 = FUN_144f82060((int)lVar1), cVar2 == '\0')) {
    bVar4 = FUN_140b454a0(param_2,param_3);
    lVar1 = param_2[0x29];
    bVar3 = bVar3 | bVar4;
    cVar2 = FUN_14530e200((int)lVar1);
    if ((cVar2 == '\0') || (cVar2 = FUN_144f82060((int)lVar1), cVar2 == '\0')) {
      bVar4 = FUN_140b454a0(param_2,param_3);
      lVar1 = param_2[0x29];
      bVar3 = bVar3 | bVar4;
      cVar2 = FUN_14530e200((int)lVar1);
      if ((cVar2 == '\0') || (cVar2 = FUN_144f82060((int)lVar1), cVar2 == '\0')) {
        cVar2 = FUN_140b454a0(param_2,param_3);
        if (bVar3 == 0 && cVar2 == '\0') {
          return;
        }
        goto FUN_14076be50;
      }
    }
  }
  if (bVar3 == 0) {
    return;
  }
FUN_14076be50:
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 0x20;
  UNLOCK();
  if (*(char *)((longlong)param_2 + 0x155) == '\x01') {
    cVar2 = FUN_14076c000(param_2);
    FUN_1405910f0(&puStack_28,param_2);
    puStack_28 = &UNK_146316940;
    FUN_140591110(param_2,&puStack_28);
    FUN_1405910e0(param_2[0xe],&puStack_28);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0xa8))(param_2);
    }
  }
  (**(code **)(*param_2 + 0x150))(param_2);
  *(byte *)(param_2 + 0x29) = *(byte *)(param_2 + 0x29) & 0xdf;
  return;
}

