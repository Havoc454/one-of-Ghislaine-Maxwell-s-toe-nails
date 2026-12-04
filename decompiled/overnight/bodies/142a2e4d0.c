/* 142a2e4d0 | Ghidra decompilation */

void FUN_142a2e4d0(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined *puStack_28;
  
  uVar1 = *param_1;
  if (*(char *)((longlong)param_2 + 0x155) != '\x01') {
    return;
  }
  cVar3 = (**(code **)(*param_2 + 0xa0))();
  if (cVar3 == '\0') {
    return;
  }
  lVar2 = param_2[0x29];
  cVar3 = FUN_14530e200((int)lVar2);
  if ((cVar3 != '\0') && (cVar3 = FUN_144f82060((int)lVar2), cVar3 != '\0')) {
    return;
  }
  bVar4 = FUN_140b454a0(param_2,uVar1);
  lVar2 = param_2[0x29];
  cVar3 = FUN_14530e200((int)lVar2);
  if ((cVar3 == '\0') || (cVar3 = FUN_144f82060((int)lVar2), cVar3 == '\0')) {
    bVar5 = FUN_140b454a0(param_2,uVar1);
    lVar2 = param_2[0x29];
    bVar4 = bVar4 | bVar5;
    cVar3 = FUN_14530e200((int)lVar2);
    if ((cVar3 == '\0') || (cVar3 = FUN_144f82060((int)lVar2), cVar3 == '\0')) {
      bVar5 = FUN_140b454a0(param_2,uVar1);
      lVar2 = param_2[0x29];
      bVar4 = bVar4 | bVar5;
      cVar3 = FUN_14530e200((int)lVar2);
      if ((cVar3 == '\0') || (cVar3 = FUN_144f82060((int)lVar2), cVar3 == '\0')) {
        cVar3 = FUN_140b454a0(param_2,uVar1);
        if (bVar4 == 0 && cVar3 == '\0') {
          return;
        }
        goto FUN_14076be50;
      }
    }
  }
  if (bVar4 == 0) {
    return;
  }
FUN_14076be50:
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 0x20;
  UNLOCK();
  if (*(char *)((longlong)param_2 + 0x155) == '\x01') {
    cVar3 = FUN_14076c000(param_2);
    FUN_1405910f0(&puStack_28,param_2);
    puStack_28 = &UNK_146316940;
    FUN_140591110(param_2,&puStack_28);
    FUN_1405910e0(param_2[0xe],&puStack_28);
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0xa8))(param_2);
    }
  }
  (**(code **)(*param_2 + 0x150))(param_2);
  *(byte *)(param_2 + 0x29) = *(byte *)(param_2 + 0x29) & 0xdf;
  return;
}

